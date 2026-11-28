/*
 * XREFs of sub_1800FC6D0 @ 0x1800FC6D0
 * Callers:
 *     sub_1800FC650 @ 0x1800FC650 (sub_1800FC650.c)
 * Callees:
 *     sub_180007844 @ 0x180007844 (sub_180007844.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_1800CE624 @ 0x1800CE624 (sub_1800CE624.c)
 *     sub_1800F97F4 @ 0x1800F97F4 (sub_1800F97F4.c)
 *     sub_1800FC200 @ 0x1800FC200 (sub_1800FC200.c)
 *     sub_1800FCF00 @ 0x1800FCF00 (sub_1800FCF00.c)
 */

__int64 __fastcall sub_1800FC6D0(__int64 a1, char a2)
{
  unsigned __int64 i; // rbx

  if ( *(_QWORD *)(a1 + 72) )
  {
    for ( i = 0LL; i < *(_QWORD *)(a1 + 80); ++i )
      sub_180007844((__int64 *)(*(_QWORD *)(a1 + 72) + 8 * i));
    CoTaskMemFree(*(LPVOID *)(a1 + 72));
    *(_QWORD *)(a1 + 72) = 0LL;
  }
  *(_QWORD *)(a1 + 80) = 0LL;
  *(_QWORD *)(a1 + 96) = 0LL;
  sub_1800F97F4(a1 + 56);
  sub_1800CE624((__int64 *)(a1 + 64));
  sub_1800CA7D0((__int64 *)(a1 + 40));
  sub_1800FC200((__int64 *)(a1 + 32));
  sub_1800FCF00(a1 + 24);
  *(_DWORD *)(a1 + 20) = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete((void *)a1);
  return a1;
}
