/*
 * XREFs of SHPropertiesForUnk @ 0x1804FAE9C
 * Callers:
 *     ?CallBack@CDefBackgroundMenuCB@@UEAAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z @ 0x180250770 (-CallBack@CDefBackgroundMenuCB@@UEAAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z.c)
 *     ?_BackgroundMenuCallBack@CBitBucket@@CAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z @ 0x1802E8EE0 (-_BackgroundMenuCallBack@CBitBucket@@CAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z.c)
 *     ?CallBack@CNetFolder@@UEAAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z @ 0x18032E850 (-CallBack@CNetFolder@@UEAAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z.c)
 * Callees:
 *     SHGetIDListFromObject @ 0x180106740 (SHGetIDListFromObject.c)
 *     ?_PropertiesForPidl@@YAJPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@PEBGUtagPOINT@@@Z @ 0x1804FA220 (-_PropertiesForPidl@@YAJPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@PEBGUtagPOINT@@@Z.c)
 */

__int64 __fastcall SHPropertiesForUnk(__int64 a1, IUnknown *punk, unsigned __int16 *a3, struct tagPOINT a4)
{
  int v6; // ebx
  LPVOID pv; // [rsp+20h] [rbp-18h] BYREF

  v6 = SHGetIDListFromObject(punk, (LPITEMIDLIST *)&pv);
  if ( v6 >= 0 )
  {
    v6 = _PropertiesForPidl(a1, (const ITEMIDLIST *)pv, a3, a4);
    CoTaskMemFree(pv);
  }
  return (unsigned int)v6;
}
