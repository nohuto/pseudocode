/*
 * XREFs of ?OverrideBackgroundColor@ImmersiveContextMenuHelper@@YAJPEAUHMENU__@@PEAUHWND__@@W4ImmersiveContextMenuOptions@@@Z @ 0x18057E18C
 * Callers:
 *     ?ApplyOwnerDrawToMenu@ImmersiveContextMenuHelper@@YAJPEAUHMENU__@@PEAUHWND__@@PEAUtagPOINT@@W4ImmersiveContextMenuOptions@@AEAV?$CSimplePointerArrayNewMem@UContextMenuRenderingData@@V?$CSimpleArrayStandardCompareHelper@PEAUContextMenuRenderingData@@@@@@@Z @ 0x18057DAF8 (-ApplyOwnerDrawToMenu@ImmersiveContextMenuHelper@@YAJPEAUHMENU__@@PEAUHWND__@@PEAUtagPOINT@@W4Im.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180151B7C (-ResultFromKnownLastError@@YAJXZ.c)
 *     memset_0 @ 0x1801CDF0C (memset_0.c)
 */

__int64 __fastcall ImmersiveContextMenuHelper::OverrideBackgroundColor(HMENU a1, HWND a2, char a3)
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
  memset_0(&v13, 0, sizeof(v13));
  v7 = (const WCHAR *)L"ImmersiveStartDark::Menu";
  v13.cbSize = 40;
  v8 = a3 & 8;
  v13.fMask = -2147483646;
  v9 = (const WCHAR *)L"ImmersiveStartDark::Menu";
  if ( !v8 )
    v9 = L"ImmersiveStart::Menu";
  v10 = OpenThemeData(a2, v9);
  if ( v10 )
    goto LABEL_7;
  if ( !v8 )
    v7 = L"ImmersiveStart::Menu";
  Parent = GetParent(a2);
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
        ThemeColor = ResultFromKnownLastError();
    }
    CloseThemeData(v10);
  }
  return (unsigned int)ThemeColor;
}
