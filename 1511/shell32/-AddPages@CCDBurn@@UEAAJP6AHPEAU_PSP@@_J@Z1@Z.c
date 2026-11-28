/*
 * XREFs of ?AddPages@CCDBurn@@UEAAJP6AHPEAU_PSP@@_J@Z1@Z @ 0x18022A860
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CCDBurn@@UEAAKXZ @ 0x1800CA710 (-Release@CCDBurn@@UEAAKXZ.c)
 *     ?_GetCachedDriveInfo@CCDBurn@@CAJPEBGPEAKPEAH2@Z @ 0x1800CA848 (-_GetCachedDriveInfo@CCDBurn@@CAJPEBGPEAKPEAH2@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     memset_0 @ 0x180175306 (memset_0.c)
 *     CreatePropertySheetPageW @ 0x180564658 (CreatePropertySheetPageW.c)
 *     DestroyPropertySheetPage @ 0x180564764 (DestroyPropertySheetPage.c)
 */

__int64 __fastcall CCDBurn::AddPages(CCDBurn *this, unsigned int (__fastcall *a2)(HPROPSHEETPAGE, __int64), __int64 a3)
{
  int CachedDriveInfo; // ebx
  CCDBurn *v7; // rsi
  HPROPSHEETPAGE v8; // rax
  struct _PSP *v9; // rdi
  int v11[4]; // [rsp+20h] [rbp-B8h] BYREF
  PROPSHEETPAGEW_V4 constPropSheetPagePointer; // [rsp+30h] [rbp-A8h] BYREF

  CachedDriveInfo = CCDBurn::_GetCachedDriveInfo((const unsigned __int16 *)this + 50, 0LL, v11, 0LL);
  if ( CachedDriveInfo >= 0 && v11[0] )
  {
    memset_0(&constPropSheetPagePointer.dwFlags, 0, 0x64uLL);
    v7 = (CCDBurn *)((char *)this - 32);
    constPropSheetPagePointer.dwFlags = 0;
    constPropSheetPagePointer.hInstance = g_hinst;
    constPropSheetPagePointer.pfnDlgProc = (DLGPROC)CCDBurn::s_DlgProc;
    constPropSheetPagePointer.dwSize = 104;
    constPropSheetPagePointer.pszTemplate = (LPCWSTR)1118;
    constPropSheetPagePointer.lParam = (LPARAM)this - 32;
    _InterlockedIncrement((volatile signed __int32 *)this + 24);
    CachedDriveInfo = -2147024882;
    v8 = CreatePropertySheetPageW(&constPropSheetPagePointer);
    v9 = v8;
    if ( v8 )
    {
      if ( a2(v8, a3) )
        return 0;
      DestroyPropertySheetPage(v9);
    }
    CCDBurn::Release(v7);
  }
  return (unsigned int)CachedDriveInfo;
}
