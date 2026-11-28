/*
 * XREFs of sub_18050CE30 @ 0x18050CE30
 * Callers:
 *     sub_180511860 @ 0x180511860 (sub_180511860.c)
 * Callees:
 *     sub_1800F16B0 @ 0x1800F16B0 (sub_1800F16B0.c)
 *     sub_18013290C @ 0x18013290C (sub_18013290C.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18050C2BC @ 0x18050C2BC (sub_18050C2BC.c)
 *     sub_18050EB10 @ 0x18050EB10 (sub_18050EB10.c)
 */

__int64 __fastcall sub_18050CE30(__int64 *a1)
{
  __int64 v1; // rax
  volatile signed __int32 **v2; // rax
  volatile signed __int32 *dwindex; // rbx
  __int64 v4; // rsi
  DWORD CurrentThreadId; // eax
  __int64 v7; // [rsp+50h] [rbp+8h] BYREF
  __int64 v8; // [rsp+58h] [rbp+10h] BYREF
  volatile signed __int32 *v9; // [rsp+60h] [rbp+18h] BYREF

  v1 = *a1;
  v8 = v1;
  if ( v1 )
    _InterlockedIncrement((volatile signed __int32 *)(v1 + 60));
  v2 = (volatile signed __int32 **)sub_18050C2BC(&v7, &v8);
  dwindex = *v2;
  *v2 = 0LL;
  v4 = v7;
  v9 = dwindex;
  if ( v7 )
  {
    v7 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  }
  CurrentThreadId = GetCurrentThreadId();
  sub_1800F16B0(2, 0, CurrentThreadId, 0, (__int64)dwindex, 0LL);
  sub_18013290C(&v9);
  return sub_18050EB10(&v8);
}
