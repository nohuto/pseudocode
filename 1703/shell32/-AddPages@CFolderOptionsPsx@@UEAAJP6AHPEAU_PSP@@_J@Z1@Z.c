/*
 * XREFs of ?AddPages@CFolderOptionsPsx@@UEAAJP6AHPEAU_PSP@@_J@Z1@Z @ 0x18043D010
 * Callers:
 *     <none>
 * Callees:
 *     ?SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z @ 0x1800B3D04 (-SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z.c)
 *     SHRestricted @ 0x1800CF300 (SHRestricted.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     memset_0 @ 0x180112296 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ?Release@CFolderOptionsPsx@@UEAAKXZ @ 0x18043D230 (-Release@CFolderOptionsPsx@@UEAAKXZ.c)
 *     CreatePropertySheetPageW @ 0x1804B33A0 (CreatePropertySheetPageW.c)
 *     DestroyPropertySheetPage @ 0x1804B3500 (DestroyPropertySheetPage.c)
 */

__int64 __fastcall CFolderOptionsPsx::AddPages(
        CFolderOptionsPsx *this,
        unsigned int (__fastcall *a2)(HPROPSHEETPAGE, __int64),
        __int64 a3)
{
  LPVOID *ppv; // rdi
  LSTATUS String; // ebx
  RESTRICTIONS *v8; // rdi
  unsigned int v9; // r14d
  HPROPSHEETPAGE v10; // rax
  struct _PSP *v11; // r15
  PROPSHEETPAGEW_V4 constPropSheetPagePointer; // [rsp+30h] [rbp-D0h] BYREF
  IID rclsid; // [rsp+A0h] [rbp-60h] BYREF
  unsigned __int16 v15[40]; // [rsp+B0h] [rbp-50h] BYREF

  ppv = (LPVOID *)((char *)this + 48);
  String = *((_QWORD *)this + 6) == 0LL ? 0x80004005 : 0;
  if ( !*((_QWORD *)this + 6) )
  {
    String = SHRegGetStringEx(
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
  }
  if ( String >= 0 )
  {
    if ( !*((_QWORD *)this + 5) )
      IUnknown_QueryService(
        *((IUnknown **)this + 3),
        &IID_IShellBrowser,
        &GUID_dfbc7e30_f9e5_455f_88f8_fa98c1e494ca,
        (void **)this + 5);
    memset_0(&constPropSheetPagePointer.dwFlags, 0, 0x64uLL);
    v8 = (RESTRICTIONS *)&unk_1805EBB28;
    constPropSheetPagePointer.hInstance = g_hinst;
    v9 = 0;
    constPropSheetPagePointer.dwSize = 104;
    constPropSheetPagePointer.pfnCallback = (LPFNPSPCALLBACKW)CFolderOptionsPsx::PropCallback;
    constPropSheetPagePointer.dwFlags = 128;
    constPropSheetPagePointer.lParam = (LPARAM)this;
    do
    {
      if ( !SHRestricted(*(v8 - 2)) && (!*(_QWORD *)v8 || (*(unsigned int (**)(void))v8)()) )
      {
        constPropSheetPagePointer.pszTemplate = (LPCWSTR)*((_QWORD *)v8 - 3);
        constPropSheetPagePointer.pfnDlgProc = (DLGPROC)*((_QWORD *)v8 - 2);
        v10 = CreatePropertySheetPageW(&constPropSheetPagePointer);
        v11 = v10;
        if ( v10 )
        {
          _InterlockedIncrement((volatile signed __int32 *)this + 8);
          if ( !a2(v10, a3) )
          {
            DestroyPropertySheetPage(v11);
            CFolderOptionsPsx::Release(this);
          }
        }
      }
      ++v9;
      v8 += 8;
    }
    while ( v9 < 3 );
  }
  return (unsigned int)String;
}
