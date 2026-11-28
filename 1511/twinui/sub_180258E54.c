/*
 * XREFs of sub_180258E54 @ 0x180258E54
 * Callers:
 *     sub_180257ED0 @ 0x180257ED0 (sub_180257ED0.c)
 *     sub_180259100 @ 0x180259100 (sub_180259100.c)
 *     sub_180259904 @ 0x180259904 (sub_180259904.c)
 * Callees:
 *     sub_180258028 @ 0x180258028 (sub_180258028.c)
 */

void __fastcall sub_180258E54(__int64 a1, _QWORD *a2)
{
  unsigned __int64 i; // rbx
  __int64 *v4; // rcx

  for ( i = 0LL; i < a2[1]; ++i )
  {
    v4 = *(__int64 **)(*a2 + 8 * i);
    if ( v4 )
      sub_180258028(v4);
  }
  sub_1801E312C((__int64)a2);
}
