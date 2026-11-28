/*
 * XREFs of sub_18056638C @ 0x18056638C
 * Callers:
 *     sub_18034D364 @ 0x18034D364 (sub_18034D364.c)
 *     sub_18034D630 @ 0x18034D630 (sub_18034D630.c)
 *     sub_180565D34 @ 0x180565D34 (sub_180565D34.c)
 * Callees:
 *     sub_1800B1F90 @ 0x1800B1F90 (sub_1800B1F90.c)
 *     memset @ 0x18015A7FE (memset.c)
 */

__int64 __fastcall sub_18056638C(HMENU a1, HWND hWnd, char a3)
{
  HRESULT ThemeColor; // ebx
  const WCHAR *v7; // rsi
  int v8; // ebp
  const WCHAR *v9; // rdx
  HTHEME v10; // rdi
  HWND Parent; // rax
  MENUINFO v13; // [rsp+30h] [rbp-58h] BYREF
  COLORREF color; // [rsp+A0h] [rbp+18h] BYREF

  ThemeColor = -2147418113;
  memset(&v13, 0, sizeof(v13));
  v7 = (const WCHAR *)L"ImmersiveStartDark::Menu";
  v13.cbSize = 40;
  v8 = a3 & 8;
  v13.fMask = -2147483646;
  v9 = (const WCHAR *)L"ImmersiveStartDark::Menu";
  if ( !v8 )
    v9 = L"ImmersiveStart::Menu";
  v10 = OpenThemeData(hWnd, v9);
  if ( v10 )
    goto LABEL_7;
  if ( !v8 )
    v7 = L"ImmersiveStart::Menu";
  Parent = GetParent(hWnd);
  v10 = OpenThemeData(Parent, v7);
  if ( v10 )
  {
LABEL_7:
    ThemeColor = GetThemeColor(v10, 9, 0, 3802, &color);
    if ( ThemeColor >= 0 )
    {
      v13.hbrBack = CreateSolidBrush(color);
      if ( SetMenuInfo(a1, &v13) )
        ThemeColor = 0;
      else
        ThemeColor = sub_1800B1F90();
    }
    CloseThemeData(v10);
  }
  return (unsigned int)ThemeColor;
}
