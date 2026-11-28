/*
 * XREFs of sub_1805D09B4 @ 0x1805D09B4
 * Callers:
 *     sub_1805D0470 @ 0x1805D0470 (sub_1805D0470.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1805CFF74 @ 0x1805CFF74 (sub_1805CFF74.c)
 */

char __fastcall sub_1805D09B4(__int64 a1)
{
  char v2; // si
  char v4; // [rsp+38h] [rbp+10h] BYREF
  __int64 v5; // [rsp+40h] [rbp+18h] BYREF

  v2 = 0;
  v5 = 0LL;
  sub_180008184(&v5);
  if ( (int)sub_1805CFF74(a1, &v5) >= 0 )
  {
    v2 = 0;
    if ( (*(int (__fastcall **)(__int64, char *))(*(_QWORD *)v5 + 56LL))(v5, &v4) >= 0 )
      v2 = v4;
  }
  sub_180008184(&v5);
  return v2;
}
