/*
 * XREFs of sub_1805BDEB0 @ 0x1805BDEB0
 * Callers:
 *     sub_1805BE3C0 @ 0x1805BE3C0 (sub_1805BE3C0.c)
 *     sub_1805C0680 @ 0x1805C0680 (sub_1805C0680.c)
 * Callees:
 *     sub_1801E312C @ 0x1801E312C (sub_1801E312C.c)
 */

void __fastcall sub_1805BDEB0(_QWORD *a1)
{
  void *v2; // rcx

  sub_1801E312C((__int64)(a1 + 5));
  v2 = (void *)a1[1];
  if ( v2 )
  {
    CoTaskMemFree(v2);
    a1[1] = 0LL;
  }
  a1[2] = 0LL;
  a1[4] = 0LL;
}
