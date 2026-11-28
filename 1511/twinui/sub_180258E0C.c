/*
 * XREFs of sub_180258E0C @ 0x180258E0C
 * Callers:
 *     sub_180257ED0 @ 0x180257ED0 (sub_180257ED0.c)
 *     sub_1802595A8 @ 0x1802595A8 (sub_1802595A8.c)
 * Callees:
 *     sub_1802580B4 @ 0x1802580B4 (sub_1802580B4.c)
 */

void __fastcall sub_180258E0C(__int64 a1, _QWORD *a2)
{
  unsigned __int64 i; // rbx
  void *v4; // rcx

  for ( i = 0LL; i < a2[1]; ++i )
  {
    v4 = *(void **)(*a2 + 8 * i);
    if ( v4 )
      sub_1802580B4(v4);
  }
  sub_1801E312C((__int64)a2);
}
