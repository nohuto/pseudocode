/*
 * XREFs of ?AddPages@CLibraryPropHandler@@UEAAJP6AHPEAU_PSP@@_J@Z1@Z @ 0x1804D7CD0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     memset_0 @ 0x180175306 (memset_0.c)
 *     CreatePropertySheetPageW @ 0x180564658 (CreatePropertySheetPageW.c)
 *     DestroyPropertySheetPage @ 0x180564764 (DestroyPropertySheetPage.c)
 */

__int64 __fastcall CLibraryPropHandler::AddPages(
        CLibraryPropHandler *this,
        unsigned int (__fastcall *a2)(HPROPSHEETPAGE, __int64),
        __int64 a3)
{
  unsigned int v6; // ebx
  HPROPSHEETPAGE v7; // rax
  struct _PSP *v8; // rdi
  PROPSHEETPAGEW_V4 constPropSheetPagePointer; // [rsp+20h] [rbp-A8h] BYREF

  v6 = 0;
  memset_0(&constPropSheetPagePointer.dwFlags, 0, 0x64uLL);
  constPropSheetPagePointer.hInstance = g_hinst;
  constPropSheetPagePointer.pfnDlgProc = (DLGPROC)CLibraryPropHandler::s_LibraryPropPageProcForPropPage;
  constPropSheetPagePointer.pfnCallback = (LPFNPSPCALLBACKW)CLibraryPropHandler::LibraryPropPageCallback;
  constPropSheetPagePointer.lParam = (LPARAM)this - 392;
  constPropSheetPagePointer.dwSize = 104;
  constPropSheetPagePointer.dwFlags = 128;
  constPropSheetPagePointer.pszTemplate = (LPCWSTR)34656;
  v7 = CreatePropertySheetPageW(&constPropSheetPagePointer);
  v8 = v7;
  if ( v7 )
  {
    _InterlockedIncrement((volatile signed __int32 *)this - 2);
    if ( a2(v7, a3) )
    {
      return 1;
    }
    else
    {
      DestroyPropertySheetPage(v8);
      return (unsigned int)-2147467259;
    }
  }
  return v6;
}
