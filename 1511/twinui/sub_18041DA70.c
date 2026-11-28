/*
 * XREFs of sub_18041DA70 @ 0x18041DA70
 * Callers:
 *     sub_180162880 @ 0x180162880 (sub_180162880.c)
 *     sub_1801688F0 @ 0x1801688F0 (sub_1801688F0.c)
 *     sub_180168900 @ 0x180168900 (sub_180168900.c)
 *     sub_180168910 @ 0x180168910 (sub_180168910.c)
 *     sub_180168920 @ 0x180168920 (sub_180168920.c)
 *     sub_1802C39EC @ 0x1802C39EC (sub_1802C39EC.c)
 *     sub_180408FD0 @ 0x180408FD0 (sub_180408FD0.c)
 *     sub_18040F8F4 @ 0x18040F8F4 (sub_18040F8F4.c)
 *     sub_18041DC90 @ 0x18041DC90 (sub_18041DC90.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18041DA70(volatile signed __int64 *a1)
{
  signed __int64 v1; // rax
  unsigned __int32 v2; // esi
  signed __int64 v3; // rtt

  v1 = *((_QWORD *)a1 + 7);
  while ( v1 >= 0 )
  {
    v2 = v1 - 1;
    v3 = v1;
    v1 = _InterlockedCompareExchange64(a1 + 7, v1 - 1, v1);
    if ( v3 == v1 )
      goto LABEL_6;
  }
  v2 = _InterlockedDecrement((volatile signed __int32 *)(2 * v1 + 16));
LABEL_6:
  if ( !v2 )
  {
    if ( a1 )
      (*(void (__fastcall **)(volatile signed __int64 *, __int64))(*a1 + 104))(a1, 1LL);
    if ( qword_18075FC18 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 16LL))(qword_18075FC18);
  }
  return v2;
}
