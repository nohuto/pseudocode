/*
 * XREFs of sub_1804848B0 @ 0x1804848B0
 * Callers:
 *     sub_18047B4A0 @ 0x18047B4A0 (sub_18047B4A0.c)
 * Callees:
 *     sub_1800B2050 @ 0x1800B2050 (sub_1800B2050.c)
 *     sub_18056D710 @ 0x18056D710 (sub_18056D710.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1804848B0(const WCHAR *a1, _QWORD *a2)
{
  __int64 v4; // rdx
  __int64 v5; // rcx
  unsigned __int64 v6; // r9
  int v7; // edi
  void *v8; // rbx
  __int64 v10; // [rsp+20h] [rbp-28h]
  LPVOID pv; // [rsp+60h] [rbp+18h] BYREF

  pv = 0LL;
  CoTaskMemFree(0LL);
  v6 = -1LL;
  do
    ++v6;
  while ( a1[v6] );
  v7 = sub_1800B2050(v5, v4, a1, v6, v10, &pv);
  v8 = pv;
  if ( v7 >= 0 )
  {
    if ( (unsigned int)sub_18056D710(*a2, 0x7FFFFFFFLL, pv) == -1 )
    {
      v7 = -2147024882;
    }
    else
    {
      v7 = 0;
      v8 = 0LL;
      pv = 0LL;
    }
  }
  CoTaskMemFree(v8);
  return (unsigned int)v7;
}
