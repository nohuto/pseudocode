/*
 * XREFs of sub_18035EBE0 @ 0x18035EBE0
 * Callers:
 *     sub_18035DFB0 @ 0x18035DFB0 (sub_18035DFB0.c)
 *     sub_18035E390 @ 0x18035E390 (sub_18035E390.c)
 * Callees:
 *     sub_1800F16B0 @ 0x1800F16B0 (sub_1800F16B0.c)
 *     sub_18013290C @ 0x18013290C (sub_18013290C.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18035D1D0 @ 0x18035D1D0 (sub_18035D1D0.c)
 *     sub_180548564 @ 0x180548564 (sub_180548564.c)
 */

__int64 __fastcall sub_18035EBE0(__int64 a1)
{
  int v1; // eax
  volatile signed __int32 *v2; // rcx
  volatile signed __int32 **v3; // rax
  volatile signed __int32 *dwindex; // rbx
  volatile signed __int32 *v5; // rsi
  DWORD CurrentThreadId; // eax
  volatile signed __int32 *v8; // [rsp+58h] [rbp+10h] BYREF
  volatile signed __int32 *v9; // [rsp+60h] [rbp+18h] BYREF

  v1 = sub_180548564(a1, &v8);
  v2 = v8;
  if ( v1 < 0 )
    v2 = 0LL;
  v9 = v2;
  v3 = (volatile signed __int32 **)sub_18035D1D0(&v8, &v9);
  dwindex = *v3;
  *v3 = 0LL;
  v5 = v8;
  v9 = dwindex;
  if ( v8 )
  {
    v8 = 0LL;
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v5 + 16LL))(v5);
  }
  CurrentThreadId = GetCurrentThreadId();
  sub_1800F16B0(1, 0, CurrentThreadId, 0, (__int64)dwindex, 0LL);
  return sub_18013290C(&v9);
}
