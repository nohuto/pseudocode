/*
 * XREFs of ?HandleDestruction@CImmersiveWindowManager@@UEAA?AW4WINDOW_DESTROYED_RESULT@@PEAUIImmersiveApplicationInternal@@AEBVCTaskWindowFinder@@PEAPEAUITaskWindow@@@Z @ 0x18016BCD0
 * Callers:
 *     ?_RemoveWindowFromGlom@CApplicationManager@@AEAAXAEBVCTaskWindowFinder@@PEAUIImmersiveApplicationInternal@@W4RemoveWindowReason@1@PEAPEAUITaskWindow@@@Z @ 0x1800777EC (-_RemoveWindowFromGlom@CApplicationManager@@AEAAXAEBVCTaskWindowFinder@@PEAUIImmersiveApplicatio.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180006FAC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?GetApplicationState@CImmersiveApp@@UEBA?AW4IMM_APP_STATE@@XZ @ 0x180097580 (-GetApplicationState@CImmersiveApp@@UEBA-AW4IMM_APP_STATE@@XZ.c)
 *     ?HandleDestruction@CImmersiveApp@@UEAA?AW4WINDOW_DESTROYED_RESULT@@AEBVCTaskWindowFinder@@PEAPEAUITaskWindow@@@Z @ 0x1800978D0 (-HandleDestruction@CImmersiveApp@@UEAA-AW4WINDOW_DESTROYED_RESULT@@AEBVCTaskWindowFinder@@PEAPEA.c)
 *     ?GetViewDataInternal@CImmersiveApp@@UEBAJPEAUIMMAPP_APPLICATION_VIEW_DATA@@@Z @ 0x180098B20 (-GetViewDataInternal@CImmersiveApp@@UEBAJPEAUIMMAPP_APPLICATION_VIEW_DATA@@@Z.c)
 *     ??$GetAppPosition@VCImmersiveAppFinderByApplication@@@?$CActivationBasedCollection@V?$ComPtr@UIImmersiveApplicationInternal@@@WRL@Microsoft@@@@QEBAJAEBVCImmersiveAppFinderByApplication@@_KPEA_K@Z @ 0x18016C108 (--$GetAppPosition@VCImmersiveAppFinderByApplication@@@-$CActivationBasedCollection@V-$ComPtr@UII.c)
 *     ?PositionAppAtEnd@?$CActivationBasedCollection@V?$ComPtr@UIImmersiveApplicationInternal@@@WRL@Microsoft@@@@QEAAJAEBV?$ComPtr@UIImmersiveApplicationInternal@@@WRL@Microsoft@@_K@Z @ 0x18016C13C (-PositionAppAtEnd@-$CActivationBasedCollection@V-$ComPtr@UIImmersiveApplicationInternal@@@WRL@Mi.c)
 *     ??0CImmersiveAppFinderByApplication@@QEAA@PEAUIImmersiveApplicationInternal@@@Z @ 0x18016CAB0 (--0CImmersiveAppFinderByApplication@@QEAA@PEAUIImmersiveApplicationInternal@@@Z.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CImmersiveWindowManager::HandleDestruction(
        __int64 a1,
        CImmersiveApp *a2,
        const struct CTaskWindowFinder *a3,
        struct ITaskWindow **a4)
{
  __int64 (__fastcall *v8)(__int64); // rax
  char ApplicationState; // al
  bool v10; // bp
  __int64 (__fastcall *v11)(CImmersiveApp *, struct IMMAPP_APPLICATION_VIEW_DATA *); // rax
  __int64 (__fastcall *v12)(__int64, const struct CTaskWindowFinder *, struct ITaskWindow **); // rax
  unsigned int v13; // eax
  unsigned int v14; // esi
  CImmersiveAppFinderByApplication *v15; // rax
  __int64 v16; // r8
  CImmersiveApp *v18; // [rsp+20h] [rbp-88h] BYREF
  __int64 v19; // [rsp+28h] [rbp-80h] BYREF
  __int64 v20[2]; // [rsp+30h] [rbp-78h] BYREF
  _BYTE v21[48]; // [rsp+40h] [rbp-68h] BYREF

  v20[1] = -2LL;
  *a4 = 0LL;
  v8 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)a2 + 280LL);
  if ( v8 == CImmersiveApp::GetApplicationState )
    ApplicationState = CImmersiveApp::GetApplicationState((__int64)a2);
  else
    ApplicationState = v8((__int64)a2);
  v10 = (ApplicationState & 2) != 0;
  v11 = *(__int64 (__fastcall **)(CImmersiveApp *, struct IMMAPP_APPLICATION_VIEW_DATA *))(*(_QWORD *)a2 + 344LL);
  if ( v11 == CImmersiveApp::GetViewDataInternal )
    CImmersiveApp::GetViewDataInternal(a2, (struct IMMAPP_APPLICATION_VIEW_DATA *)v21);
  else
    v11(a2, (struct IMMAPP_APPLICATION_VIEW_DATA *)v21);
  v12 = *(__int64 (__fastcall **)(__int64, const struct CTaskWindowFinder *, struct ITaskWindow **))(*(_QWORD *)a2 + 80LL);
  if ( v12 == CImmersiveApp::HandleDestruction )
    v13 = CImmersiveApp::HandleDestruction((__int64)a2, a3, a4);
  else
    v13 = v12((__int64)a2, a3, a4);
  v14 = v13;
  if ( v13 == 2 || v13 == 4 )
  {
    *(_BYTE *)(a1 + 72) = 0;
  }
  else if ( v13 == 5 )
  {
    v19 = 0LL;
    v15 = CImmersiveAppFinderByApplication::CImmersiveAppFinderByApplication(
            (CImmersiveAppFinderByApplication *)v20,
            a2);
    CActivationBasedCollection<Microsoft::WRL::ComPtr<IImmersiveApplicationInternal>>::GetAppPosition<CImmersiveAppFinderByApplication>(
      a1 + 32,
      v15,
      v16,
      &v19);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v20);
    v18 = a2;
    Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((__int64 *)&v18);
    CActivationBasedCollection<Microsoft::WRL::ComPtr<IImmersiveApplicationInternal>>::PositionAppAtEnd(
      a1 + 32,
      &v18,
      v19);
    if ( v10 )
      *(_BYTE *)(a1 + 72) = 0;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v18);
  }
  return v14;
}
