/*
 * XREFs of ?_PrepareAppForActivation@CApplicationManager@@AEAAJW4IAM_ACTIVATE_APPLICATION_OPTION@@PEAUIImmersiveApplication@@PEAPEAUHWND__@@@Z @ 0x180077138
 * Callers:
 *     ?ActivateApplicationInternal@CApplicationManager@@UEAAJW4IAM_ACTIVATE_APPLICATION_OPTION@@PEAUIImmersiveApplication@@@Z @ 0x18007D200 (-ActivateApplicationInternal@CApplicationManager@@UEAAJW4IAM_ACTIVATE_APPLICATION_OPTION@@PEAUII.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180006FAC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$_FindFirstApplication@VCImmersiveAppFinderByApplication@@@CApplicationManager@@AEAAJAEBVCImmersiveAppFinderByApplication@@PEAPEAUIImmersiveApplicationInternal@@PEA_K@Z @ 0x180076DCC (--$_FindFirstApplication@VCImmersiveAppFinderByApplication@@@CApplicationManager@@AEAAJAEBVCImme.c)
 *     ?_ForgetApplicationNoLock@CApplicationManager@@AEAAXPEAUIImmersiveApplicationInternal@@W4ForgetReason@@@Z @ 0x18007703C (-_ForgetApplicationNoLock@CApplicationManager@@AEAAXPEAUIImmersiveApplicationInternal@@W4ForgetR.c)
 *     ?GetWindowAndPrepareForActivation@CImmersiveApp@@UEAAJW4IAM_ACTIVATE_APPLICATION_OPTION@@PEAPEAUHWND__@@@Z @ 0x180096FE0 (-GetWindowAndPrepareForActivation@CImmersiveApp@@UEAAJW4IAM_ACTIVATE_APPLICATION_OPTION@@PEAPEAU.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CApplicationManager::_PrepareAppForActivation(
        CApplicationManager *a1,
        unsigned int a2,
        __int64 a3,
        _QWORD *a4)
{
  int First; // ebx
  __int64 (__fastcall *v8)(struct IImmersiveApplicationInternal *, _QWORD, __int64 *); // rax
  int WindowAndPrepareForActivation; // eax
  struct IImmersiveApplicationInternal *v11; // [rsp+50h] [rbp+20h] BYREF
  __int64 v12; // [rsp+68h] [rbp+38h] BYREF

  if ( a4 )
    *a4 = 0LL;
  if ( *((_DWORD *)a1 + 188) == 2 )
  {
    v11 = 0LL;
    v12 = a3;
    Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(&v12);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v11);
    First = CApplicationManager::_FindFirstApplication<CImmersiveAppFinderByApplication>(
              (__int64)a1,
              (int)&v12,
              &v11,
              0LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v12);
    if ( First >= 0 )
    {
      v8 = *(__int64 (__fastcall **)(struct IImmersiveApplicationInternal *, _QWORD, __int64 *))(*(_QWORD *)v11 + 312LL);
      if ( (char *)v8 == (char *)CImmersiveApp::GetWindowAndPrepareForActivation )
        WindowAndPrepareForActivation = CImmersiveApp::GetWindowAndPrepareForActivation(v11, a2, &v12);
      else
        WindowAndPrepareForActivation = v8(v11, a2, &v12);
      First = WindowAndPrepareForActivation;
      if ( WindowAndPrepareForActivation == -2147023598 )
      {
        CApplicationManager::_ForgetApplicationNoLock(a1, v11, 1u);
      }
      else if ( WindowAndPrepareForActivation >= 0 && a4 )
      {
        *a4 = v12;
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v11);
  }
  else
  {
    return (unsigned int)-2147024891;
  }
  return (unsigned int)First;
}
