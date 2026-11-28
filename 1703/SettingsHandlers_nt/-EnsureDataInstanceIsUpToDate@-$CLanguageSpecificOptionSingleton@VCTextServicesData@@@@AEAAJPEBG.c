/*
 * XREFs of ?EnsureDataInstanceIsUpToDate@?$CLanguageSpecificOptionSingleton@VCTextServicesData@@@@AEAAJPEBG@Z @ 0x1800F8264
 * Callers:
 *     ?GetDataInstance@?$CLanguageSpecificOptionSingleton@VCTextServicesData@@@@QEAAJPEBGPEAV?$shared_ptr@VCTextServicesData@@@std@@@Z @ 0x1800F85F8 (-GetDataInstance@-$CLanguageSpecificOptionSingleton@VCTextServicesData@@@@QEAAJPEBGPEAV-$shared_.c)
 *     ?HandleNotification@CLanguageSpellCheckerOptionsCollectionSetting@DataModel@SystemSettings@@UEAAXULanguageFeaturesOnDemandNotificationData@@@Z @ 0x1800FACC0 (-HandleNotification@CLanguageSpellCheckerOptionsCollectionSetting@DataModel@SystemS_ea_1800FACC0.c)
 * Callees:
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockExclusive@Details@234@XZ @ 0x180010CF0 (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockExclusive@Details@234@XZ.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180017308 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?compare@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAHPEBG@Z @ 0x18006E9E8 (-compare@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBAHPEBG@Z.c)
 *     wil::ResultFromException__lambda_a5142ed7758eb39e185a3203bb2bda45___ @ 0x1800F48D0 (wil--ResultFromException__lambda_a5142ed7758eb39e185a3203bb2bda45___.c)
 *     ?InitializeData@?$CLanguageSpecificOptionSingleton@VCTextServicesData@@@@AEAAJXZ @ 0x1800FB044 (-InitializeData@-$CLanguageSpecificOptionSingleton@VCTextServicesData@@@@AEAAJXZ.c)
 *     ?wnf_query_nothrow@wil@@YAJAEBU_WNF_STATE_NAME@@PEA_NPEAUWNF_CHANGE_STAMP_STRUCT@1@@Z @ 0x1800FD834 (-wnf_query_nothrow@wil@@YAJAEBU_WNF_STATE_NAME@@PEA_NPEAUWNF_CHANGE_STAMP_STRUCT@1@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CLanguageSpecificOptionSingleton<CTextServicesData>::EnsureDataInstanceIsUpToDate(
        struct _WNF_STATE_NAME a1,
        __int64 a2)
{
  wil *v2; // rcx
  struct wil::WNF_CHANGE_STAMP_STRUCT *v3; // r9
  char v4; // di
  __int64 v5; // rcx
  int v6; // ebx
  int v7; // eax
  bool v8; // si
  void **v10[4]; // [rsp+28h] [rbp-20h] BYREF
  struct _WNF_STATE_NAME v11; // [rsp+70h] [rbp+28h] BYREF
  __int64 v12; // [rsp+78h] [rbp+30h] BYREF
  unsigned int v13; // [rsp+80h] [rbp+38h] BYREF
  RTL_SRWLOCK *v14; // [rsp+88h] [rbp+40h] BYREF

  v12 = a2;
  v11 = a1;
  Microsoft::WRL::Wrappers::SRWLock::LockExclusive(&stru_1804066F8, &v14);
  if ( (unsigned int)std::wstring::compare((__int64)&qword_180406710, v12) )
  {
    v4 = 1;
    v10[0] = (void **)&g_LanguageTextServicesSingleton;
    v10[1] = (void **)&v12;
    wil::ResultFromException__lambda_a5142ed7758eb39e185a3203bb2bda45___(v10);
  }
  else
  {
    v4 = 0;
  }
  v13 = 0;
  LOBYTE(v11.Data[0]) = 0;
  v6 = wil::wnf_query_nothrow(v2, &v11, (bool *)&v13, v3);
  if ( v6 >= 0 )
  {
    v7 = dword_180406730;
    v8 = dword_180406730 < v13;
    if ( !(_QWORD)xmmword_180406700 || v4 || dword_180406730 < v13 )
    {
      v6 = CLanguageSpecificOptionSingleton<CTextServicesData>::InitializeData(v5);
      v7 = dword_180406730;
    }
    if ( v6 >= 0 )
    {
      if ( v8 )
        v7 = v13;
      dword_180406730 = v7;
    }
  }
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v14);
  return (unsigned int)v6;
}
