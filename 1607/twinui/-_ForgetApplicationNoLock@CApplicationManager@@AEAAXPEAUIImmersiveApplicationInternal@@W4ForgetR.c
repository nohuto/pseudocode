/*
 * XREFs of ?_ForgetApplicationNoLock@CApplicationManager@@AEAAXPEAUIImmersiveApplicationInternal@@W4ForgetReason@@@Z @ 0x18007703C
 * Callers:
 *     ?_GetLastActiveModernWindowForActivation@CApplicationManager@@AEAAJPEAPEAUHWND__@@@Z @ 0x18000D398 (-_GetLastActiveModernWindowForActivation@CApplicationManager@@AEAAJPEAPEAUHWND__@@@Z.c)
 *     ?_PrepareAppForActivation@CApplicationManager@@AEAAJW4IAM_ACTIVATE_APPLICATION_OPTION@@PEAUIImmersiveApplication@@PEAPEAUHWND__@@@Z @ 0x180077138 (-_PrepareAppForActivation@CApplicationManager@@AEAAJW4IAM_ACTIVATE_APPLICATION_OPTION@@PEAUIImme.c)
 *     ?_RemoveWindowFromGlom@CApplicationManager@@AEAAXAEBVCTaskWindowFinder@@PEAUIImmersiveApplicationInternal@@W4RemoveWindowReason@1@PEAPEAUITaskWindow@@@Z @ 0x1800777EC (-_RemoveWindowFromGlom@CApplicationManager@@AEAAXAEBVCTaskWindowFinder@@PEAUIImmersiveApplicatio.c)
 *     ??$ForEachBackwards@V_lambda_ec20f1c18de424a8cf5f8595593a6052_@@@?$CActivationBasedCollection@V?$ComPtr@UIImmersiveApplicationInternal@@@WRL@Microsoft@@@@QEBAXAEBV_lambda_ec20f1c18de424a8cf5f8595593a6052_@@@Z @ 0x18028C130 (--$ForEachBackwards@V_lambda_ec20f1c18de424a8cf5f8595593a6052_@@@-$CActivationBasedCollection@V-.c)
 *     ?ForgetAllApplications@CApplicationManager@@UEAAXXZ @ 0x18028EBA0 (-ForgetAllApplications@CApplicationManager@@UEAAXXZ.c)
 *     ?ForgetApplication@CApplicationManager@@UEAAJPEBG@Z @ 0x18028EC40 (-ForgetApplication@CApplicationManager@@UEAAJPEBG@Z.c)
 *     ?ForgetApplicationsInPackage@CApplicationManager@@UEAAJPEBG@Z @ 0x18028ED10 (-ForgetApplicationsInPackage@CApplicationManager@@UEAAJPEBG@Z.c)
 *     ?TransferAllWindowsBetweenGloms@CApplicationManager@@UEAAJPEAUIImmersiveApplicationInternal@@0PEBUTransferWindowOptions@@@Z @ 0x1802923F0 (-TransferAllWindowsBetweenGloms@CApplicationManager@@UEAAJPEAUIImmersiveApplicationInternal@@0PE.c)
 *     ?UnensureApplication@CApplicationManager@@UEAAJPEAUIImmersiveApplicationInternal@@@Z @ 0x180292890 (-UnensureApplication@CApplicationManager@@UEAAJPEAUIImmersiveApplicationInternal@@@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180006FAC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_RemoveApplication@CApplicationManager@@AEAAXPEAUIImmersiveApplicationInternal@@@Z @ 0x1800775C4 (-_RemoveApplication@CApplicationManager@@AEAAXPEAUIImmersiveApplicationInternal@@@Z.c)
 *     ?_UpdatePerApplicationDataIfNeeded@CApplicationManager@@AEAAXPEAUIImmersiveApplicationInternal@@PEAUHWND__@@W4UpdateAppDataReason@1@@Z @ 0x18007A074 (-_UpdatePerApplicationDataIfNeeded@CApplicationManager@@AEAAXPEAUIImmersiveApplicat_ea_18007A074.c)
 *     ?ForgetThisApp@CImmersiveApp@@UEAAXW4ForgetReason@@PEA_N@Z @ 0x1800975A0 (-ForgetThisApp@CImmersiveApp@@UEAAXW4ForgetReason@@PEA_N@Z.c)
 *     ?GetApplicationIdInternal@CImmersiveApp@@UEAAPEBGXZ @ 0x180098260 (-GetApplicationIdInternal@CImmersiveApp@@UEAAPEBGXZ.c)
 *     ?DeleteItem@?$CStringHashTable@UPER_APPLICATION_DATA@@VCStringHashPolicy@@VCStringCompare@@@@QEAAJAEBQEBG@Z @ 0x18015094C (-DeleteItem@-$CStringHashTable@UPER_APPLICATION_DATA@@VCStringHashPolicy@@VCStringCompare@@@@QEA.c)
 *     ??$GetAppPosition@VCImmersiveAppFinderByAppId@@@?$CActivationBasedCollection@V?$ComPtr@UIImmersiveApplicationInternal@@@WRL@Microsoft@@@@QEBAJAEBVCImmersiveAppFinderByAppId@@_KPEA_K@Z @ 0x18016C0C8 (--$GetAppPosition@VCImmersiveAppFinderByAppId@@@-$CActivationBasedCollection@V-$ComPtr@UIImmersi.c)
 *     ?InternalRelease@?$ComPtr@UIObjectCollection@@@WRL@Microsoft@@IEAAKXZ @ 0x18018B358 (-InternalRelease@-$ComPtr@UIObjectCollection@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_S @ 0x180284A30 (WPP_SF_S.c)
 *     WPP_SF_qSdL @ 0x180293684 (WPP_SF_qSdL.c)
 */

// Hidden C++ exception states: #wind=3
PVOID __fastcall CApplicationManager::_ForgetApplicationNoLock(
        CApplicationManager *a1,
        struct IImmersiveApplicationInternal *a2,
        unsigned int a3)
{
  char v3; // si
  void (__fastcall *v6)(struct IImmersiveApplicationInternal *, _QWORD, char *); // rax
  const unsigned __int16 *(__fastcall *v7)(CImmersiveApp *__hidden); // rax
  const unsigned __int16 *ApplicationIdInternal; // rax
  __int64 v9; // r8
  PVOID result; // rax
  const unsigned __int16 *(__fastcall *v11)(CImmersiveApp *__hidden); // rax
  const unsigned __int16 *v12; // rax
  char v13; // bl
  __int64 v14; // rax
  __int64 v15; // rax
  unsigned int i; // esi
  __int64 v17; // rbx
  void *v18; // [rsp+80h] [rbp+30h] BYREF
  __int64 v19; // [rsp+88h] [rbp+38h] BYREF
  char v20; // [rsp+90h] [rbp+40h] BYREF
  __int64 v21; // [rsp+98h] [rbp+48h] BYREF

  v3 = a3;
  v6 = *(void (__fastcall **)(struct IImmersiveApplicationInternal *, _QWORD, char *))(*(_QWORD *)a2 + 152LL);
  if ( (char *)v6 == (char *)CImmersiveApp::ForgetThisApp )
    CImmersiveApp::ForgetThisApp(a2, a3, &v20);
  else
    v6(a2, a3, &v20);
  CApplicationManager::_RemoveApplication(a1, a2);
  if ( (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    v13 = (*(__int64 (__fastcall **)(struct IImmersiveApplicationInternal *))(*(_QWORD *)a2 + 160LL))(a2);
    v14 = (*(__int64 (__fastcall **)(struct IImmersiveApplicationInternal *))(*(_QWORD *)a2 + 24LL))(a2);
    WPP_SF_qSdL(*((_QWORD *)WPP_GLOBAL_Control + 2), v14, v13, v3);
  }
  v7 = *(const unsigned __int16 *(__fastcall **)(CImmersiveApp *__hidden))(*(_QWORD *)a2 + 24LL);
  if ( v7 == CImmersiveApp::GetApplicationIdInternal )
    ApplicationIdInternal = CImmersiveApp::GetApplicationIdInternal(a2);
  else
    ApplicationIdInternal = v7(a2);
  v18 = (void *)ApplicationIdInternal;
  result = (PVOID)CActivationBasedCollection<Microsoft::WRL::ComPtr<IImmersiveApplicationInternal>>::GetAppPosition<CImmersiveAppFinderByAppId>(
                    (char *)a1 + 560,
                    &v18,
                    v9,
                    &v19);
  if ( (int)result < 0 )
  {
    v11 = *(const unsigned __int16 *(__fastcall **)(CImmersiveApp *__hidden))(*(_QWORD *)a2 + 24LL);
    v12 = v11 == CImmersiveApp::GetApplicationIdInternal ? CImmersiveApp::GetApplicationIdInternal(a2) : v11(a2);
    v18 = (void *)v12;
    CStringHashTable<PER_APPLICATION_DATA,CStringHashPolicy,CStringCompare>::DeleteItem((char *)a1 + 792, &v18);
    result = WPP_GLOBAL_Control;
    if ( (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      v15 = (*(__int64 (__fastcall **)(struct IImmersiveApplicationInternal *))(*(_QWORD *)a2 + 24LL))(a2);
      result = (PVOID)WPP_SF_S(
                        *((_QWORD *)WPP_GLOBAL_Control + 2),
                        17LL,
                        &WPP_926152192fb336dae1708b24a40ca516_Traceguids,
                        v15);
    }
  }
  if ( v20 )
  {
    v18 = a2;
    Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((__int64 *)&v18);
    (*(void (__fastcall **)(_QWORD *, void **))(*((_QWORD *)a1 + 80) + 8LL))((_QWORD *)a1 + 80, &v18);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v18);
    v19 = 0LL;
    Microsoft::WRL::ComPtr<IObjectCollection>::InternalRelease(&v19);
    if ( (*(int (__fastcall **)(struct IImmersiveApplicationInternal *, __int64, GUID *, __int64 *))(*(_QWORD *)a2 + 352LL))(
           a2,
           1LL,
           &GUID_5632b1a4_e38a_400a_928a_d4cd63230295,
           &v19) >= 0 )
    {
      v18 = 0LL;
      for ( i = 0; ; ++i )
      {
        v17 = v19;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v18);
        if ( (*(int (__fastcall **)(__int64, _QWORD, GUID *, void **))(*(_QWORD *)v17 + 32LL))(
               v17,
               i,
               &GUID_c6636ec2_eba1_4e6d_a995_8fa14b8b2891,
               &v18) < 0 )
          break;
        if ( (*(int (__fastcall **)(void *, __int64 *))(*(_QWORD *)v18 + 32LL))(v18, &v21) >= 0 )
          CApplicationManager::_UpdatePerApplicationDataIfNeeded(a1, a2, v21, 1LL);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v18);
    }
    return (PVOID)Microsoft::WRL::ComPtr<IObjectCollection>::InternalRelease(&v19);
  }
  return result;
}
