/*
 * XREFs of sub_1800AFF1C @ 0x1800AFF1C
 * Callers:
 *     sub_18000C910 @ 0x18000C910 (sub_18000C910.c)
 *     sub_18000CC80 @ 0x18000CC80 (sub_18000CC80.c)
 *     sub_18000D75C @ 0x18000D75C (sub_18000D75C.c)
 *     sub_180057B88 @ 0x180057B88 (sub_180057B88.c)
 *     sub_1800A26B4 @ 0x1800A26B4 (sub_1800A26B4.c)
 *     sub_1800A51D4 @ 0x1800A51D4 (sub_1800A51D4.c)
 *     sub_1800AFFD4 @ 0x1800AFFD4 (sub_1800AFFD4.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800AFF1C(__int64 a1, _QWORD *a2)
{
  int v3; // esi
  __int64 v5; // [rsp+38h] [rbp+10h] BYREF

  *a2 = 0LL;
  v3 = RoActivateInstance(a1, &v5);
  if ( v3 >= 0 )
  {
    v3 = (**(__int64 (__fastcall ***)(__int64, __int128 *, _QWORD *))v5)(v5, &xmmword_1805EF670, a2);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  }
  return (unsigned int)v3;
}
