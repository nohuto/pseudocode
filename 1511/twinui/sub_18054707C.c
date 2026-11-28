/*
 * XREFs of sub_18054707C @ 0x18054707C
 * Callers:
 *     sub_180545F8C @ 0x180545F8C (sub_180545F8C.c)
 * Callees:
 *     sub_1800B3BC0 @ 0x1800B3BC0 (sub_1800B3BC0.c)
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1800CE624 @ 0x1800CE624 (sub_1800CE624.c)
 *     sub_180546F3C @ 0x180546F3C (sub_180546F3C.c)
 *     sub_180547154 @ 0x180547154 (sub_180547154.c)
 */

__int64 __fastcall sub_18054707C(PCWSTR pszItem, __int64 a2, IStream **a3)
{
  int v5; // ebx
  __int64 v6; // r8
  LPCWCH lpString2; // [rsp+20h] [rbp-30h] BYREF
  __int64 v9; // [rsp+28h] [rbp-28h]
  __int64 v10; // [rsp+30h] [rbp-20h]
  PCNZWCH sourceString; // [rsp+38h] [rbp-18h] BYREF
  __int64 v12; // [rsp+40h] [rbp-10h]
  __int64 v13; // [rsp+48h] [rbp-8h]
  __int64 v14; // [rsp+80h] [rbp+30h] BYREF

  *a3 = 0LL;
  sourceString = 0LL;
  v12 = 0LL;
  v13 = 0LL;
  sub_1800C57DC((__int64)&sourceString);
  v12 = -1LL;
  v13 = -1LL;
  v5 = sub_1800B3BC0((__int64)pszItem, (LPVOID *)&sourceString, 0LL);
  if ( v5 >= 0 )
  {
    lpString2 = 0LL;
    v9 = 0LL;
    v10 = 0LL;
    sub_1800C57DC((__int64)&lpString2);
    v9 = -1LL;
    v10 = -1LL;
    v5 = sub_180547154(pszItem);
    if ( v5 >= 0 )
    {
      v14 = 0LL;
      v5 = sub_180546F3C(sourceString, (WCHAR *)lpString2, v6, a3);
      sub_1800CE624(&v14);
    }
    sub_1800C57DC((__int64)&lpString2);
  }
  sub_1800C57DC((__int64)&sourceString);
  return (unsigned int)v5;
}
