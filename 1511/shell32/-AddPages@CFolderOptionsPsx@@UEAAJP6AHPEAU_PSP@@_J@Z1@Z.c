/*
 * XREFs of ?AddPages@CFolderOptionsPsx@@UEAAJP6AHPEAU_PSP@@_J@Z1@Z @ 0x1804B7C30
 * Callers:
 *     <none>
 * Callees:
 *     SHRegGetStringExW @ 0x1800C842C (SHRegGetStringExW.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     SHRestricted @ 0x1801074B0 (SHRestricted.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     memset_0 @ 0x180175306 (memset_0.c)
 *     ?Release@CFolderOptionsPsx@@UEAAKXZ @ 0x1804B7E60 (-Release@CFolderOptionsPsx@@UEAAKXZ.c)
 *     CreatePropertySheetPageW @ 0x180564658 (CreatePropertySheetPageW.c)
 *     DestroyPropertySheetPage @ 0x180564764 (DestroyPropertySheetPage.c)
 */

__int64 __fastcall CFolderOptionsPsx::AddPages(
        CFolderOptionsPsx *this,
        unsigned int (__fastcall *pObjectName)(HPROPSHEETPAGE, __int64),
        __int64 a3)
{
  LPVOID *ppv; // rdi
  LSTATUS String; // ebx
  RESTRICTIONS *v8; // rdi
  int v9; // r15d
  HPROPSHEETPAGE v10; // rax
  struct _PSP *v11; // r14
  PROPSHEETPAGEW_V4 constPropSheetPagePointer; // [rsp+30h] [rbp-D0h] BYREF
  IID rclsid; // [rsp+A0h] [rbp-60h] BYREF
  _WORD v15[40]; // [rsp+B0h] [rbp-50h] BYREF

  ppv = (LPVOID *)((char *)this + 48);
  if ( *((_QWORD *)this + 6) )
  {
    String = 0;
  }
  else
  {
    String = SHRegGetStringExW(
               HKEY_LOCAL_MACHINE,
               L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer",
               L"GlobalFolderSettings",
               2u,
               v15,
               0x27u);
    if ( String < 0 )
      return (unsigned int)String;
    if ( !(unsigned int)GUIDFromStringW(v15, &rclsid) )
      return (unsigned int)-2147467259;
    String = CoCreateInstance(&rclsid, 0LL, 1u, &GUID_ef8ad2d3_ae36_11d1_b2d2_006097df8c11, ppv);
    if ( String < 0 )
      return (unsigned int)String;
  }
  if ( !*((_QWORD *)this + 5) )
    IUnknown_QueryService(
      *((IUnknown **)this + 3),
      &IID_IShellBrowser,
      &GUID_dfbc7e30_f9e5_455f_88f8_fa98c1e494ca,
      (void **)this + 5);
  memset_0(&constPropSheetPagePointer.dwFlags, 0, 0x64uLL);
  v8 = (RESTRICTIONS *)&unk_180709938;
  constPropSheetPagePointer.hInstance = g_hinst;
  v9 = 0;
  constPropSheetPagePointer.dwSize = 104;
  constPropSheetPagePointer.pfnCallback = (LPFNPSPCALLBACKW)CFolderOptionsPsx::PropCallback;
  constPropSheetPagePointer.dwFlags = 128;
  constPropSheetPagePointer.lParam = (LPARAM)this;
  do
  {
    if ( !SHRestricted(*(v8 - 2)) && (!*(_QWORD *)v8 || (*(unsigned int (__fastcall **)(_QWORD))v8)(*(_QWORD *)v8)) )
    {
      constPropSheetPagePointer.pszTemplate = (LPCWSTR)*((_QWORD *)v8 - 3);
      constPropSheetPagePointer.pfnDlgProc = (DLGPROC)*((_QWORD *)v8 - 2);
      v10 = CreatePropertySheetPageW(&constPropSheetPagePointer);
      v11 = v10;
      if ( v10 )
      {
        _InterlockedIncrement((volatile signed __int32 *)this + 8);
        if ( !pObjectName(v10, a3) )
        {
          DestroyPropertySheetPage(v11);
          CFolderOptionsPsx::Release(this);
        }
      }
    }
    ++v9;
    v8 += 8;
  }
  while ( (unsigned __int64)v9 < 3 );
  return (unsigned int)String;
}
