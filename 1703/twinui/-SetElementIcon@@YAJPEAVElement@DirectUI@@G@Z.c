/*
 * XREFs of ?SetElementIcon@@YAJPEAVElement@DirectUI@@G@Z @ 0x1803EC8F0
 * Callers:
 *     ?_InitUI@ProgressTile@@AEAAJPEAUIShellTaskScheduler@@@Z @ 0x18040B914 (-_InitUI@ProgressTile@@AEAAJPEAUIShellTaskScheduler@@@Z.c)
 *     ?_InitUI@SharableItemTile@@AEAAJPEAUSHARABLE_ITEM_DISPLAY_INFO@@PEAUIShellTaskScheduler@@@Z @ 0x18040BC54 (-_InitUI@SharableItemTile@@AEAAJPEAUSHARABLE_ITEM_DISPLAY_INFO@@PEAUIShellTaskScheduler@@@Z.c)
 * Callees:
 *     LoadIconWithScaleDown @ 0x18018C5CC (LoadIconWithScaleDown.c)
 *     ?RelPixToPixel@DirectUI@@YAHH@Z @ 0x1801DCB10 (-RelPixToPixel@DirectUI@@YAHH@Z.c)
 *     ?SetElementHIcon@@YAJPEAVElement@DirectUI@@PEAUHICON__@@@Z @ 0x1803EC860 (-SetElementHIcon@@YAJPEAVElement@DirectUI@@PEAUHICON__@@@Z.c)
 */

__int64 __fastcall SetElementIcon(DirectUI::Element *pe, unsigned int *nIconResId)
{
  unsigned int v3; // ebx
  unsigned int v4; // eax
  int v5; // ebx
  HICON__ *hico; // [rsp+50h] [rbp+18h] BYREF

  v3 = (unsigned __int16)nIconResId;
  v4 = DirectUI::RelPixToPixel((IApplicationView *)0x1E, nIconResId);
  hico = 0LL;
  v5 = LoadIconWithScaleDown((HINSTANCE__ *)&CLSID_OpenControlPanel, (const wchar_t *)v3, v4, v4, &hico);
  if ( v5 >= 0 )
    SetElementHIcon(pe, hico);
  return (unsigned int)v5;
}
