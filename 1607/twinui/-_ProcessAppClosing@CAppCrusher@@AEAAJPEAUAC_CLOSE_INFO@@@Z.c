/*
 * XREFs of ?_ProcessAppClosing@CAppCrusher@@AEAAJPEAUAC_CLOSE_INFO@@@Z @ 0x180287540
 * Callers:
 *     ?CloseApp@CAppCrusher@@UEAAJPEAUIImmersiveApplication@@PEAUITemporaryAppVisualArray@@PEAUIClosePopupCallback@@PEAUIUnknown@@W4APPCRUSHER_INPUT@@W4APPCRUSHER_SOURCE@@W4APPCRUSHER_CLOSE_OPTIONS@@@Z @ 0x180286190 (-CloseApp@CAppCrusher@@UEAAJPEAUIImmersiveApplication@@PEAUITemporaryAppVisualArray@@PEAUICloseP.c)
 *     ?PopupCloseCommandInvoked@CAppCrusher@@UEAAXXZ @ 0x1802867F0 (-PopupCloseCommandInvoked@CAppCrusher@@UEAAXXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?FindAllApplicationsByAppID@CallerIdentity@@YAJPEAUIUnknown@@PEBGPEAPEAUIObjectArray@@@Z @ 0x1800CDD9C (-FindAllApplicationsByAppID@CallerIdentity@@YAJPEAUIUnknown@@PEBGPEAPEAUIObjectArray@@@Z.c)
 *     ?Clear@AC_CLOSE_INFO@@QEAAXXZ @ 0x1800D51C4 (-Clear@AC_CLOSE_INFO@@QEAAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIApplicationView@@@WRL@Microsoft@@IEAAKXZ @ 0x1800E4CD4 (-InternalRelease@-$ComPtr@UIApplicationView@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800F255C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x1801037B8 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?TryEnterOnCurrentThread@CObjectWithThreadUseDetection@@IEAAJW4ThreadUseFailureResponse@@@Z @ 0x1801390E4 (-TryEnterOnCurrentThread@CObjectWithThreadUseDetection@@IEAAJW4ThreadUseFailureResponse@@@Z.c)
 *     ??1CThreadUseDetector@@QEAA@XZ @ 0x18014FBE8 (--1CThreadUseDetector@@QEAA@XZ.c)
 *     ?GetViewForApplication@ApplicationViewHelpers@@YAJPEAUIUnknown@@PEAUIImmersiveApplication@@PEAPEAUIApplicationView@@@Z @ 0x18015A798 (-GetViewForApplication@ApplicationViewHelpers@@YAJPEAUIUnknown@@PEAUIImmersiveApplication@@PEAPE.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?_CollapseAllViewsForApp@CAppCrusher@@AEAAJPEAUIImmersiveMonitorManager@@PEAUIImmersiveApplication@@@Z @ 0x180286C70 (-_CollapseAllViewsForApp@CAppCrusher@@AEAAJPEAUIImmersiveMonitorManager@@PEAUIImmersiveApplicati.c)
 *     ?_NotifyListeners@CAppCrusher@@AEAAJW4AC_NOTIFY@1@PEAUIImmersiveApplication@@@Z @ 0x18028718C (-_NotifyListeners@CAppCrusher@@AEAAJW4AC_NOTIFY@1@PEAUIImmersiveApplication@@@Z.c)
 */

__int64 __fastcall CAppCrusher::_ProcessAppClosing(CAppCrusher *this, struct AC_CLOSE_INFO *a2)
{
  int AllApplicationsByAppID; // ebx
  _RTL_CRITICAL_SECTION *v5; // rcx
  bool v6; // zf
  __int64 v7; // rbx
  __int64 v8; // rbx
  struct IImmersiveMonitorManager *v9; // rdx
  void *v10; // rbx
  __int64 v11; // rdx
  __int64 v12; // rbx
  struct IObjectArray **v13; // r9
  struct IApplicationView **v14; // r9
  unsigned __int16 v16[4]; // [rsp+30h] [rbp-50h] BYREF
  void *v17; // [rsp+38h] [rbp-48h] BYREF
  __int64 v18; // [rsp+40h] [rbp-40h] BYREF
  void *ppvOut; // [rsp+48h] [rbp-38h] BYREF
  HWND hWnd; // [rsp+50h] [rbp-30h] BYREF
  LPCRITICAL_SECTION v21; // [rsp+58h] [rbp-28h] BYREF
  int v22; // [rsp+60h] [rbp-20h]
  struct IUnknown *v23; // [rsp+68h] [rbp-18h] BYREF
  __int64 v24; // [rsp+70h] [rbp-10h]
  __int64 v25; // [rsp+78h] [rbp-8h]
  void *v26; // [rsp+B8h] [rbp+38h] BYREF
  void *v27; // [rsp+C0h] [rbp+40h] BYREF
  struct IApplicationView *v28; // [rsp+C8h] [rbp+48h] BYREF

  if ( *(_QWORD *)a2 )
  {
    if ( this )
      v5 = (_RTL_CRITICAL_SECTION *)((char *)this + 96);
    else
      v5 = 0LL;
    v21 = v5;
    v22 = CObjectWithThreadUseDetection::TryEnterOnCurrentThread((__int64)v5);
    ppvOut = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
    if ( IUnknown_QueryService(
           *((IUnknown **)this + 1),
           &IID_IImmersiveApplicationManager,
           &GUID_9886efb0_afb3_4a35_b381_329935b32d5a,
           &ppvOut) >= 0 )
      (*(void (__fastcall **)(void *, _QWORD, _QWORD, __int64))(*(_QWORD *)ppvOut + 24LL))(
        ppvOut,
        *(_QWORD *)a2,
        0LL,
        2LL);
    v6 = (*((_BYTE *)a2 + 24) & 0x10) == 0;
    v18 = 0LL;
    if ( v6 )
    {
      v7 = *(_QWORD *)a2;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
      if ( (*(int (__fastcall **)(__int64, __int64, GUID *, __int64 *))(*(_QWORD *)v7 + 24LL))(
             v7,
             5LL,
             &GUID_c6636ec2_eba1_4e6d_a995_8fa14b8b2891,
             &v18) >= 0
        && (*(int (__fastcall **)(__int64, HWND *))(*(_QWORD *)v18 + 32LL))(v18, &hWnd) >= 0 )
      {
        ShowWindowAsync(hWnd, 6);
      }
    }
    v17 = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v17);
    AllApplicationsByAppID = IUnknown_QueryService(
                               *((IUnknown **)this + 1),
                               (const GUID *const)&SID_IImmersiveMonitorService,
                               &GUID_4d4c1e64_e410_4faa_bafa_59ca069bfec2,
                               &v17);
    if ( AllApplicationsByAppID >= 0 )
    {
      v8 = *(_QWORD *)a2;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 33);
      AllApplicationsByAppID = (*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v8 + 232LL))(
                                 v8,
                                 (char *)this + 264);
      if ( AllApplicationsByAppID >= 0 )
      {
        if ( *((_DWORD *)a2 + 7) )
          CAppCrusher::_CollapseAllViewsForApp((IUnknown **)this, v9, *(struct IImmersiveApplication **)a2);
        if ( *((_DWORD *)a2 + 7) != 2 )
        {
          v10 = v17;
          v26 = 0LL;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v26);
          AllApplicationsByAppID = (*(__int64 (__fastcall **)(void *, _QWORD, SID *, GUID *, void **))(*(_QWORD *)v10 + 72LL))(
                                     v10,
                                     0LL,
                                     &SID_ImmersiveBackstackManager,
                                     &GUID_dbea162d_04e8_460f_8a0b_4a431715d9a3,
                                     &v26);
          if ( AllApplicationsByAppID >= 0 )
            AllApplicationsByAppID = (*(__int64 (__fastcall **)(void *, _QWORD))(*(_QWORD *)v26 + 48LL))(
                                       v26,
                                       *(_QWORD *)a2);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v26);
        }
        if ( AllApplicationsByAppID >= 0 )
        {
          v26 = 0LL;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v26);
          AllApplicationsByAppID = IUnknown_QueryService(
                                     *((IUnknown **)this + 1),
                                     &IID_IAppViewManager,
                                     &GUID_61b9faae_6abc_4c4b_9bdf_77c52e795bf6,
                                     &v26);
          if ( AllApplicationsByAppID >= 0 )
            AllApplicationsByAppID = (*(__int64 (__fastcall **)(void *, _QWORD, __int64))(*(_QWORD *)v26 + 24LL))(
                                       v26,
                                       *(_QWORD *)a2,
                                       1LL);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v26);
          if ( AllApplicationsByAppID >= 0 )
          {
            CAppCrusher::_NotifyListeners((__int64)this, v11, *(_QWORD *)a2);
            if ( !*((_DWORD *)a2 + 7) )
            {
              AllApplicationsByAppID = (*(__int64 (__fastcall **)(_QWORD, void **))(**(_QWORD **)a2 + 56LL))(
                                         *(_QWORD *)a2,
                                         &v26);
              if ( AllApplicationsByAppID >= 0 && (_DWORD)v26 )
              {
                v12 = *(_QWORD *)a2;
                v23 = 0LL;
                v24 = 0LL;
                v25 = 0LL;
                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v23);
                v24 = -1LL;
                v25 = -1LL;
                AllApplicationsByAppID = (*(__int64 (__fastcall **)(__int64, struct IUnknown **))(*(_QWORD *)v12 + 32LL))(
                                           v12,
                                           &v23);
                if ( AllApplicationsByAppID >= 0 )
                {
                  *(_QWORD *)v16 = 0LL;
                  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease((CEnumerableObjectCollection **)v16);
                  AllApplicationsByAppID = CallerIdentity::FindAllApplicationsByAppID(
                                             *((CallerIdentity **)this + 1),
                                             v23,
                                             (struct IObjectArray **)v16,
                                             v13);
                  if ( AllApplicationsByAppID >= 0 )
                  {
                    AllApplicationsByAppID = (*(__int64 (__fastcall **)(_QWORD, void **))(**(_QWORD **)v16 + 24LL))(
                                               *(_QWORD *)v16,
                                               &v27);
                    if ( AllApplicationsByAppID >= 0 && (_DWORD)v27 == 1 )
                    {
                      v28 = 0LL;
                      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v28);
                      AllApplicationsByAppID = IUnknown_QueryService(
                                                 *((IUnknown **)this + 1),
                                                 (const GUID *const)&SID_SwitchController,
                                                 &GUID_15328f88_3846_45be_ac4b_e083dca20ec2,
                                                 (void **)&v28);
                      if ( AllApplicationsByAppID >= 0 )
                        (*(void (__fastcall **)(struct IApplicationView *, _QWORD, bool))(*(_QWORD *)v28 + 96LL))(
                          v28,
                          *(_QWORD *)a2,
                          *((_DWORD *)a2 + 5) == 5);
                      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v28);
                    }
                  }
                  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease((CEnumerableObjectCollection **)v16);
                }
                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v23);
              }
              if ( !*((_BYTE *)a2 + 32) )
              {
                v28 = 0LL;
                Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease((__int64 *)&v28);
                if ( (int)ApplicationViewHelpers::GetViewForApplication(
                            *((IUnknown **)this + 1),
                            *(struct IUnknown **)a2,
                            &v28,
                            v14) >= 0 )
                {
                  v27 = 0LL;
                  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v27);
                  if ( IUnknown_QueryService(
                         *((IUnknown **)this + 33),
                         (const GUID *const)&SID_FullScreenManager,
                         &GUID_f0093591_bfa3_471f_b9f0_f17f8a979c6d,
                         &v27) >= 0 )
                    (*(void (__fastcall **)(void *, struct IApplicationView *, _QWORD))(*(_QWORD *)v27 + 32LL))(
                      v27,
                      v28,
                      0LL);
                  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v27);
                }
                Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease((__int64 *)&v28);
              }
            }
          }
        }
      }
    }
    AC_CLOSE_INFO::Clear(a2);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v17);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
    CThreadUseDetector::~CThreadUseDetector(&v21);
  }
  else
  {
    return (unsigned int)-2147019873;
  }
  return (unsigned int)AllApplicationsByAppID;
}
