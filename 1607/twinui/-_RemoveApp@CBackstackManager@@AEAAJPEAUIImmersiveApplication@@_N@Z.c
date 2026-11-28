/*
 * XREFs of ?_RemoveApp@CBackstackManager@@AEAAJPEAUIImmersiveApplication@@_N@Z @ 0x18015AD3C
 * Callers:
 *     ?ApplicationChanged@CBackstackManager@@UEAAJPEAUIImmersiveApplication@@W4IMM_APP_CHANGED@@PEAUHWND__@@@Z @ 0x18015B1C0 (-ApplicationChanged@CBackstackManager@@UEAAJPEAUIImmersiveApplication@@W4IMM_APP_CHANGED@@PEAUHW.c)
 *     ?ClearBackstack@CBackstackManager@@UEAAJXZ @ 0x1802EC1A0 (-ClearBackstack@CBackstackManager@@UEAAJXZ.c)
 *     ?RemoveApp@CBackstackManager@@UEAAJPEAUIImmersiveApplication@@@Z @ 0x1802EC6A0 (-RemoveApp@CBackstackManager@@UEAAJPEAUIImmersiveApplication@@@Z.c)
 * Callees:
 *     Template_z @ 0x1800830F4 (Template_z.c)
 *     ?GetViewForApplication@CApplicationViewManager@@UEAAJPEAUIImmersiveApplication@@PEAPEAUIApplicationView@@@Z @ 0x18008B070 (-GetViewForApplication@CApplicationViewManager@@UEAAJPEAUIImmersiveApplication@@PEAPEAUIApplicat.c)
 *     ?GetApplicationId@CImmersiveApp@@UEAAJPEAPEAG@Z @ 0x180099A80 (-GetApplicationId@CImmersiveApp@@UEAAJPEAPEAG@Z.c)
 *     ?InternalRelease@?$ComPtr@UIApplicationView@@@WRL@Microsoft@@IEAAKXZ @ 0x1800E4CD4 (-InternalRelease@-$ComPtr@UIApplicationView@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIApplicationViewCollection@@@WRL@Microsoft@@IEAAKXZ @ 0x180102884 (-InternalRelease@-$ComPtr@UIApplicationViewCollection@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_CleanupAppStateOnRemoval@CBackstackManager@@AEAAXPEAUIImmersiveApplication@@W4SWITCHER_REMOVAL_REASON@@_N@Z @ 0x18015ABE8 (-_CleanupAppStateOnRemoval@CBackstackManager@@AEAAXPEAUIImmersiveApplication@@W4SWITCHER_REMOVAL.c)
 *     ?SetBackstackTimestampForApp@BackstackHelpers@@YAJPEAUIImmersiveApplication@@AEBU_FILETIME@@@Z @ 0x18015B80C (-SetBackstackTimestampForApp@BackstackHelpers@@YAJPEAUIImmersiveApplication@@AEBU_FILETIME@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CBackstackManager::_RemoveApp(IUnknown **this, struct IImmersiveApplication *a2, char a3)
{
  const struct _FILETIME *v5; // r8
  RTL_SRWLOCK *v6; // rbx
  __int64 (__fastcall *v7)(RTL_SRWLOCK *, struct IImmersiveApplication *, struct IApplicationView **); // rax
  int ViewForApplication; // eax
  int v9; // ebx
  HRESULT (__fastcall *v10)(LPCWSTR *, LPWSTR *); // rax
  HRESULT ApplicationId; // eax
  __int64 v12; // rcx
  LPVOID pv; // [rsp+30h] [rbp+10h] BYREF
  void *ppvOut; // [rsp+48h] [rbp+28h] BYREF

  CBackstackManager::_CleanupAppStateOnRemoval((__int64)this, (__int64)a2, 1u, a3);
  ppvOut = 0LL;
  Microsoft::WRL::ComPtr<IApplicationViewCollection>::InternalRelease((__int64 *)&ppvOut);
  if ( IUnknown_QueryService(
         this[1],
         &GUID_2c08adf0_a386_4b35_9250_0fe183476fcc,
         &GUID_2c08adf0_a386_4b35_9250_0fe183476fcc,
         &ppvOut) >= 0 )
  {
    pv = 0LL;
    v6 = (RTL_SRWLOCK *)ppvOut;
    Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease((__int64 *)&pv);
    v7 = (__int64 (__fastcall *)(RTL_SRWLOCK *, struct IImmersiveApplication *, struct IApplicationView **))*((_QWORD *)v6->Ptr + 7);
    if ( v7 == CApplicationViewManager::GetViewForApplication )
      ViewForApplication = CApplicationViewManager::GetViewForApplication(v6, a2, (struct IApplicationView **)&pv);
    else
      ViewForApplication = v7(v6, a2, (struct IApplicationView **)&pv);
    if ( ViewForApplication >= 0 )
      (*(void (__fastcall **)(LPVOID, _QWORD))(*(_QWORD *)pv + 200LL))(pv, 0LL);
    Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease((__int64 *)&pv);
  }
  v9 = BackstackHelpers::SetBackstackTimestampForApp(
         a2,
         (struct IImmersiveApplication *)&BackstackHelpers::s_FILETIME_MIN,
         v5);
  if ( v9 >= 0 && (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
  {
    pv = 0LL;
    CoTaskMemFree(0LL);
    v10 = *(HRESULT (__fastcall **)(LPCWSTR *, LPWSTR *))(*(_QWORD *)a2 + 32LL);
    if ( v10 == CImmersiveApp::GetApplicationId )
      ApplicationId = CImmersiveApp::GetApplicationId((LPCWSTR *)a2, (LPWSTR *)&pv);
    else
      ApplicationId = v10((LPCWSTR *)a2, (LPWSTR *)&pv);
    if ( ApplicationId >= 0 && (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
      Template_z(v12, &BackstackManager_RemoveApp_Info, (const wchar_t *)pv);
    CoTaskMemFree(pv);
  }
  Microsoft::WRL::ComPtr<IApplicationViewCollection>::InternalRelease((__int64 *)&ppvOut);
  return (unsigned int)v9;
}
