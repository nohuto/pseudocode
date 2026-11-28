/*
 * XREFs of sub_1805CDA24 @ 0x1805CDA24
 * Callers:
 *     sub_1805CD100 @ 0x1805CD100 (sub_1805CD100.c)
 *     sub_1805CD22C @ 0x1805CD22C (sub_1805CD22C.c)
 *     sub_1805CD974 @ 0x1805CD974 (sub_1805CD974.c)
 * Callees:
 *     sub_18012CC14 @ 0x18012CC14 (sub_18012CC14.c)
 */

void __fastcall sub_1805CDA24(__int64 a1)
{
  if ( a1 )
  {
    CoTaskMemFree(*(LPVOID *)(a1 + 40));
    CoTaskMemFree(*(LPVOID *)(a1 + 48));
    sub_18012CC14((__int64 *)(a1 + 8));
    sub_18012CC14((__int64 *)a1);
    operator delete((void *)a1);
  }
}
