/*
 * XREFs of ?GetMainWindowViewPreferenceSite@@YAJPEAUIMainWindowActivationInfo@Actions@ApplicationModel@Windows@@PEBG1PEAPEAUIUnknown@@@Z @ 0x18027DBAC
 * Callers:
 *     ?Execute@CMainWindowHandler@@UEAAJPEAUHSTRING__@@0PEAUIActivatedEventArgs@Activation@ApplicationModel@Windows@@PEAUIActionActivationInfo@Actions@56@@Z @ 0x18027D990 (-Execute@CMainWindowHandler@@UEAAJPEAUHSTRING__@@0PEAUIActivatedEventArgs@Activation@Application.c)
 *     _anonymous_namespace_::s_GetSiteForAppAssociatedWithUri @ 0x180281764 (_anonymous_namespace_--s_GetSiteForAppAssociatedWithUri.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??$MakeAndInitialize@VCSourceViewSizePreference@@V1@W4APPLICATION_VIEW_SIZE_PREFERENCE@@PEBGPEAUHWND__@@@Details@WRL@Microsoft@@YAJPEAPEAVCSourceViewSizePreference@@$$QEAW4APPLICATION_VIEW_SIZE_PREFERENCE@@$$QEAPEBG$$QEAPEAUHWND__@@@Z @ 0x18027D720 (--$MakeAndInitialize@VCSourceViewSizePreference@@V1@W4APPLICATION_VIEW_SIZE_PREFERENCE@@PEBGPEAU.c)
 *     ??$MakeAndInitialize@VCTargetViewSizePreference@@UIUnknown@@AEAW4APPLICATION_VIEW_SIZE_PREFERENCE@@PEAU2@@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@AEAW4APPLICATION_VIEW_SIZE_PREFERENCE@@$$QEAPEAU3@@Z @ 0x18027D7F8 (--$MakeAndInitialize@VCTargetViewSizePreference@@UIUnknown@@AEAW4APPLICATION_VIEW_SIZE_PREFERENC.c)
 *     ?GetTargetViewPreference@ImmersiveAssociationHelpers@@YAJPEBG0PEAW4APPLICATION_VIEW_SIZE_PREFERENCE@@@Z @ 0x18057A2EC (-GetTargetViewPreference@ImmersiveAssociationHelpers@@YAJPEBG0PEAW4APPLICATION_VIEW_SIZE_PREFERE.c)
 *     ?GetConnectedSearchPaneLauncherMode@@YAJPEAUIUnknown@@PEAUHWND__@@1PEAPEAU1@@Z @ 0x18058A830 (-GetConnectedSearchPaneLauncherMode@@YAJPEAUIUnknown@@PEAUHWND__@@1PEAPEAU1@@Z.c)
 *     ?GetConnectedSearchResultsLauncherMode@@YAJPEAUIUnknown@@PEAUHWND__@@PEAUIShellItem@@PEAPEAU1@@Z @ 0x18058A944 (-GetConnectedSearchResultsLauncherMode@@YAJPEAUIUnknown@@PEAUHWND__@@PEAUIShellItem@@PEAPEAU1@@Z.c)
 */

__int64 __fastcall GetMainWindowViewPreferenceSite(
        IUnknown *punk,
        const unsigned __int16 *a2,
        ImmersiveAssociationHelpers *this,
        struct IUnknown **a4)
{
  int Window; // ebx
  IUnknown_vtbl *v9; // rax
  enum APPLICATION_VIEW_SIZE_PREFERENCE *v10; // r9
  struct IUnknown *v11; // rcx
  struct IUnknown *v13; // rcx
  int v15; // [rsp+30h] [rbp-30h] BYREF
  HWND v16; // [rsp+38h] [rbp-28h] BYREF
  HSTRING string; // [rsp+40h] [rbp-20h] BYREF
  HWND phwnd; // [rsp+48h] [rbp-18h] BYREF
  HWND v19[2]; // [rsp+50h] [rbp-10h] BYREF
  HWND v20; // [rsp+90h] [rbp+30h] BYREF
  int v21; // [rsp+A8h] [rbp+48h] BYREF

  *a4 = 0LL;
  Window = ((__int64 (__fastcall *)(IUnknown *, int *))punk->__vftable[2].Release)(punk, &v21);
  if ( Window < 0 )
    return (unsigned int)Window;
  switch ( v21 )
  {
    case 0:
      goto LABEL_17;
    case 1:
      Window = IUnknown_GetWindow(punk, &v20);
      if ( Window < 0 )
        return (unsigned int)Window;
      return (unsigned int)GetConnectedSearchResultsLauncherMode(v11, v20, 0LL, a4);
    case 3:
LABEL_17:
      Window = IUnknown_GetWindow(punk, v19);
      if ( Window < 0 )
        return (unsigned int)Window;
      Window = ((__int64 (__fastcall *)(IUnknown *, HWND *))punk->__vftable[3].AddRef)(punk, &v20);
      if ( Window < 0 )
        return (unsigned int)Window;
      return (unsigned int)GetConnectedSearchPaneLauncherMode(v13, v19[0], v20, a4);
  }
  Window = ((__int64 (__fastcall *)(IUnknown *, int *))punk->__vftable[2].AddRef)(punk, &v15);
  if ( Window >= 0 )
  {
    string = 0LL;
    WindowsDeleteString(0LL);
    v9 = punk->__vftable;
    string = 0LL;
    Window = ((__int64 (__fastcall *)(IUnknown *, HSTRING *))v9[2].QueryInterface)(punk, &string);
    if ( Window >= 0 )
    {
      Window = IUnknown_GetWindow(punk, &phwnd);
      if ( Window >= 0 )
      {
        v16 = 0LL;
        v19[0] = (HWND)WindowsGetStringRawBuffer(string, 0LL);
        LODWORD(v20) = v15;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v16);
        Window = Microsoft::WRL::Details::MakeAndInitialize<CSourceViewSizePreference,CSourceViewSizePreference,enum APPLICATION_VIEW_SIZE_PREFERENCE,unsigned short const *,HWND__ *>(
                   (__int64 *)&v16,
                   (unsigned int *)&v20,
                   (__int64 *)v19,
                   (__int64 *)&phwnd);
        if ( Window >= 0 )
        {
          LODWORD(v20) = 0;
          if ( CompareStringOrdinal((LPCWCH)a2, -1, L"Windows.Launch", -1, 1) != 2 )
            Window = ImmersiveAssociationHelpers::GetTargetViewPreference(this, a2, (const unsigned __int16 *)&v20, v10);
          if ( Window >= 0 )
          {
            v19[0] = v16;
            Window = Microsoft::WRL::Details::MakeAndInitialize<CTargetViewSizePreference,IUnknown,enum APPLICATION_VIEW_SIZE_PREFERENCE &,IUnknown *>(
                       a4,
                       (int *)&v20,
                       (__int64 *)v19);
          }
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v16);
      }
    }
    WindowsDeleteString(string);
  }
  return (unsigned int)Window;
}
