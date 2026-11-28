/*
 * XREFs of ?IsSubscriptionEnabled@ConfigurationHelper@TargetedContent@CreativeFramework@@YA_NPEBG@Z @ 0x18015BCDC
 * Callers:
 *     ?EnableLockScreenRotatingImages@LockScreenChooseBackgroundType@Personalization@SystemSettings@@AEAAJ_N@Z @ 0x18015B0D8 (-EnableLockScreenRotatingImages@LockScreenChooseBackgroundType@Personalization@SystemSettings@@A.c)
 *     ?DoGenericAsyncWork@LockScreenOverlayEnabled@Personalization@SystemSettings@@EEAAXXZ @ 0x18015E070 (-DoGenericAsyncWork@LockScreenOverlayEnabled@Personalization@SystemSettings@@EEAAXXZ.c)
 *     ?GetValue@LockScreenOverlayEnabled@Personalization@SystemSettings@@EEAA_NXZ @ 0x18015E1C0 (-GetValue@LockScreenOverlayEnabled@Personalization@SystemSettings@@EEAA_NXZ.c)
 *     ?GetCurrentLockScreenBackgroundType@Personalization@SystemSettings@@YAXPEAW4LockScreenBackgroundType@@@Z @ 0x1801712E4 (-GetCurrentLockScreenBackgroundType@Personalization@SystemSettings@@YAXPEAW4LockScreenBackground.c)
 * Callees:
 *     ??0?$CCoTaskMemPtr@G@@QEAA@XZ @ 0x180012A50 (--0-$CCoTaskMemPtr@G@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1800159B0 (__security_check_cookie.c)
 *     ?_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001CEE8 (-_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$CComPtr@UIConnectionInfo@@@ATL@@QEAA@XZ @ 0x180028DA4 (--1-$CComPtr@UIConnectionInfo@@@ATL@@QEAA@XZ.c)
 *     ??I?$com_ptr_t@UIBackgroundAccessManagerFactory@@Uerr_exception_policy@wil@@@wil@@QEAAPEAPEAUIBackgroundAccessManagerFactory@@XZ @ 0x180028DC4 (--I-$com_ptr_t@UIBackgroundAccessManagerFactory@@Uerr_exception_policy@wil@@@wil@@QEAAPEAPEAUIBa.c)
 *     _guard_dispatch_icall_nop @ 0x18003C9F0 (_guard_dispatch_icall_nop.c)
 *     ?_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z @ 0x180071000 (-_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z.c)
 *     ??1?$unique_ptr@EU?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@QEAA@XZ @ 0x1800807E4 (--1-$unique_ptr@EU-$function_deleter@P6AXPEAX@Z$1-CoTaskMemFree@@YAX0@Z@wil@@@wistd@@QEAA@XZ.c)
 *     ??I?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAGXZ @ 0x180080828 (--I-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ??$ActivateInstance@UITargetedContentSubscriptionInternal@Internal@TargetedContent@Services@Windows@@@wil@@YA?AV?$com_ptr_t@UITargetedContentSubscriptionInternal@Internal@TargetedContent@Services@Windows@@Uerr_exception_policy@wil@@@0@PEBG@Z @ 0x18015A018 (--$ActivateInstance@UITargetedContentSubscriptionInternal@Internal@TargetedContent@Services@Wind.c)
 *     ?GetCurrentUserSidString@LockScreenCreativeConfigHelpers@CreativeFramework@@YAJPEAPEAG@Z @ 0x18015B588 (-GetCurrentUserSidString@LockScreenCreativeConfigHelpers@CreativeFramework@@YAJPEAPEAG@Z.c)
 */

// Hidden C++ exception states: #wind=4
char __fastcall CreativeFramework::TargetedContent::ConfigurationHelper::IsSubscriptionEnabled(
        CreativeFramework::TargetedContent::ConfigurationHelper *this,
        const unsigned __int16 *a2)
{
  __int64 v2; // rbx
  int v3; // eax
  char v4; // bl
  CreativeFramework::LockScreenCreativeConfigHelpers *v5; // rax
  unsigned __int16 **v6; // rdx
  int CurrentUserSidString; // eax
  __int64 *v8; // rax
  HRESULT ClassObject; // eax
  __int64 v10; // rbx
  __int64 *v11; // rax
  int v12; // eax
  int v13; // eax
  char v14; // bl
  int v16; // [rsp+38h] [rbp-9h] BYREF
  int v17; // [rsp+3Ch] [rbp-5h] BYREF
  __int64 v18; // [rsp+40h] [rbp-1h] BYREF
  __int64 v19; // [rsp+48h] [rbp+7h] BYREF
  void *v20; // [rsp+50h] [rbp+Fh] BYREF
  __int64 v21[2]; // [rsp+58h] [rbp+17h] BYREF
  _QWORD v22[4]; // [rsp+68h] [rbp+27h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A0h] [rbp+5Fh]

  v21[1] = -2LL;
  wil::ActivateInstance<Windows::Services::TargetedContent::Internal::ITargetedContentSubscriptionInternal>((__int64)v21);
  v2 = v21[0];
  Windows::Internal::StringReference::_ConstructorHelper((Windows::Internal::StringReference *)v22, L"LockScreen");
  v3 = (*(__int64 (__fastcall **)(__int64, _QWORD, int *))(*(_QWORD *)v2 + 56LL))(v2, v22[0], &v16);
  if ( v3 < 0 )
  {
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      19LL,
      (__int64)"internal\\onecoreuapshell\\inc\\targetedcontentconfigurationhelper.h",
      (const char *)(unsigned int)v3);
    __debugbreak();
  }
  v4 = v16 & 1;
  if ( (v16 & 1) != 0 )
  {
    CCoTaskMemPtr<unsigned short>::CCoTaskMemPtr<unsigned short>(&v20);
    v5 = (CreativeFramework::LockScreenCreativeConfigHelpers *)wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>::operator&((__int64)&v20);
    CurrentUserSidString = CreativeFramework::LockScreenCreativeConfigHelpers::GetCurrentUserSidString(v5, v6);
    if ( CurrentUserSidString < 0 )
    {
      wil::details::in1diag3::_Throw_Hr(
        retaddr,
        26LL,
        (__int64)"internal\\onecoreuapshell\\inc\\targetedcontentconfigurationhelper.h",
        (const char *)(unsigned int)CurrentUserSidString);
      __debugbreak();
    }
    v19 = 0LL;
    v8 = wil::com_ptr_t<IBackgroundAccessManagerFactory,wil::err_exception_policy>::operator&(&v19);
    ClassObject = CoGetClassObject(
                    &GUID_38142214_ed63_4965_9214_1bbc06e130e9,
                    1u,
                    0LL,
                    &GUID_8e1bbbb9_b3d5_430d_b276_d0e7454caab2,
                    (LPVOID *)v8);
    if ( ClassObject < 0 )
    {
      wil::details::in1diag3::_Throw_Hr(
        retaddr,
        29LL,
        (__int64)"internal\\onecoreuapshell\\inc\\targetedcontentconfigurationhelper.h",
        (const char *)(unsigned int)ClassObject);
      __debugbreak();
    }
    v18 = 0LL;
    v10 = v19;
    v11 = wil::com_ptr_t<IBackgroundAccessManagerFactory,wil::err_exception_policy>::operator&(&v18);
    v12 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, GUID *, __int64 *))(*(_QWORD *)v10 + 24LL))(
            v10,
            NtCurrentPeb()->SessionId,
            0LL,
            &GUID_428d4ddd_3462_43df_9395_1eff13ae7a4b,
            v11);
    if ( v12 < 0 )
    {
      wil::details::in1diag3::_Throw_Hr(
        retaddr,
        31LL,
        (__int64)"internal\\onecoreuapshell\\inc\\targetedcontentconfigurationhelper.h",
        (const char *)(unsigned int)v12);
      __debugbreak();
    }
    v13 = (*(__int64 (__fastcall **)(__int64, void *, int *))(*(_QWORD *)v18 + 24LL))(v18, v20, &v17);
    if ( v13 < 0 )
    {
      wil::details::in1diag3::_Throw_Hr(
        retaddr,
        33LL,
        (__int64)"internal\\onecoreuapshell\\inc\\targetedcontentconfigurationhelper.h",
        (const char *)(unsigned int)v13);
      __debugbreak();
    }
    v14 = v17 & 1;
    ATL::CComPtr<IConnectionInfo>::~CComPtr<IConnectionInfo>(&v18);
    ATL::CComPtr<IConnectionInfo>::~CComPtr<IConnectionInfo>(&v19);
    wistd::unique_ptr<unsigned char,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::~unique_ptr<unsigned char,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>(&v20);
    v4 = v14 ^ 1;
  }
  ATL::CComPtr<IConnectionInfo>::~CComPtr<IConnectionInfo>(v21);
  return v4;
}
