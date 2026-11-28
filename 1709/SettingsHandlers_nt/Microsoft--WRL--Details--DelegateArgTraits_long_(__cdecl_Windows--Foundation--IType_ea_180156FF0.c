/*
 * XREFs of Microsoft::WRL::Details::DelegateArgTraits_long_(__cdecl_Windows::Foundation::ITypedEventHandler_impl_Windows::Foundation::Internal::AggregateType_lockframework::LockScreenSettingsTileData_____ptr64_lockframework::ILockScreenSettingsTileData_____ptr64__IInspectable_____ptr64_::_)(lockframework::ILockScreenSettingsTileData_____ptr64_IInspectable_____ptr64)___ptr64_::DelegateInvokeHelper_Microsoft::WRL::Implements_Microsoft::WRL::RuntimeClassFlags_2__Windows::Foundation::ITypedEventHandler_lockframework::LockScreenSettingsTileData_____ptr64_IInspectable_____ptr64__Microsoft::WRL::FtmBase___lambda_a8680876c381d8f4a9762b128a799b12___1_lockframework::ILockScreenSettingsTileData_____ptr64_IInspectable_____ptr64_::Invoke @ 0x180156FF0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E250 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001CE20 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$WeakRefAs@V?$ComPtrRef@V?$ComPtr@UILockScreenSettingsTileData@lockframework@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@@YAJAEBVWeakRef@WRL@Microsoft@@V?$ComPtrRef@V?$ComPtr@UILockScreenSettingsTileData@lockframework@@@WRL@Microsoft@@@Details@12@@Z @ 0x180028CC4 (--$WeakRefAs@V-$ComPtrRef@V-$ComPtr@UILockScreenSettingsTileData@lockframework@@@WRL@Microsoft@@.c)
 *     ?OnTileUpdated@LockScreenStatusApp@Personalization@SystemSettings@@AEAAJXZ @ 0x180157084 (-OnTileUpdated@LockScreenStatusApp@Personalization@SystemSettings@@AEAAJXZ.c)
 */

__int64 __fastcall Microsoft::WRL::Details::DelegateArgTraits_long____cdecl_Windows::Foundation::ITypedEventHandler_impl_Windows::Foundation::Internal::AggregateType_lockframework::LockScreenSettingsTileData_____ptr64_lockframework::ILockScreenSettingsTileData_____ptr64__IInspectable_____ptr64_::___lockframework::ILockScreenSettingsTileData_____ptr64_IInspectable_____ptr64____ptr64_::DelegateInvokeHelper_Microsoft::WRL::Implements_Microsoft::WRL::RuntimeClassFlags_2__Windows::Foundation::ITypedEventHandler_lockframework::LockScreenSettingsTileData_____ptr64_IInspectable_____ptr64__Microsoft::WRL::FtmBase___lambda_a8680876c381d8f4a9762b128a799b12___1_lockframework::ILockScreenSettingsTileData_____ptr64_IInspectable_____ptr64_::Invoke(
        __int64 a1)
{
  __int64 v1; // rbx
  int v2; // eax
  __int64 v3; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  __int64 v6; // [rsp+40h] [rbp+18h] BYREF

  v6 = 0LL;
  v1 = a1 + 72;
  v2 = WeakRefAs<Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<lockframework::ILockScreenSettingsTileData>>>(
         a1 + 72,
         &v6);
  if ( v2 < 0 )
  {
    v3 = 166LL;
LABEL_5:
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      v3,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreenstatusitems.cpp",
      (const char *)(unsigned int)v2);
    goto LABEL_6;
  }
  v2 = SystemSettings::Personalization::LockScreenStatusApp::OnTileUpdated(*(SystemSettings::Personalization::LockScreenStatusApp **)(v1 + 8));
  if ( v2 < 0 )
  {
    v3 = 168LL;
    goto LABEL_5;
  }
LABEL_6:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v6);
  return 0LL;
}
