/*
 * XREFs of sub_180472BA0 @ 0x180472BA0
 * Callers:
 *     sub_180471C90 @ 0x180471C90 (sub_180471C90.c)
 *     sub_1804724C0 @ 0x1804724C0 (sub_1804724C0.c)
 * Callees:
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180472BA0(__int64 a1)
{
  __int64 v1; // r14
  __int64 result; // rax
  __int64 v4; // r14
  __int64 v5; // rbx
  __int64 v6; // rdi
  GUID fmtid; // [rsp+30h] [rbp-38h] BYREF
  int v8; // [rsp+40h] [rbp-28h]
  int v9; // [rsp+44h] [rbp-24h]

  v1 = *(_QWORD *)(a1 + 240);
  if ( !v1 || !*(_QWORD *)(a1 + 248) )
    return 2147500037LL;
  result = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD, _QWORD, int, _QWORD))(**(_QWORD **)(a1 + 88) + 56LL))(
             *(_QWORD *)(a1 + 88),
             v1,
             0LL,
             0LL,
             1,
             *(_QWORD *)(a1 + 216));
  if ( (int)result >= 0 )
  {
    v4 = *(_QWORD *)(a1 + 88);
    v5 = *(_QWORD *)(a1 + 232);
    v6 = *(_QWORD *)(a1 + 248);
    fmtid = rpkey.fmtid;
    v8 = 10;
    v9 = 1;
    return (*(__int64 (__fastcall **)(__int64, __int64, GUID *, __int64, int, __int64))(*(_QWORD *)v4 + 56LL))(
             v4,
             v6,
             &fmtid,
             1LL,
             1,
             v5);
  }
  return result;
}
