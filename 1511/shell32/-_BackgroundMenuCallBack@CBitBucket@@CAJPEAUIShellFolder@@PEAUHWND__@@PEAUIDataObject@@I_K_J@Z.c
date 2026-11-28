/*
 * XREFs of ?_BackgroundMenuCallBack@CBitBucket@@CAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z @ 0x1802E8EE0
 * Callers:
 *     <none>
 * Callees:
 *     CDefFolderMenu_MergeMenu @ 0x1800C4D50 (CDefFolderMenu_MergeMenu.c)
 *     SHRestricted @ 0x1801074B0 (SHRestricted.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     HandleStandardDFM @ 0x1804F6C40 (HandleStandardDFM.c)
 *     Stub_GetPosition @ 0x1804F949C (Stub_GetPosition.c)
 *     SHPropertiesForUnk @ 0x1804FAE9C (SHPropertiesForUnk.c)
 */

__int64 __fastcall CBitBucket::_BackgroundMenuCallBack(
        IUnknown *psf,
        HWND hwnd,
        IDataObject *pdtobj,
        UINT uMsg,
        WPARAM wParam,
        LPARAM lParam)
{
  unsigned int v6; // ebx
  UINT v9; // esi
  __int64 v12; // [rsp+30h] [rbp-38h] BYREF

  v6 = 0;
  switch ( uMsg )
  {
    case 5u:
    case 9u:
    case 0xBu:
      return (unsigned int)HandleStandardDFM(&c_rgidmPropertiesBGArray, uMsg, wParam, lParam, &c_rgidmPropertiesBGArray);
    case 0xCu:
      if ( wParam )
      {
        if ( wParam == 4294967289 )
          return 1;
        if ( wParam != 4294967291 )
          return (unsigned int)-2147467259;
      }
      Stub_GetPosition(pdtobj, hwnd, &v12);
      return (unsigned int)SHPropertiesForUnk(hwnd, psf, *(unsigned __int16 **)(lParam + 8));
    case 0xDu:
      return (unsigned int)HandleStandardDFM(&c_rgidmPropertiesBGArray, uMsg, wParam, lParam, &c_rgidmPropertiesBGArray);
  }
  if ( uMsg <= 0xE )
    return (unsigned int)-2147467263;
  if ( uMsg <= 0x10 )
    return (unsigned int)HandleStandardDFM(&c_rgidmPropertiesBGArray, uMsg, wParam, lParam, &c_rgidmPropertiesBGArray);
  if ( uMsg != 17 )
    return (unsigned int)-2147467263;
  if ( (wParam & 0x10002) == 0 )
  {
    v9 = *(_DWORD *)(lParam + 12);
    CDefFolderMenu_MergeMenu(g_hinst, 220, 0, lParam);
    if ( SHRestricted(REST_BITBUCKNOPROP) )
      EnableMenuItem(*(HMENU *)lParam, v9, 1u);
  }
  return v6;
}
