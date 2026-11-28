/*
 * XREFs of _lambda_a411b465b2b5d648cdbd94a0f25a80df_::operator() @ 0x180156238
 * Callers:
 *     Microsoft::WRL::Details::DelegateArgTraits_long_(__cdecl_Windows::Foundation::ITypedEventHandler_impl_Windows::Foundation::Internal::AggregateType_lockframework::LockScreenSettingsTileManager_____ptr64_lockframework::ILockScreenSettingsTileManager_____ptr64__IInspectable_____ptr64_::_)(lockframework::ILockScreenSettingsTileManager_____ptr64_IInspectable_____ptr64)___ptr64_::DelegateInvokeHelper_Microsoft::WRL::Implements_Microsoft::WRL::RuntimeClassFlags_2__Windows::Foundation::ITypedEventHandler_lockframework::LockScreenSettingsTileManager_____ptr64_IInspectable_____ptr64__Microsoft::WRL::FtmBase___lambda_a411b465b2b5d648cdbd94a0f25a80df___1_lockframework::ILockScreenSettingsTileManager_____ptr64_IInspectable_____ptr64_::Invoke @ 0x180157060 (Microsoft--WRL--Details--DelegateArgTraits_long_(__cdecl_Windows--Foundation--IType_ea_180157060.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E250 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000EEDC (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001CE20 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$WeakRefAs@V?$ComPtrRef@V?$ComPtr@UILockScreenSettingsTileManager@lockframework@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@@YAJAEBVWeakRef@WRL@Microsoft@@V?$ComPtrRef@V?$ComPtr@UILockScreenSettingsTileManager@lockframework@@@WRL@Microsoft@@@Details@12@@Z @ 0x180028D34 (--$WeakRefAs@V-$ComPtrRef@V-$ComPtr@UILockScreenSettingsTileManager@lockframework@@@WRL@Microsof.c)
 *     ?RefreshSlotsWithUTM@LockScreenStatusAppList@Personalization@SystemSettings@@AEAAJ_N@Z @ 0x1801573EC (-RefreshSlotsWithUTM@LockScreenStatusAppList@Personalization@SystemSettings@@AEAAJ_N@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall lambda_a411b465b2b5d648cdbd94a0f25a80df_::operator()(__int64 a1)
{
  int v2; // eax
  wil::details::in1diag3 *v3; // rcx
  unsigned __int64 v4; // r9
  __int64 v5; // rdx
  int refreshed; // eax
  int v7; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  __int64 v10; // [rsp+50h] [rbp+18h] BYREF

  v10 = 0LL;
  v2 = WeakRefAs<Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<lockframework::ILockScreenSettingsTileManager>>>(
         a1,
         &v10);
  v3 = retaddr;
  if ( v2 < 0 )
  {
    v4 = (unsigned int)v2;
    v5 = 784LL;
LABEL_8:
    wil::details::in1diag3::_Log_Hr(
      v3,
      v5,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreenstatusitems.cpp",
      (const char *)v4);
    goto LABEL_9;
  }
  refreshed = SystemSettings::Personalization::LockScreenStatusAppList::RefreshSlotsWithUTM(
                *(SystemSettings::Personalization::LockScreenStatusAppList **)(a1 + 8),
                1);
  v7 = refreshed;
  if ( refreshed >= 0 )
    v7 = 0;
  else
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0x2FD,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreenstatusitems.cpp",
      (const char *)(unsigned int)refreshed);
  v3 = retaddr;
  if ( v7 < 0 )
  {
    v4 = (unsigned int)v7;
    v5 = 786LL;
    goto LABEL_8;
  }
LABEL_9:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v10);
  return 0LL;
}
