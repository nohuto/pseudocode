/*
 * XREFs of sub_18057AE00 @ 0x18057AE00
 * Callers:
 *     sub_180569150 @ 0x180569150 (sub_180569150.c)
 * Callees:
 *     sub_1800B2050 @ 0x1800B2050 (sub_1800B2050.c)
 *     CoTaskMemFree @ 0x18014BA12 (CoTaskMemFree.c)
 *     sub_18057AE68 @ 0x18057AE68 (sub_18057AE68.c)
 */

__int64 __fastcall sub_18057AE00(__int64 a1, const WCHAR *a2, unsigned int a3, _QWORD *a4)
{
  int v6; // ebx
  __int64 v8; // [rsp+20h] [rbp-18h]
  LPVOID pv; // [rsp+58h] [rbp+20h] BYREF

  *a4 = 0LL;
  v6 = sub_1800B2050(a1, (__int64)a2, a2, a3, v8, &pv);
  if ( v6 >= 0 )
  {
    v6 = sub_18057AE68(a1, pv, a4);
    CoTaskMemFree(pv);
  }
  return (unsigned int)v6;
}
