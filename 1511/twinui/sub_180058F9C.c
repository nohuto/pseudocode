/*
 * XREFs of sub_180058F9C @ 0x180058F9C
 * Callers:
 *     sub_18005600C @ 0x18005600C (sub_18005600C.c)
 *     sub_180058E60 @ 0x180058E60 (sub_180058E60.c)
 *     unknown_libname_129 @ 0x1801759CE (unknown_libname_129.c)
 * Callees:
 *     sub_18011F294 @ 0x18011F294 (sub_18011F294.c)
 */

__int64 __fastcall sub_180058F9C(__int64 a1, __int64 a2)
{
  __int64 v3; // rcx

  v3 = *(_QWORD *)(a1 + 32);
  if ( v3 )
    sub_18011F294(v3, a2);
  return sub_18012CC14(a1);
}
