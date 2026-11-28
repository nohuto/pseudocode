/*
 * XREFs of ?AddShieldToMenuItem@@YAJPEAUHMENU__@@IPEAPEAUHBITMAP__@@@Z @ 0x1804F44B0
 * Callers:
 *     ?_InsertNewMenuItem@CNewMenu@@AEAAHPEAUHKEY__@@PEAUHMENU__@@IPEBUNEWOBJECTINFO@@@Z @ 0x180153910 (-_InsertNewMenuItem@CNewMenu@@AEAAHPEAUHKEY__@@PEAUHMENU__@@IPEBUNEWOBJECTINFO@@@Z.c)
 *     ?_DisableRemoveMenuItem@@YAXPEAUHMENU__@@IHHPEAPEAUHBITMAP__@@@Z @ 0x18018EA3C (-_DisableRemoveMenuItem@@YAXPEAUHMENU__@@IHHPEAPEAUHBITMAP__@@@Z.c)
 * Callees:
 *     ?LoadShield@@YAJPEAPEAUHBITMAP__@@@Z @ 0x1804F4EF0 (-LoadShield@@YAJPEAPEAUHBITMAP__@@@Z.c)
 *     ?SHEnableMenuCheckMarkOrBmp@@YAHPEAUHMENU__@@H@Z @ 0x1804F56D8 (-SHEnableMenuCheckMarkOrBmp@@YAHPEAUHMENU__@@H@Z.c)
 */

__int64 __fastcall AddShieldToMenuItem(HMENU a1, UINT item, HBITMAP *a3)
{
  int v6; // edx
  int Shield; // ebx
  MENUITEMINFOW mii; // [rsp+20h] [rbp-58h] BYREF

  Shield = LoadShield(a3);
  if ( Shield >= 0 )
  {
    SHEnableMenuCheckMarkOrBmp(a1, v6);
    mii.hbmpItem = *a3;
    mii.cbSize = 80;
    mii.fMask = 128;
    SetMenuItemInfoW(a1, item, 0, &mii);
  }
  return (unsigned int)Shield;
}
