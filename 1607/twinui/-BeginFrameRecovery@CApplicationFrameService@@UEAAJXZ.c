/*
 * XREFs of ?BeginFrameRecovery@CApplicationFrameService@@UEAAJXZ @ 0x180105550
 * Callers:
 *     ?SubscribeToServices@CApplicationManager@@UEAAJPEAUIServiceProvider@@@Z @ 0x18007D730 (-SubscribeToServices@CApplicationManager@@UEAAJPEAUIServiceProvider@@@Z.c)
 * Callees:
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUHWND__@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUHWND__@@@@V?$CSimpleArrayStandardCompareHelper@PEAUHWND__@@@@V?$CSimpleArrayStandardMergeHelper@PEAUHWND__@@@@@@QEAAJ_K0@Z @ 0x18000AA2C (-_EnsureCapacity@-$CTSimpleArray@PEAUHWND__@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUHWND__@@@@V-$CS.c)
 *     ?_VerifyCriticalResult@CRVPrivate@@YA_NPEAJPEBGIPEAVCCriticalFailureHandler@@PEA_K3@Z @ 0x1800687A4 (-_VerifyCriticalResult@CRVPrivate@@YA_NPEAJPEBGIPEAVCCriticalFailureHandler@@PEA_K3@Z.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask@23@PEAPEAUIUnknown@@@Z @ 0x18007F670 (-RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask.c)
 *     ?IsManagedBy@CApplicationFrameWrapper@@QEAA_NPEAUIApplicationFrameManager@@@Z @ 0x1800BD940 (-IsManagedBy@CApplicationFrameWrapper@@QEAA_NPEAUIApplicationFrameManager@@@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800F255C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?GetImmersiveAppIdFromWindow@CallerIdentity@@YAJPEAUHWND__@@PEAPEAG@Z @ 0x1800FE3F4 (-GetImmersiveAppIdFromWindow@CallerIdentity@@YAJPEAUHWND__@@PEAPEAG@Z.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x1801037B8 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_EnsureFrameManager@CApplicationFrameService@@AEAAJW4CallContext@1@PEAPEAUIApplicationFrameManager@@@Z @ 0x180104734 (-_EnsureFrameManager@CApplicationFrameService@@AEAAJW4CallContext@1@PEAPEAUIApplicationFrameMana.c)
 *     ?InternalRelease@?$ComPtr@VCApplicationFrameWrapper@@@WRL@Microsoft@@IEAAKXZ @ 0x180105BAC (-InternalRelease@-$ComPtr@VCApplicationFrameWrapper@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18017A974 (-InternalRelease@-$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??$MakeAndInitialize@VCApplicationFrameWrapper@@V1@QEAVCApplicationFrameService@@PEAUIApplicationFrameManager@@PEAUIApplicationFrame@@AEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEBK@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@VCApplicationFrameWrapper@@@WRL@Microsoft@@@012@$$QEBQEAVCApplicationFrameService@@$$QEAPEAUIApplicationFrameManager@@$$QEAPEAUIApplicationFrame@@AEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEBK@Z @ 0x1802A3A74 (--$MakeAndInitialize@VCApplicationFrameWrapper@@V1@QEAVCApplicationFrameService@@PE_ea_1802A3A74.c)
 *     ??$WrapWithTask@V_lambda_22e2d0d2b955a25fa16d0f58bf5a0f22_@@@ComTaskPool@Internal@Windows@@SA?AV?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@$$QEAV_lambda_22e2d0d2b955a25fa16d0f58bf5a0f22_@@@Z @ 0x1802A3B54 (--$WrapWithTask@V_lambda_22e2d0d2b955a25fa16d0f58bf5a0f22_@@@ComTaskPool@Internal@Windows@@SA-AV.c)
 *     ?InternalAddRef@?$RuntimeClass@U?$InterfaceList@UIEnterpriseChromeManager@@U?$InterfaceList@UIEnterpriseChromeManagerInternal@@U?$InterfaceList@UIApplicationViewChangeListener@@U?$InterfaceList@UIImmersiveApplicationNotification@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@IEAAKXZ @ 0x1804E0CE4 (-InternalAddRef@-$RuntimeClass@U-$InterfaceList@UIEnterpriseChromeManager@@U-$InterfaceList@UIEn.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall CApplicationFrameService::BeginFrameRecovery(CApplicationFrameService *this)
{
  unsigned int v2; // ebx
  __int64 v3; // r9
  __int64 v4; // rbx
  __int64 v5; // r9
  __int64 v6; // r9
  unsigned int i; // r14d
  CEnumerableObjectCollection *v8; // rdi
  unsigned __int16 **v9; // r8
  int ImmersiveAppIdFromWindow; // edi
  void *v11; // r8
  __int64 v12; // rdx
  CApplicationFrameWrapper **v13; // rdx
  HWND PropW; // rax
  __int64 *v15; // rax
  __int64 v17; // [rsp+38h] [rbp-49h] BYREF
  CApplicationFrameWrapper *v18; // [rsp+40h] [rbp-41h] BYREF
  CEnumerableObjectCollection *v19; // [rsp+48h] [rbp-39h] BYREF
  HWND hWnd; // [rsp+50h] [rbp-31h] BYREF
  __int64 v21; // [rsp+58h] [rbp-29h] BYREF
  HWND__ v22[2]; // [rsp+60h] [rbp-21h] BYREF
  __int64 v23; // [rsp+68h] [rbp-19h]
  __int64 v24; // [rsp+70h] [rbp-11h]
  __int64 v25; // [rsp+78h] [rbp-9h] BYREF
  __int64 v26; // [rsp+80h] [rbp-1h] BYREF
  char *v27; // [rsp+88h] [rbp+7h] BYREF
  _BYTE v28[8]; // [rsp+90h] [rbp+Fh] BYREF
  __int64 v29; // [rsp+98h] [rbp+17h]
  int v30; // [rsp+F0h] [rbp+6Fh] BYREF
  unsigned int v31; // [rsp+F8h] [rbp+77h] BYREF
  HWND v32; // [rsp+100h] [rbp+7Fh] BYREF

  v29 = -2LL;
  v2 = 0;
  if ( FindWindowW(L"ApplicationFrameWindow", 0LL) )
  {
    v21 = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v21);
    v30 = CApplicationFrameService::_EnsureFrameManager((__int64)this - 32, 0, &v21);
    if ( CRVPrivate::_VerifyCriticalResult(
           (CRVPrivate *)&v30,
           L"shell\\twinui\\appmanager\\lib\\appframeservice.cpp",
           (const unsigned __int16 *)0x1FD,
           v3,
           0LL) )
    {
      v19 = 0LL;
      Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&v19);
      v4 = v21;
      v30 = (*(__int64 (__fastcall **)(__int64, CEnumerableObjectCollection **))(*(_QWORD *)v21 + 40LL))(v21, &v19);
      if ( CRVPrivate::_VerifyCriticalResult(
             (CRVPrivate *)&v30,
             L"shell\\twinui\\appmanager\\lib\\appframeservice.cpp",
             (const unsigned __int16 *)0x20D,
             v5,
             0LL) )
      {
        v30 = (*(__int64 (__fastcall **)(CEnumerableObjectCollection *, unsigned int *))(*(_QWORD *)v19 + 24LL))(
                v19,
                &v31);
        if ( CRVPrivate::_VerifyCriticalResult(
               (CRVPrivate *)&v30,
               L"shell\\twinui\\appmanager\\lib\\appframeservice.cpp",
               (const unsigned __int16 *)0x211,
               v6,
               0LL) )
        {
          for ( i = 0; i < v31; ++i )
          {
            v17 = 0LL;
            v8 = v19;
            Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v17);
            if ( (*(int (__fastcall **)(CEnumerableObjectCollection *, _QWORD, GUID *, __int64 *))(*(_QWORD *)v8 + 32LL))(
                   v8,
                   i,
                   &GUID_b8152923_60a9_4061_b431_0890ed863666,
                   &v17) >= 0 )
            {
              if ( (*(int (__fastcall **)(__int64, HWND *))(*(_QWORD *)v17 + 24LL))(v17, &hWnd) < 0 )
                goto LABEL_23;
              *(_QWORD *)&v22[0].unused = 0LL;
              v23 = 0LL;
              v24 = 0LL;
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v22);
              v23 = -1LL;
              v24 = -1LL;
              ImmersiveAppIdFromWindow = CallerIdentity::GetImmersiveAppIdFromWindow(hWnd, (LPWSTR *)v22, v9);
              if ( ImmersiveAppIdFromWindow >= 0 )
              {
                LODWORD(v32) = (unsigned int)GetPropW(hWnd, L"LastSetGlomIdForReconstitution");
                v18 = 0LL;
                v25 = v17;
                v26 = v4;
                v27 = (char *)this - 32;
                ImmersiveAppIdFromWindow = Microsoft::WRL::Details::MakeAndInitialize<CApplicationFrameWrapper,CApplicationFrameWrapper,CApplicationFrameService * const,IApplicationFrameManager *,IApplicationFrame *,Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>> &,unsigned long const &>(
                                             (unsigned int)&v18,
                                             (unsigned int)&v27,
                                             (unsigned int)&v26,
                                             (unsigned int)&v25,
                                             (__int64)v22,
                                             (__int64)&v32);
                if ( ImmersiveAppIdFromWindow >= 0 )
                {
                  AcquireSRWLockExclusive(CApplicationManagerUtility::g_pIAMGlobals);
                  if ( CApplicationFrameWrapper::IsManagedBy((struct IUnknown **)v18, *((struct IUnknown **)this + 16)) )
                  {
                    ImmersiveAppIdFromWindow = 0;
                    v12 = *((_QWORD *)this + 8);
                    if ( v12 != *((_QWORD *)this + 10)
                      || (ImmersiveAppIdFromWindow = CTSimpleArray<HWND__ *,4294967294,CTPolicyCoTaskMem<HWND__ *>,CSimpleArrayStandardCompareHelper<HWND__ *>,CSimpleArrayStandardMergeHelper<HWND__ *>>::_EnsureCapacity(
                                                       (__int64)this + 56,
                                                       v12 + 1,
                                                       v11),
                          ImmersiveAppIdFromWindow >= 0) )
                    {
                      v13 = (CApplicationFrameWrapper **)(*((_QWORD *)this + 7) + 8 * (*((_QWORD *)this + 8))++);
                      if ( v13 )
                      {
                        *v13 = v18;
                        if ( v18 )
                          Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IEnterpriseChromeManager,Microsoft::WRL::Details::InterfaceList<IEnterpriseChromeManagerInternal,Microsoft::WRL::Details::InterfaceList<IApplicationViewChangeListener,Microsoft::WRL::Details::InterfaceList<IImmersiveApplicationNotification,Microsoft::WRL::Details::Nil>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::InternalAddRef(v18);
                      }
                    }
                  }
                  else
                  {
                    ImmersiveAppIdFromWindow = -2147024809;
                  }
                  ReleaseSRWLockExclusive(CApplicationManagerUtility::g_pIAMGlobals);
                }
                Microsoft::WRL::ComPtr<CApplicationFrameWrapper>::InternalRelease(&v18);
                if ( ImmersiveAppIdFromWindow >= 0 )
                {
                  PropW = (HWND)GetPropW(hWnd, L"ModalExperienceWindowProp");
                  if ( PropW )
                  {
                    if ( !IsWindow(PropW) )
                    {
                      v32 = hWnd;
                      v15 = (__int64 *)Windows::Internal::ComTaskPool::WrapWithTask<_lambda_22e2d0d2b955a25fa16d0f58bf5a0f22_>(
                                         v28,
                                         &v32);
                      Windows::Internal::ComTaskPool::RunTask(3u, 0, 0, 0, *v15, 0LL);
                      Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask>::InternalRelease(v28);
                    }
                  }
                }
              }
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v22);
              if ( ImmersiveAppIdFromWindow < 0 )
LABEL_23:
                (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v4 + 32LL))(v4, v17);
            }
            Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v17);
          }
        }
      }
      Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&v19);
    }
    v2 = v30;
    if ( v30 >= 0 )
      *((_BYTE *)this + 176) = 1;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v21);
  }
  return v2;
}
