/*
 * XREFs of ?OnSingletonInit@CContinuumSettingSingleton@ContinuumSetting@SystemSettings@@MEAAJXZ @ 0x1801E3FC0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800115B0 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800138A0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x18001ACCC (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     __security_check_cookie @ 0x18001B5E0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006DD28 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$ActivateInstance@V?$ComPtr@UIPackageManagerInternal@Internal@Deployment@Management@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIPackageManagerInternal@Internal@Deployment@Management@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1801E064C (--$ActivateInstance@V-$ComPtr@UIPackageManagerInternal@Internal@Deployment@Management@Windows@@@.c)
 *     ??$As@UIWiFiStatus@Miracast@Streaming@Media@Windows@@@?$ComPtr@UIMiracastReceiver@Miracast@Streaming@Media@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIWiFiStatus@Miracast@Streaming@Media@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x1801E06E8 (--$As@UIWiFiStatus@Miracast@Streaming@Media@Windows@@@-$ComPtr@UIMiracastReceiver@Miracast@Strea.c)
 *     ?WaitForDeploymentOperation@Deployment@Management@Windows@@YAJKPEAU?$IAsyncOperationWithProgress@PEAVDeploymentResult@Deployment@Management@Windows@@UDeploymentProgress@234@@Foundation@3@PEAU?$IAsyncOperationProgressHandler@PEAVDeploymentResult@Deployment@Management@Windows@@UDeploymentProgress@234@@53@PEAU?$IAsyncOperationWithProgressCompletedHandler@PEAVDeploymentResult@Deployment@Management@Windows@@UDeploymentProgress@234@@53@PEAPEAUIDeploymentResult@123@@Z @ 0x1801E582C (-WaitForDeploymentOperation@Deployment@Management@Windows@@YAJKPEAU-$IAsyncOperationWithProgress.c)
 */

__int64 __fastcall SystemSettings::ContinuumSetting::CContinuumSettingSingleton::OnSingletonInit(__int64 *pv)
{
  int ActivationFactory; // eax
  unsigned int v3; // ebx
  __int64 v4; // rbx
  int v5; // eax
  __int64 v6; // rdx
  int v7; // eax
  __int64 v8; // rdx
  _TP_TIMER *ThreadpoolTimer; // rax
  DWORD v10; // r8d
  int v11; // eax
  __int64 v12; // rbx
  int v13; // eax
  int v14; // ecx
  int v15; // r8d
  int v16; // r9d
  __int64 v17; // rcx
  __int64 v19; // [rsp+38h] [rbp-29h] BYREF
  __int64 (__fastcall ***v20)(_QWORD, GUID *, char *); // [rsp+40h] [rbp-21h] BYREF
  __int64 v21; // [rsp+48h] [rbp-19h] BYREF
  __int64 v22; // [rsp+50h] [rbp-11h] BYREF
  __int64 v23; // [rsp+58h] [rbp-9h] BYREF
  _FILETIME pftDueTime; // [rsp+60h] [rbp-1h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+68h] [rbp+7h] BYREF
  __int64 v26; // [rsp+80h] [rbp+1Fh]
  HSTRING_HEADER v27; // [rsp+88h] [rbp+27h] BYREF
  __int64 v28; // [rsp+A0h] [rbp+3Fh]
  wil::details::in1diag3 *retaddr; // [rsp+C0h] [rbp+5Fh]

  v21 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v21);
  v26 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.Media.Streaming.Miracast.MiracastReceiver",
    0x32u,
    0x31u);
  ActivationFactory = RoGetActivationFactory(v26, &GUID_00000035_0000_0000_c000_000000000046, &v21);
  v3 = ActivationFactory;
  if ( ActivationFactory >= 0 )
  {
    v20 = 0LL;
    v4 = v21;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v20);
    v5 = (*(__int64 (__fastcall **)(__int64, __int64 (__fastcall ****)(_QWORD, GUID *, char *)))(*(_QWORD *)v4 + 48LL))(
           v4,
           &v20);
    v3 = v5;
    if ( v5 < 0 )
    {
      v6 = 106LL;
LABEL_7:
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)v6,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\continuum\\lib\\continuumsetting.cpp",
        (const char *)(unsigned int)v5);
LABEL_25:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v20);
      goto LABEL_26;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(pv + 21);
    v5 = (**v20)(v20, &GUID_2fa989ed_dcf3_4f8d_8ed7_d27148a755bb, (char *)pv + 168);
    v3 = v5;
    if ( v5 < 0 )
    {
      v6 = 107LL;
      goto LABEL_7;
    }
    v23 = 0LL;
    v7 = Microsoft::WRL::ComPtr<Windows::Media::Streaming::Miracast::IMiracastReceiver>::As<Windows::Media::Streaming::Miracast::IWiFiStatus>(
           pv + 21,
           &v23);
    v3 = v7;
    if ( v7 >= 0 )
    {
      v7 = (*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v23 + 48LL))(v23, (char *)pv + 176);
      v3 = v7;
      if ( v7 >= 0 )
      {
        if ( !*((_DWORD *)pv + 44) )
        {
          ThreadpoolTimer = CreateThreadpoolTimer(
                              SystemSettings::ContinuumSetting::CContinuumSettingSingleton::s_TimerCallback,
                              pv,
                              0LL);
          pv[23] = (__int64)ThreadpoolTimer;
          if ( ThreadpoolTimer )
          {
            pftDueTime.dwHighDateTime = -1;
            v10 = *((_DWORD *)pv + 48);
            pftDueTime.dwLowDateTime = -100000000;
            SetThreadpoolTimer(ThreadpoolTimer, &pftDueTime, v10, 0);
          }
        }
        v22 = 0LL;
        v28 = 0LL;
        Microsoft::WRL::Wrappers::HStringReference::CreateReference(
          &v27,
          L"Windows.Management.Deployment.Internal.PackageManagerInternal",
          0x3Eu,
          0x3Du);
        v11 = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::Management::Deployment::Internal::IPackageManagerInternal>>(
                v28,
                &v22);
        v3 = v11;
        if ( v11 >= 0 )
        {
          v19 = 0LL;
          v12 = v22;
          v26 = 0LL;
          Microsoft::WRL::Wrappers::HStringReference::CreateReference(
            &hstringHeader,
            L"Microsoft.PPIProjection_cw5n1h2txyewy",
            0x26u,
            0x25u);
          v13 = (*(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v12 + 256LL))(v12, v26, &v19);
          if ( v13 < 0
            || (v13 = Windows::Management::Deployment::WaitForDeploymentOperation(v14, v19, v15, v16), v13 < 0) )
          {
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              132LL,
              (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\continuum\\lib\\continuumsetting.cpp",
              (const char *)(unsigned int)v13);
          }
          v17 = v19;
          v3 = 0;
          if ( v19 )
          {
            v19 = 0LL;
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
          }
        }
        else
        {
          wil::details::in1diag3::Return_Hr_NoOriginate(
            retaddr,
            (void *)0x7A,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\continuum\\lib\\continuumsetting.cpp",
            (const char *)(unsigned int)v11);
        }
        v28 = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v22);
        goto LABEL_24;
      }
      v8 = 110LL;
    }
    else
    {
      v8 = 109LL;
    }
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)v8,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\continuum\\lib\\continuumsetting.cpp",
      (const char *)(unsigned int)v7);
LABEL_24:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v23);
    goto LABEL_25;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    (void *)0x68,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\continuum\\lib\\continuumsetting.cpp",
    (const char *)(unsigned int)ActivationFactory);
LABEL_26:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v21);
  return v3;
}
