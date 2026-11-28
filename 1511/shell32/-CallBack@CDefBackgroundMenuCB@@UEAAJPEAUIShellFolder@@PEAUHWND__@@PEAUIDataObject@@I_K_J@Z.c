/*
 * XREFs of ?CallBack@CDefBackgroundMenuCB@@UEAAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z @ 0x180250770
 * Callers:
 *     <none>
 * Callees:
 *     CDefFolderMenu_MergeMenu @ 0x1800C4D50 (CDefFolderMenu_MergeMenu.c)
 *     ?_GetAttributesFromFolderAndIDList@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@KPEAK@Z @ 0x1801122C4 (-_GetAttributesFromFolderAndIDList@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     HandleStandardDFM @ 0x1804F6C40 (HandleStandardDFM.c)
 *     Stub_GetPosition @ 0x1804F949C (Stub_GetPosition.c)
 *     SHPropertiesForUnk @ 0x1804FAE9C (SHPropertiesForUnk.c)
 */

__int64 __fastcall CDefBackgroundMenuCB::CallBack(
        const ITEMIDLIST **this,
        IUnknown *a2,
        struct IBindCtx *a3,
        struct IDataObject *a4,
        unsigned int a5,
        unsigned __int64 a6,
        unsigned __int16 *a7)
{
  unsigned int v8; // ebx
  const ITEMIDLIST *v10; // rdx
  unsigned int v13[2]; // [rsp+30h] [rbp-38h] BYREF

  v8 = 0;
  if ( a5 == 2 )
  {
    if ( a6 )
      return 1;
    Stub_GetPosition(a4, a3, v13);
    return (unsigned int)SHPropertiesForUnk((HWND)a3, a2, a7);
  }
  if ( a5 == 5 || a5 == 9 || a5 == 11 || a5 == 13 )
    return (unsigned int)HandleStandardDFM(this, a5, a6, a7, &c_rgidmPropertiesBGArray);
  if ( a5 <= 0xE )
    return (unsigned int)-2147467263;
  if ( a5 <= 0x10 )
    return (unsigned int)HandleStandardDFM(this, a5, a6, a7, &c_rgidmPropertiesBGArray);
  if ( a5 != 17 )
    return (unsigned int)-2147467263;
  if ( (a6 & 0x10002) == 0 )
  {
    v10 = this[2];
    if ( !v10 || (v13[0] = 0, _GetAttributesFromFolderAndIDList(0LL, v10, a3, 64, v13), v13[0]) )
      CDefFolderMenu_MergeMenu(g_hinst, 220, 0, (__int64)a7);
  }
  return v8;
}
