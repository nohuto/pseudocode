/*
 * XREFs of sub_18058A51C @ 0x18058A51C
 * Callers:
 *     sub_180547308 @ 0x180547308 (sub_180547308.c)
 *     sub_180588668 @ 0x180588668 (sub_180588668.c)
 * Callees:
 *     sub_18004C07C @ 0x18004C07C (sub_18004C07C.c)
 *     sub_18005756C @ 0x18005756C (sub_18005756C.c)
 */

__int64 __fastcall sub_18058A51C(WCHAR *lpString1, _WORD *a2)
{
  int v4; // ebx
  int v5; // edx
  __int64 cchCount1; // [rsp+58h] [rbp+20h] BYREF

  v4 = sub_18005756C(lpString1, 0x104uLL, &cchCount1);
  if ( v4 >= 0 )
  {
    v5 = 11;
    if ( (int)cchCount1 < 11 )
      v5 = cchCount1;
    if ( CompareStringOrdinal(lpString1, v5, L"ms-appx:///", 11, 1) == 2 )
    {
      v4 = sub_18004C07C(a2, 260LL, (__int64)(lpString1 + 11));
      if ( v4 >= 0 )
        api_ms_win_shlwapi_ie_l1_1_0_448(a2);
    }
    else
    {
      return (unsigned int)sub_18004C07C(a2, 260LL, (__int64)lpString1);
    }
  }
  return (unsigned int)v4;
}
