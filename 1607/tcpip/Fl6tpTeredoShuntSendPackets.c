/*
 * XREFs of Fl6tpTeredoShuntSendPackets @ 0x1C018D03C
 * Callers:
 *     Fl6tpShuntSendPackets @ 0x1C018D020 (Fl6tpShuntSendPackets.c)
 * Callees:
 *     NetioRetreatNetBuffer @ 0x1C0014CE8 (NetioRetreatNetBuffer.c)
 *     FlpFindInterface @ 0x1C00B01E4 (FlpFindInterface.c)
 *     __security_check_cookie @ 0x1C00C58F0 (__security_check_cookie.c)
 *     tcpxsum @ 0x1C00C5BC0 (tcpxsum.c)
 *     Fl6tpTeredoShuntSendPacketsAndDereferenceInterface @ 0x1C018D3C8 (Fl6tpTeredoShuntSendPacketsAndDereferenceInterface.c)
 */

__int64 __fastcall Fl6tpTeredoShuntSendPackets(__int64 a1, char a2, _QWORD *a3)
{
  volatile signed __int32 *Interface; // r14
  ULONG CurrentProcessorNumber; // eax
  __int64 v6; // r12
  __int64 v7; // r13
  char v8; // r15
  unsigned int v9; // ecx
  __int64 v10; // r12
  struct _NET_BUFFER *Alignment; // r15
  __int64 v12; // rdx
  _BYTE *v13; // r8
  char *DataBuffer; // rdi
  _OWORD *v15; // rax
  int v16; // ecx
  int v17; // edx
  __int16 v18; // r8
  __int64 v19; // rax
  __int16 v20; // cx
  __int16 v21; // ax
  __int64 v22; // rdx
  __int64 CurrentMdlOffset; // r8
  PMDL CurrentMdl; // rdx
  bool v25; // cf
  char v26; // di
  bool v27; // zf
  char v28; // di
  __int64 v29; // r15
  __int64 v30; // rcx
  __int64 *v31; // rax
  __int64 *v32; // rax
  _QWORD *v33; // rax
  unsigned int v36; // [rsp+34h] [rbp-75h]
  char v37; // [rsp+38h] [rbp-71h]
  __int64 v38; // [rsp+40h] [rbp-69h]
  __int64 v39; // [rsp+40h] [rbp-69h]
  __int64 v40; // [rsp+48h] [rbp-61h] BYREF
  __int64 *v41; // [rsp+50h] [rbp-59h]
  ULONG DataLength; // [rsp+58h] [rbp-51h]
  ULONG v43; // [rsp+5Ch] [rbp-4Dh]
  _OWORD *v44; // [rsp+60h] [rbp-49h]
  _QWORD v45[2]; // [rsp+68h] [rbp-41h] BYREF
  __int64 v46; // [rsp+78h] [rbp-31h] BYREF
  _BYTE v47[32]; // [rsp+80h] [rbp-29h] BYREF
  _BYTE Storage[32]; // [rsp+A0h] [rbp-9h] BYREF

  v40 = 0LL;
  v41 = &v40;
  v45[0] = 0LL;
  v45[1] = v45;
  Interface = 0LL;
  CurrentProcessorNumber = KeGetCurrentProcessorNumberEx(0LL);
  v6 = CurrentProcessorNumber;
  v43 = CurrentProcessorNumber;
  if ( !a3 )
    return v45[0];
  do
  {
    v7 = a3[2];
    v37 = 0;
    v8 = 0;
    if ( !Interface )
      goto LABEL_41;
    if ( *((_DWORD *)Interface + 234) != *(_DWORD *)(v7 + 18) )
    {
      Fl6tpTeredoShuntSendPacketsAndDereferenceInterface((PVOID)Interface);
      v40 = 0LL;
      v41 = &v40;
      Interface = 0LL;
    }
    if ( !Interface )
    {
LABEL_41:
      Interface = FlpFindInterface((__int64)&unk_1C01C7A60, 0LL, *(_DWORD *)(v7 + 18));
      if ( !Interface )
        goto LABEL_31;
    }
    if ( !*(_WORD *)(v7 + 22) || !*(_WORD *)(v7 + 8) )
    {
LABEL_31:
      v31 = v45;
      goto LABEL_32;
    }
    v9 = 0;
    v10 = *((_QWORD *)Interface + 109) + 32 * v6;
    v38 = a3[1];
    Alignment = *(struct _NET_BUFFER **)(v38 + 8);
    v44 = 0LL;
    v36 = 0;
    if ( !Alignment )
    {
LABEL_28:
      v8 = 1;
      ++*(_QWORD *)(v10 + 16);
      ++qword_1C01D36D0;
      *(_QWORD *)(v10 + 24) += v9;
      v30 = a3[2];
      *(_DWORD *)v30 = *(_DWORD *)(v7 + 24);
      *(_WORD *)(v30 + 4) = *(_WORD *)(v7 + 28);
      v31 = &v40;
LABEL_32:
      *(_QWORD *)v31[1] = a3;
      v32 = &v40;
      if ( !v8 )
        v32 = v45;
      v32[1] = (__int64)a3;
      goto LABEL_35;
    }
    do
    {
      DataLength = Alignment->DataLength;
      if ( NetioRetreatNetBuffer(Alignment, 0x1Cu, 0) < 0 )
      {
        v28 = a2;
        v29 = v38;
        goto LABEL_30;
      }
      v13 = v47;
      if ( !v44 )
        v13 = Storage;
      DataBuffer = (char *)NdisGetDataBuffer(Alignment, 0x1Cu, v13, 4u, 0);
      v15 = v44;
      if ( v44 )
      {
        *(_OWORD *)DataBuffer = *v44;
        *((_QWORD *)DataBuffer + 2) = *((_QWORD *)v15 + 2);
        *((_DWORD *)DataBuffer + 6) = *((_DWORD *)v15 + 6);
      }
      else
      {
        v16 = *(_DWORD *)(v7 + 14);
        v17 = ~*(_DWORD *)(v7 + 10);
        *((_WORD *)DataBuffer + 10) = *(_WORD *)(v7 + 22);
        v18 = *(_WORD *)(v7 + 8);
        *((_WORD *)DataBuffer + 13) = 0;
        *((_WORD *)DataBuffer + 11) = ~v18;
        *DataBuffer = 69;
        v19 = (*((_DWORD *)DataBuffer + 7) >> 12) & 3;
        v44 = DataBuffer;
        DataBuffer[1] = v19;
        *(_DWORD *)(DataBuffer + 6) = 293601280;
        *((_DWORD *)DataBuffer + 3) = v16;
        *((_DWORD *)DataBuffer + 4) = v17;
      }
      v20 = DataLength + 28;
      *((_WORD *)DataBuffer + 12) = __ROR2__(DataLength + 8, 8);
      *((_WORD *)DataBuffer + 1) = __ROR2__(v20, 8);
      v21 = _InterlockedExchangeAdd(&Fl6tIpIdentifier, 1u);
      *((_WORD *)DataBuffer + 5) = 0;
      *((_WORD *)DataBuffer + 2) = __ROR2__(v21 | 0x8000, 8);
      v22 = (unsigned __int16)tcpxsum(0, DataBuffer, (unsigned __int8)(4 * (*DataBuffer & 0xF)));
      if ( (_DWORD)v22 != 0xFFFF )
        v22 = (unsigned __int16)~(_WORD)v22;
      *((_WORD *)DataBuffer + 5) = v22;
      if ( DataBuffer == v47 || DataBuffer == Storage )
      {
        CurrentMdlOffset = Alignment->CurrentMdlOffset;
        CurrentMdl = Alignment->CurrentMdl;
        v37 = 1;
        v46 = 0LL;
        RtlCopyBufferToMdl(DataBuffer, CurrentMdl, CurrentMdlOffset, 28LL, &v46);
      }
      v36 += Alignment->DataLength;
      v25 = Alignment->CurrentMdlOffset < *((unsigned __int8 *)Interface + 984);
      Alignment = (struct _NET_BUFFER *)Alignment->Link.Alignment;
      v26 = v37;
      if ( v25 )
        v26 = 1;
      v37 = v26;
    }
    while ( Alignment );
    v27 = v26 == 0;
    v28 = a2;
    if ( v27 )
    {
LABEL_27:
      v9 = v36;
      goto LABEL_28;
    }
    v29 = v38;
    LOBYTE(v22) = a2;
    v39 = NetioAllocateAndReferenceCloneNetBufferList(v38, v22);
    if ( v39 )
    {
      LOBYTE(v12) = a2;
      NetioDereferenceNetBufferList(v29, v12);
      a3[1] = v39;
      goto LABEL_27;
    }
LABEL_30:
    LOBYTE(v12) = v28;
    NetioDereferenceNetBufferList(v29, v12);
LABEL_35:
    v6 = v43;
    v33 = a3;
    a3 = (_QWORD *)*a3;
    *v33 = 0LL;
  }
  while ( a3 );
  if ( Interface )
    Fl6tpTeredoShuntSendPacketsAndDereferenceInterface((PVOID)Interface);
  return v45[0];
}
