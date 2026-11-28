/*
 * XREFs of IppNotifySitePrefixChangeAtPassive @ 0x1C0156240
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceInterface @ 0x1C0060B00 (IppDereferenceInterface.c)
 *     IppDereferenceNsiClientContext @ 0x1C0065638 (IppDereferenceNsiClientContext.c)
 *     __security_check_cookie @ 0x1C00BCA90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BCF80 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00BD300 (memset.c)
 */

void __fastcall IppNotifySitePrefixChangeAtPassive(_QWORD *P)
{
  __int64 v2; // rbx
  _QWORD *v3; // r15
  _DWORD *v4; // rdi
  __int64 v5; // r13
  __int64 v6; // rsi
  __int64 v7; // xmm1_8
  __int128 v8; // xmm0
  _OWORD v9[4]; // [rsp+20h] [rbp-39h] BYREF
  int v10; // [rsp+60h] [rbp+7h] BYREF
  __int64 v11; // [rsp+68h] [rbp+Fh]
  __int128 v12; // [rsp+70h] [rbp+17h]
  int v13; // [rsp+80h] [rbp+27h]

  memset(v9, 0, sizeof(v9));
  v2 = P[2];
  v3 = *(_QWORD **)(v2 + 16);
  v4 = (_DWORD *)*v3;
  v5 = *(_QWORD *)(*v3 + 120LL);
  v6 = *(_QWORD *)(v5 + 20344);
  memset(v9, 0, sizeof(v9));
  v7 = P[6];
  *(_QWORD *)&v9[0] = *(_QWORD *)v6;
  WORD4(v9[0]) = 17;
  *(_QWORD *)&v9[1] = &v10;
  v11 = v3[2];
  v12 = *(_OWORD *)(v2 + 38);
  v8 = *((_OWORD *)P + 2);
  v13 = *(unsigned __int8 *)(v2 + 36);
  v10 = *(_DWORD *)(v2 + 56);
  HIDWORD(v9[0]) = *((_DWORD *)P + 6);
  DWORD2(v9[1]) = 40;
  v9[2] = v8;
  *(_QWORD *)&v9[3] = v7;
  DWORD2(v9[3]) = *v4;
  (*(void (__fastcall **)(_OWORD *))(*(_QWORD *)(v6 + 8) + 8LL))(v9);
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v6 + 304), 0xFFFFFFFE) == 3 )
    KeSetEvent((PRKEVENT)(v6 + 312), 0, 0);
  IppDereferenceNsiClientContext(v5);
  IppDereferenceInterface(v3);
  ExFreePoolWithTag(P, 0x746E5049u);
}
