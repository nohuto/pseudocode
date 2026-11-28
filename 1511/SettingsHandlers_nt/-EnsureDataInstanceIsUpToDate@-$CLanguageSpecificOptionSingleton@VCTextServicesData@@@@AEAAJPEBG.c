/*
 * XREFs of ?EnsureDataInstanceIsUpToDate@?$CLanguageSpecificOptionSingleton@VCTextServicesData@@@@AEAAJPEBG@Z @ 0x1800FE340
 * Callers:
 *     ?GetDataInstance@?$CLanguageSpecificOptionSingleton@VCTextServicesData@@@@QEAAJPEBGPEAV?$shared_ptr@VCTextServicesData@@@std@@@Z @ 0x1800FE530 (-GetDataInstance@-$CLanguageSpecificOptionSingleton@VCTextServicesData@@@@QEAAJPEBGPEAV-$shared_.c)
 *     ?HandleNotification@CLanguageSpellCheckerOptionsCollectionSetting@DataModel@SystemSettings@@UEAAXULanguageFeaturesOnDemandNotificationData@@@Z @ 0x1801018A0 (-HandleNotification@CLanguageSpellCheckerOptionsCollectionSetting@DataModel@SystemS_ea_1801018A0.c)
 * Callees:
 *     ?lock_exclusive@srwlock@wil@@QEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x180005C10 (-lock_exclusive@srwlock@wil@@QEAA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180009870 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ??$ResultFromException@V_lambda_2309b8d6ad76adf1080f51f86420bf26_@@@wil@@YAJ$$QEAV_lambda_2309b8d6ad76adf1080f51f86420bf26_@@@Z @ 0x1800F8414 (--$ResultFromException@V_lambda_2309b8d6ad76adf1080f51f86420bf26_@@@wil@@YAJ$$QEAV_lambda_2309b8.c)
 *     ?InitializeData@?$CLanguageSpecificOptionSingleton@VCTextServicesData@@@@AEAAJXZ @ 0x180101D90 (-InitializeData@-$CLanguageSpecificOptionSingleton@VCTextServicesData@@@@AEAAJXZ.c)
 *     ?compare@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAHPEBG@Z @ 0x180104C08 (-compare@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBAHPEBG@Z.c)
 *     ?wnf_query_nothrow@wil@@YAJAEBU_WNF_STATE_NAME@@PEA_NPEAK@Z @ 0x18010541C (-wnf_query_nothrow@wil@@YAJAEBU_WNF_STATE_NAME@@PEA_NPEAK@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CLanguageSpecificOptionSingleton<CTextServicesData>::EnsureDataInstanceIsUpToDate(
        struct _WNF_STATE_NAME a1,
        __int64 a2)
{
  wil *v2; // rcx
  unsigned int *v3; // r9
  char v4; // di
  __int64 v5; // rcx
  int v6; // ebx
  int v7; // eax
  bool v8; // si
  _QWORD v10[4]; // [rsp+28h] [rbp-20h] BYREF
  struct _WNF_STATE_NAME v11; // [rsp+70h] [rbp+28h] BYREF
  __int64 v12; // [rsp+78h] [rbp+30h] BYREF
  unsigned int v13; // [rsp+80h] [rbp+38h] BYREF
  RTL_SRWLOCK *v14; // [rsp+88h] [rbp+40h] BYREF

  v12 = a2;
  v11 = a1;
  wil::srwlock::lock_exclusive(&stru_1803A34B8, &v14);
  if ( (unsigned int)std::wstring::compare(&qword_1803A34D0, v12) )
  {
    v4 = 1;
    v10[0] = &g_LanguageTextServicesSingleton;
    v10[1] = &v12;
    wil::ResultFromException<_lambda_2309b8d6ad76adf1080f51f86420bf26_>((__int64)v10);
  }
  else
  {
    v4 = 0;
  }
  LOBYTE(v11.Data[0]) = 0;
  v6 = wil::wnf_query_nothrow(v2, &v11, (bool *)&v13, v3);
  if ( v6 >= 0 )
  {
    v7 = dword_1803A34F0;
    v8 = dword_1803A34F0 < v13;
    if ( !(_QWORD)xmmword_1803A34C0 || v4 || dword_1803A34F0 < v13 )
    {
      v6 = CLanguageSpecificOptionSingleton<CTextServicesData>::InitializeData(v5);
      v7 = dword_1803A34F0;
    }
    if ( v6 >= 0 )
    {
      if ( v8 )
        v7 = v13;
      dword_1803A34F0 = v7;
    }
  }
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v14);
  return (unsigned int)v6;
}
