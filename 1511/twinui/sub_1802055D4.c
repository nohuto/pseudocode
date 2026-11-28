/*
 * XREFs of sub_1802055D4 @ 0x1802055D4
 * Callers:
 *     sub_180205730 @ 0x180205730 (sub_180205730.c)
 * Callees:
 *     sub_1800B7AE8 @ 0x1800B7AE8 (sub_1800B7AE8.c)
 *     sub_1800D9E60 @ 0x1800D9E60 (sub_1800D9E60.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180205504 @ 0x180205504 (sub_180205504.c)
 */

__int64 __fastcall sub_1802055D4(__int64 a1)
{
  __int64 *v2; // rbx
  bool v3; // zf
  __int64 v4; // rcx
  __int64 v5; // rsi
  __int64 v7; // [rsp+30h] [rbp+8h] BYREF
  __int64 v8; // [rsp+38h] [rbp+10h] BYREF

  *(_QWORD *)a1 = off_180660668;
  v2 = (__int64 *)(a1 + 64);
  v3 = *(_QWORD *)(a1 + 64) == 0LL;
  *(_QWORD *)(a1 + 24) = off_1806606C0;
  *(_QWORD *)(a1 + 32) = off_180660648;
  if ( !v3 )
  {
    sub_1800B7AE8(&v8, (__int64 *)(a1 + 64));
    sub_1800D9E60(v2);
    sub_1800B7AE8(&v7, &v8);
    sub_180205504(v4, &v7);
    sub_1800D9E60(&v7);
    sub_1800D9E60(&v8);
  }
  sub_1800D9E60(v2);
  *(_DWORD *)(a1 + 60) = -1073741823;
  v5 = *(_QWORD *)(a1 + 48);
  if ( v5 )
  {
    *(_QWORD *)(a1 + 48) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  }
  return sub_1800CA7D0((__int64 *)(a1 + 16));
}
