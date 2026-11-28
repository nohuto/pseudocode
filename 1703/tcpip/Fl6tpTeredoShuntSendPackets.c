/*
 * XREFs of Fl6tpTeredoShuntSendPackets @ 0x1C0195930
 * Callers:
 *     Fl6tpShuntSendPackets @ 0x1C0195910 (Fl6tpShuntSendPackets.c)
 * Callees:
 *     NetioRetreatNetBuffer @ 0x1C0002CE4 (NetioRetreatNetBuffer.c)
 *     FlpFindInterface @ 0x1C00A289C (FlpFindInterface.c)
 *     __security_check_cookie @ 0x1C00C09C0 (__security_check_cookie.c)
 *     tcpxsum @ 0x1C00C10E0 (tcpxsum.c)
 *     Fl6tpTeredoShuntSendPacketsAndDereferenceInterface @ 0x1C0195CBC (Fl6tpTeredoShuntSendPacketsAndDereferenceInterface.c)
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
  __int64 v13; // r8
  _BYTE *v14; // r8
  char *DataBuffer; // rdi
  _OWORD *v16; // rax
  int v17; // ecx
  int v18; // edx
  __int16 v19; // r8
  __int64 v20; // rax
  __int16 v21; // cx
  __int16 v22; // ax
  __int64 v23; // rdx
  __int64 CurrentMdlOffset; // r8
  PMDL CurrentMdl; // rdx
  bool v26; // cf
  char v27; // cl
  char v28; // di
  __int64 v29; // r15
  __int64 v30; // rcx
  __int64 *v31; // rax
  __int64 **v32; // rax
  __int64 *v33; // rax
  unsigned int v36; // [rsp+34h] [rbp-75h]
  char v37; // [rsp+38h] [rbp-71h]
  __int64 v38; // [rsp+40h] [rbp-69h]
  __int64 v39; // [rsp+40h] [rbp-69h]
  __int64 v40; // [rsp+48h] [rbp-61h] BYREF
  __int64 *v41; // [rsp+50h] [rbp-59h] BYREF
  ULONG DataLength; // [rsp+58h] [rbp-51h]
  ULONG v43; // [rsp+5Ch] [rbp-4Dh]
  _OWORD *v44; // [rsp+60h] [rbp-49h]
  __int64 v45; // [rsp+68h] [rbp-41h] BYREF
  __int64 *v46; // [rsp+70h] [rbp-39h] BYREF
  __int64 v47; // [rsp+78h] [rbp-31h] BYREF
  _BYTE Storage[32]; // [rsp+80h] [rbp-29h] BYREF
  _BYTE v49[32]; // [rsp+A0h] [rbp-9h] BYREF

  v40 = 0LL;
  v41 = &v40;
  v45 = 0LL;
  v46 = &v45;
  Interface = 0LL;
  CurrentProcessorNumber = KeGetCurrentProcessorNumberEx(0LL);
  v6 = CurrentProcessorNumber;
  v43 = CurrentProcessorNumber;
  if ( !a3 )
    return v45;
  do
  {
    v7 = a3[2];
    v37 = 0;
    v8 = 0;
    if ( !Interface )
      goto LABEL_42;
    if ( *((_DWORD *)Interface + 234) != *(_DWORD *)(v7 + 18) )
    {
      Fl6tpTeredoShuntSendPacketsAndDereferenceInterface((PVOID)Interface);
      v40 = 0LL;
      v41 = &v40;
      Interface = 0LL;
    }
    if ( !Interface )
    {
LABEL_42:
      Interface = FlpFindInterface((__int64)&unk_1C01DCA90, 0LL, *(_DWORD *)(v7 + 18));
      if ( !Interface )
        goto LABEL_29;
    }
    if ( !*(_WORD *)(v7 + 22) || !*(_WORD *)(v7 + 8) )
      goto LABEL_29;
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
      ++qword_1C01E87D0;
      *(_QWORD *)(v10 + 24) += v9;
      v30 = a3[2];
      *(_DWORD *)v30 = *(_DWORD *)(v7 + 24);
      *(_WORD *)(v30 + 4) = *(_WORD *)(v7 + 28);
LABEL_29:
      v31 = v41;
      if ( !v8 )
        v31 = v46;
      *v31 = (__int64)a3;
      v32 = &v46;
      if ( v8 )
        v32 = &v41;
      *v32 = a3;
      goto LABEL_34;
    }
    do
    {
      DataLength = Alignment->DataLength;
      if ( NetioRetreatNetBuffer(Alignment, 0x1Cu, 0) < 0 )
      {
        v28 = a2;
        v29 = v38;
        goto LABEL_39;
      }
      v14 = v49;
      if ( v44 )
        v14 = Storage;
      DataBuffer = (char *)NdisGetDataBuffer(Alignment, 0x1Cu, v14, 4u, 0);
      v16 = v44;
      if ( v44 )
      {
        *(_OWORD *)DataBuffer = *v44;
        *((_QWORD *)DataBuffer + 2) = *((_QWORD *)v16 + 2);
        *((_DWORD *)DataBuffer + 6) = *((_DWORD *)v16 + 6);
      }
      else
      {
        v17 = *(_DWORD *)(v7 + 14);
        v18 = ~*(_DWORD *)(v7 + 10);
        *((_WORD *)DataBuffer + 10) = *(_WORD *)(v7 + 22);
        v19 = *(_WORD *)(v7 + 8);
        *((_WORD *)DataBuffer + 13) = 0;
        *((_WORD *)DataBuffer + 11) = ~v19;
        *DataBuffer = 69;
        v20 = (*((_DWORD *)DataBuffer + 7) >> 12) & 3;
        v44 = DataBuffer;
        DataBuffer[1] = v20;
        *(_DWORD *)(DataBuffer + 6) = 293601280;
        *((_DWORD *)DataBuffer + 3) = v17;
        *((_DWORD *)DataBuffer + 4) = v18;
      }
      v21 = DataLength + 28;
      *((_WORD *)DataBuffer + 12) = __ROR2__(DataLength + 8, 8);
      *((_WORD *)DataBuffer + 1) = __ROR2__(v21, 8);
      v22 = _InterlockedExchangeAdd(&Fl6tIpIdentifier, 1u);
      *((_WORD *)DataBuffer + 5) = 0;
      *((_WORD *)DataBuffer + 2) = __ROR2__(v22 | 0x8000, 8);
      v23 = (unsigned __int16)tcpxsum(0, DataBuffer, (unsigned __int8)(4 * (*DataBuffer & 0xF)));
      if ( (_DWORD)v23 != 0xFFFF )
        v23 = (unsigned __int16)~(_WORD)v23;
      *((_WORD *)DataBuffer + 5) = v23;
      if ( DataBuffer == Storage || DataBuffer == v49 )
      {
        CurrentMdlOffset = Alignment->CurrentMdlOffset;
        CurrentMdl = Alignment->CurrentMdl;
        v37 = 1;
        v47 = 0LL;
        RtlCopyBufferToMdl(DataBuffer, CurrentMdl, CurrentMdlOffset, 28LL, &v47);
      }
      v36 += Alignment->DataLength;
      v26 = Alignment->CurrentMdlOffset < *((unsigned __int8 *)Interface + 984);
      Alignment = (struct _NET_BUFFER *)Alignment->Link.Alignment;
      v27 = v37;
      if ( v26 )
        v27 = 1;
      v37 = v27;
    }
    while ( Alignment );
    v28 = a2;
    if ( !v27 )
    {
LABEL_27:
      v9 = v36;
      goto LABEL_28;
    }
    v29 = v38;
    LOBYTE(v23) = a2;
    v39 = NetioAllocateAndReferenceCloneNetBufferList(v38, v23);
    if ( v39 )
    {
      LOBYTE(v12) = a2;
      NetioDereferenceNetBufferList(v29, v12, v13);
      a3[1] = v39;
      goto LABEL_27;
    }
LABEL_39:
    LOBYTE(v12) = v28;
    NetioDereferenceNetBufferList(v29, v12, v13);
LABEL_34:
    v6 = v43;
    v33 = a3;
    a3 = (__int64 *)*a3;
    *v33 = 0LL;
  }
  while ( a3 );
  if ( Interface )
    Fl6tpTeredoShuntSendPacketsAndDereferenceInterface((PVOID)Interface);
  return v45;
}
