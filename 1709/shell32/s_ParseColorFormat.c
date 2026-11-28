/*
 * XREFs of s_ParseColorFormat @ 0x1804CC8E4
 * Callers:
 *     ?_ConvertStringToColorProperty@@YAJAEBU_tagpropertykey@@PEAUIPropertyStore@@@Z @ 0x18038FB14 (-_ConvertStringToColorProperty@@YAJAEBU_tagpropertykey@@PEAUIPropertyStore@@@Z.c)
 * Callees:
 *     GetNamedColor @ 0x1804CC820 (GetNamedColor.c)
 */

__int64 __fastcall s_ParseColorFormat(LPCWCH lpString1, int a2, unsigned int *a3)
{
  __int64 v6; // rax
  const wchar_t *v7; // rbp
  size_t v8; // rax
  unsigned int v9; // esi
  unsigned __int64 v10; // rax
  int v11; // r8d
  int v12; // eax
  unsigned int v13; // ecx
  int v14; // eax
  wchar_t *EndPtr; // [rsp+58h] [rbp+20h] BYREF

  if ( ((a2 - 8) & 0xFFFFFFFC) != 0 || a2 == 9 )
    return (unsigned int)GetNamedColor(lpString1, a2, a3);
  if ( *lpString1 != 35 )
  {
    if ( *lpString1 == 48 && lpString1[1] == 120 )
    {
      v6 = 2LL;
      goto LABEL_8;
    }
    return (unsigned int)GetNamedColor(lpString1, a2, a3);
  }
  v6 = 1LL;
LABEL_8:
  v7 = &lpString1[v6];
  v8 = wcsspn(&lpString1[v6], L"0123456789ABCDEFabcdef");
  if ( (v8 != 6 || a2 != 8) && (v8 != 8 || (unsigned int)(a2 - 10) > 1) )
    return (unsigned int)GetNamedColor(lpString1, a2, a3);
  v9 = 0;
  EndPtr = 0LL;
  v10 = _wcstoui64(v7, &EndPtr, 16);
  v11 = v10;
  if ( &lpString1[a2 - 1] != EndPtr || v10 == -1LL )
    return (unsigned int)GetNamedColor(lpString1, a2, a3);
  v12 = BYTE1(v10) << 8;
  if ( a2 == 11 )
  {
    v13 = v12 | ((BYTE2(v11) | 0xFFFFFF00) << 16);
    v14 = (unsigned __int8)v11;
  }
  else
  {
    v13 = v12 | ((v11 | 0xFFFFFF00) << 16);
    v14 = BYTE2(v11);
  }
  *a3 = v14 | v13;
  return v9;
}
