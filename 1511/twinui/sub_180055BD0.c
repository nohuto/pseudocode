/*
 * XREFs of sub_180055BD0 @ 0x180055BD0
 * Callers:
 *     sub_180055760 @ 0x180055760 (sub_180055760.c)
 *     sub_18016E880 @ 0x18016E880 (sub_18016E880.c)
 * Callees:
 *     sub_18005810C @ 0x18005810C (sub_18005810C.c)
 *     sub_1801178B4 @ 0x1801178B4 (sub_1801178B4.c)
 *     sub_18011F294 @ 0x18011F294 (sub_18011F294.c)
 *     sub_18014B73C @ 0x18014B73C (sub_18014B73C.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall sub_180055BD0(__int64 a1, __int64 a2)
{
  char v2; // di
  __int64 v4; // rcx

  v2 = a2;
  v4 = *(_QWORD *)(a1 + 120);
  if ( v4 )
    sub_18011F294(v4, a2);
  sub_18014B73C(a1 + 80, 8LL, 4LL, sub_180043A60, -2LL);
  if ( *(int *)(a1 + 40) >= 0 )
  {
    sub_18005810C(&stru_18075DE20);
    *(_DWORD *)(a1 + 40) = -2147024875;
  }
  sub_1801178B4(a1 + 24);
  *(_DWORD *)(a1 + 20) = -1073741823;
  if ( (v2 & 1) != 0 )
    operator delete((void *)a1);
  return a1;
}
