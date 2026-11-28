/*
 * XREFs of sub_1804D8584 @ 0x1804D8584
 * Callers:
 *     sub_1804DAEE0 @ 0x1804DAEE0 (sub_1804DAEE0.c)
 * Callees:
 *     sub_1800B301C @ 0x1800B301C (sub_1800B301C.c)
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1801FE354 @ 0x1801FE354 (sub_1801FE354.c)
 *     sub_1804D8704 @ 0x1804D8704 (sub_1804D8704.c)
 *     sub_1804D8E18 @ 0x1804D8E18 (sub_1804D8E18.c)
 *     sub_180580AF4 @ 0x180580AF4 (sub_180580AF4.c)
 *     sub_180580C84 @ 0x180580C84 (sub_180580C84.c)
 */

__int64 __fastcall sub_1804D8584(int a1, HWND a2)
{
  HWND v4; // rsi
  int v5; // eax
  int v6; // r9d
  int v7; // ebx
  LPCWSTR pszStr1; // [rsp+30h] [rbp-20h] BYREF
  __int64 v10; // [rsp+38h] [rbp-18h]
  __int64 v11; // [rsp+40h] [rbp-10h]
  int v12; // [rsp+80h] [rbp+30h]

  if ( byte_180762630 )
  {
    v7 = -2147417846;
    sub_1801FE354(0x8001010A, &_ImageBase, 0xAF2u);
  }
  else
  {
    pszStr1 = 0LL;
    v10 = 0LL;
    v4 = a2;
    v11 = 0LL;
    v12 = (int)a2;
    byte_180762630 = 1;
    sub_1800C57DC((__int64)&pszStr1);
    v10 = -1LL;
    v11 = -1LL;
    if ( (int)sub_1800B301C(&pszStr1) >= 0
      && StrCmpCW(pszStr1, (LPCWSTR)L"Microsoft.Windows.Cortana_cw5n1h2txyewy!CortanaUI") )
    {
      v5 = sub_180580C84(v4);
      LODWORD(v4) = v12;
      v7 = v5;
    }
    else
    {
      v7 = sub_180580AF4(a2);
      if ( v7 >= 0 && !v12 )
        v7 = -2147024891;
    }
    if ( v7 == -2147024891 )
      sub_1801FE354(0x80070005, &_ImageBase, 0xAF3u);
    if ( v7 >= 0 )
      v7 = sub_1804D8704(a1, 0, (_DWORD)v4, v6, (__int64)&unk_1806D2AD0);
    sub_1800C57DC((__int64)&pszStr1);
    byte_180762630 = 0;
  }
  if ( RequestContext != &RequestContext
    && (*((_BYTE *)RequestContext + 108) & 2) != 0
    && *((_BYTE *)RequestContext + 105) >= 4u )
  {
    sub_1804D8E18(*((_QWORD *)RequestContext + 12), 12LL, &unk_1806D2970, (unsigned int)v7, a2);
  }
  return (unsigned int)v7;
}
