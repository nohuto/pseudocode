/*
 * XREFs of Fl6tpTeredoShuntSendPackets @ 0x1C01A6E7C
 * Callers:
 *     Fl6tpShuntSendPackets @ 0x1C01A6E50 (Fl6tpShuntSendPackets.c)
 * Callees:
 *     FlpFindInterface @ 0x1C0010060 (FlpFindInterface.c)
 *     NetioRetreatNetBuffer @ 0x1C0066BA8 (NetioRetreatNetBuffer.c)
 *     __security_check_cookie @ 0x1C00BB450 (__security_check_cookie.c)
 *     tcpxsum @ 0x1C00BBDA0 (tcpxsum.c)
 *     Fl6tpTeredoShuntSendPacketsAndDereferenceInterface @ 0x1C01A7204 (Fl6tpTeredoShuntSendPacketsAndDereferenceInterface.c)
 */

__int64 __fastcall Fl6tpTeredoShuntSendPackets(__int64 a1, char a2, __int64 *a3)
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
  int v23; // ecx
  __int64 v24; // r8
  __int64 v25; // r9
  __int64 CurrentMdlOffset; // r8
  PMDL CurrentMdl; // rdx
  bool v28; // cf
  char v29; // cl
  char v30; // di
  __int64 v31; // r15
  __int64 v32; // rcx
  __int64 *v33; // rax
  __int64 **v34; // rax
  __int64 *v35; // rax
  unsigned int v38; // [rsp+34h] [rbp-75h]
  char v39; // [rsp+38h] [rbp-71h]
  __int64 v40; // [rsp+40h] [rbp-69h]
  __int64 v41; // [rsp+40h] [rbp-69h]
  __int64 v42; // [rsp+48h] [rbp-61h] BYREF
  __int64 *v43; // [rsp+50h] [rbp-59h] BYREF
  ULONG DataLength; // [rsp+58h] [rbp-51h]
  ULONG v45; // [rsp+5Ch] [rbp-4Dh]
  _OWORD *v46; // [rsp+60h] [rbp-49h]
  __int64 v47; // [rsp+68h] [rbp-41h] BYREF
  __int64 *v48; // [rsp+70h] [rbp-39h] BYREF
  __int64 v49; // [rsp+78h] [rbp-31h] BYREF
  _BYTE Storage[32]; // [rsp+80h] [rbp-29h] BYREF
  _BYTE v51[32]; // [rsp+A0h] [rbp-9h] BYREF

  v42 = 0LL;
  v43 = &v42;
  v47 = 0LL;
  v48 = &v47;
  Interface = 0LL;
  CurrentProcessorNumber = KeGetCurrentProcessorNumberEx(0LL);
  v6 = CurrentProcessorNumber;
  v45 = CurrentProcessorNumber;
  if ( !a3 )
    return v47;
  do
  {
    v7 = a3[2];
    v39 = 0;
    v8 = 0;
    if ( !Interface )
      goto LABEL_42;
    if ( *((_DWORD *)Interface + 234) != *(_DWORD *)(v7 + 18) )
    {
      Fl6tpTeredoShuntSendPacketsAndDereferenceInterface((PVOID)Interface);
      v42 = 0LL;
      v43 = &v42;
      Interface = 0LL;
    }
    if ( !Interface )
    {
LABEL_42:
      Interface = FlpFindInterface((__int64)&unk_1C01EE9A0, 0LL, *(_DWORD *)(v7 + 18));
      if ( !Interface )
        goto LABEL_29;
    }
    if ( !*(_WORD *)(v7 + 22) || !*(_WORD *)(v7 + 8) )
      goto LABEL_29;
    v9 = 0;
    v10 = *((_QWORD *)Interface + 109) + 32 * v6;
    v40 = a3[1];
    Alignment = *(struct _NET_BUFFER **)(v40 + 8);
    v46 = 0LL;
    v38 = 0;
    if ( !Alignment )
    {
LABEL_28:
      v8 = 1;
      ++*(_QWORD *)(v10 + 16);
      ++qword_1C01FAA98;
      *(_QWORD *)(v10 + 24) += v9;
      v32 = a3[2];
      *(_DWORD *)v32 = *(_DWORD *)(v7 + 24);
      *(_WORD *)(v32 + 4) = *(_WORD *)(v7 + 28);
LABEL_29:
      v33 = v43;
      if ( !v8 )
        v33 = v48;
      *v33 = (__int64)a3;
      v34 = &v48;
      if ( v8 )
        v34 = &v43;
      *v34 = a3;
      goto LABEL_34;
    }
    do
    {
      DataLength = Alignment->DataLength;
      if ( NetioRetreatNetBuffer(Alignment, 0x1Cu, 0) < 0 )
      {
        v30 = a2;
        v31 = v40;
        goto LABEL_39;
      }
      v13 = v51;
      if ( v46 )
        v13 = Storage;
      DataBuffer = (char *)NdisGetDataBuffer(Alignment, 0x1Cu, v13, 4u, 0);
      v15 = v46;
      if ( v46 )
      {
        *(_OWORD *)DataBuffer = *v46;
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
        v46 = DataBuffer;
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
      v23 = (unsigned __int16)tcpxsum(0, DataBuffer, (unsigned __int8)(4 * (*DataBuffer & 0xF)));
      if ( v23 != 0xFFFF )
        LOWORD(v23) = ~(_WORD)v23;
      *((_WORD *)DataBuffer + 5) = v23;
      if ( DataBuffer == Storage || DataBuffer == v51 )
      {
        CurrentMdlOffset = Alignment->CurrentMdlOffset;
        CurrentMdl = Alignment->CurrentMdl;
        v39 = 1;
        v49 = 0LL;
        RtlCopyBufferToMdl(DataBuffer, CurrentMdl, CurrentMdlOffset, 28LL, &v49);
      }
      v38 += Alignment->DataLength;
      v28 = Alignment->CurrentMdlOffset < *((unsigned __int8 *)Interface + 984);
      Alignment = (struct _NET_BUFFER *)Alignment->Link.Alignment;
      v29 = v39;
      if ( v28 )
        v29 = 1;
      v39 = v29;
    }
    while ( Alignment );
    v30 = a2;
    if ( !v29 )
    {
LABEL_27:
      v9 = v38;
      goto LABEL_28;
    }
    v31 = v40;
    LOBYTE(v22) = a2;
    v41 = NetioAllocateAndReferenceCloneNetBufferList(v40, v22, v24, v25);
    if ( v41 )
    {
      LOBYTE(v12) = a2;
      NetioDereferenceNetBufferList(v31, v12);
      a3[1] = v41;
      goto LABEL_27;
    }
LABEL_39:
    LOBYTE(v12) = v30;
    NetioDereferenceNetBufferList(v31, v12);
LABEL_34:
    v6 = v45;
    v35 = a3;
    a3 = (__int64 *)*a3;
    *v35 = 0LL;
  }
  while ( a3 );
  if ( Interface )
    Fl6tpTeredoShuntSendPacketsAndDereferenceInterface((PVOID)Interface);
  return v47;
}
