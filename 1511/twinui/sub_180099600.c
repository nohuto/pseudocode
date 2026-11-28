/*
 * XREFs of sub_180099600 @ 0x180099600
 * Callers:
 *     sub_1800996C8 @ 0x1800996C8 (sub_1800996C8.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180099600(__int64 a1)
{
  HTHEME v2; // rdi
  HRESULT ThemeInt; // ebx
  int piVal; // [rsp+48h] [rbp+10h] BYREF

  v2 = OpenThemeData(0LL, L"DWMWINDOW");
  if ( v2 )
  {
    ThemeInt = GetThemeInt(v2, 64, 0, 2403, (int *)(a1 + 48));
    if ( ThemeInt >= 0 )
    {
      ThemeInt = GetThemeColor(v2, 64, 0, 3801, (COLORREF *)(a1 + 52));
      if ( ThemeInt >= 0 )
      {
        ThemeInt = GetThemeInt(v2, 64, 0, 2402, &piVal);
        if ( ThemeInt >= 0 )
          *(_BYTE *)(a1 + 56) = piVal;
      }
    }
    CloseThemeData(v2);
  }
  else
  {
    return (unsigned int)-2147467259;
  }
  return (unsigned int)ThemeInt;
}
