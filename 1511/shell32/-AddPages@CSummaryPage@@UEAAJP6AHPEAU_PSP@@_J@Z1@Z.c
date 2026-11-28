/*
 * XREFs of ?AddPages@CSummaryPage@@UEAAJP6AHPEAU_PSP@@_J@Z1@Z @ 0x1803A5260
 * Callers:
 *     <none>
 * Callees:
 *     TemplateEventDescriptor @ 0x18006D3A0 (TemplateEventDescriptor.c)
 *     InitCommonControlsEx @ 0x1800DCF74 (InitCommonControlsEx.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     memset_0 @ 0x180175306 (memset_0.c)
 *     ?CreateInstance@CLicensePage@@SAJPEAUIShellItemArray@@AEBU_GUID@@PEAPEAX@Z @ 0x1803A5838 (-CreateInstance@CLicensePage@@SAJPEAUIShellItemArray@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?_OpenFirstItem@CSummaryPage@@AEAAJXZ @ 0x1803A7238 (-_OpenFirstItem@CSummaryPage@@AEAAJXZ.c)
 *     CreatePropertySheetPageW @ 0x180564658 (CreatePropertySheetPageW.c)
 *     DestroyPropertySheetPage @ 0x180564764 (DestroyPropertySheetPage.c)
 */

__int64 __fastcall CSummaryPage::AddPages(
        CSummaryPage *this,
        unsigned int (__fastcall *a2)(HPROPSHEETPAGE, __int64),
        __int64 a3)
{
  int Item; // esi
  HPROPSHEETPAGE v7; // rax
  const struct _GUID *v8; // rdx
  struct _PSP *v9; // rdi
  void *v11; // [rsp+20h] [rbp-59h] BYREF
  PROPSHEETPAGEW_V4 constPropSheetPagePointer; // [rsp+30h] [rbp-49h] BYREF
  INITCOMMONCONTROLSEX picce; // [rsp+A0h] [rbp+27h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &DetailsPropertyPage_AddPages_Start);
  *((_DWORD *)this + 9) = 1;
  Item = CSummaryPage::_OpenFirstItem((CSummaryPage *)((char *)this - 8));
  if ( Item >= 0 )
  {
    picce.dwSize = 8;
    picce.dwICC = 49152;
    InitCommonControlsEx(&picce);
    memset_0(&constPropSheetPagePointer.dwFlags, 0, 0x64uLL);
    constPropSheetPagePointer.hInstance = g_hinst;
    constPropSheetPagePointer.pfnDlgProc = (DLGPROC)CSummaryPage::s_PropSheetDlgProc;
    constPropSheetPagePointer.pfnCallback = (LPFNPSPCALLBACKW)CSummaryPage::s_PageCallback;
    constPropSheetPagePointer.dwSize = 104;
    constPropSheetPagePointer.dwFlags = 128;
    constPropSheetPagePointer.pszTemplate = (LPCWSTR)16816;
    constPropSheetPagePointer.lParam = (LPARAM)this - 8;
    v7 = CreatePropertySheetPageW(&constPropSheetPagePointer);
    v9 = v7;
    if ( v7 )
    {
      if ( a2(v7, a3) )
        Item = 0;
      else
        DestroyPropertySheetPage(v9);
    }
    if ( *((_DWORD *)this + 23)
      && *((_DWORD *)this + 16) == 1
      && CLicensePage::CreateInstance(*((struct IShellItemArray **)this + 7), v8, &v11) >= 0 )
    {
      (*(void (__fastcall **)(void *, unsigned int (__fastcall *)(HPROPSHEETPAGE, __int64), __int64))(*(_QWORD *)v11 + 24LL))(
        v11,
        a2,
        a3);
      (*(void (__fastcall **)(void *))(*(_QWORD *)v11 + 16LL))(v11);
    }
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &DetailsPropertyPage_AddPages_Stop);
  return (unsigned int)Item;
}
