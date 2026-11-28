/*
 * XREFs of ?OverrideBackgroundColor@ImmersiveContextMenuHelper@@YAJPEAUHMENU__@@PEAUHWND__@@W4ImmersiveContextMenuOptions@@@Z @ 0x1804B4FC4
 * Callers:
 *     ?ApplyOwnerDrawToMenu@ImmersiveContextMenuHelper@@YAJPEAUHMENU__@@PEAUHWND__@@PEAUtagPOINT@@W4ImmersiveContextMenuOptions@@AEAV?$CSimplePointerArrayNewMem@UContextMenuRenderingData@@V?$CSimpleArrayStandardCompareHelper@PEAUContextMenuRenderingData@@@@@@@Z @ 0x1804B4950 (-ApplyOwnerDrawToMenu@ImmersiveContextMenuHelper@@YAJPEAUHMENU__@@PEAUHWND__@@PEAUtagPOINT@@W4Im.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180038DF8 (-ResultFromKnownLastError@@YAJXZ.c)
 *     memset_0 @ 0x180120EB4 (memset_0.c)
 */

__int64 __fastcall ImmersiveContextMenuHelper::OverrideBackgroundColor(
        HMENU hmenu,
        HWND hwndParent,
        ImmersiveContextMenuOptions icmoFlags)
{
  char v3; // bl
  HRESULT ThemeColor; // edi
  const WCHAR *v7; // rsi
  HTHEME v8; // rbx
  HWND Parent; // rax
  tagMENUINFO mi; // [rsp+30h] [rbp-48h] BYREF
  unsigned int clr; // [rsp+90h] [rbp+18h] BYREF

  v3 = icmoFlags;
  ThemeColor = -2147418113;
  memset_0(&mi, 0, sizeof(mi));
  mi.cbSize = 40;
  mi.fMask = -2147483646;
  v7 = L"ImmersiveStartDark::Menu";
  if ( (v3 & 8) == 0 )
    v7 = L"ImmersiveStart::Menu";
  v8 = OpenThemeData(hwndParent, v7);
  if ( v8 || (Parent = GetParent(hwndParent), (v8 = OpenThemeData(Parent, v7)) != 0LL) )
  {
    ThemeColor = GetThemeColor(v8, 9, 0, 3802, &clr);
    if ( ThemeColor >= 0 )
    {
      mi.hbrBack = CreateSolidBrush(clr);
      if ( SetMenuInfo(hmenu, &mi) )
        ThemeColor = 0;
      else
        ThemeColor = ResultFromKnownLastError();
    }
    CloseThemeData(v8);
  }
  return (unsigned int)ThemeColor;
}
