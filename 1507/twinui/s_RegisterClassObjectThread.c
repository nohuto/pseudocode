/*
 * XREFs of s_RegisterClassObjectThread @ 0x1800F31D0
 * Callers:
 *     <none>
 * Callees:
 *     ?lock_exclusive@srwlock@wil@@QEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x180034224 (-lock_exclusive@srwlock@wil@@QEAA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL.c)
 *     ??$MakeAndInitialize@V?$SimpleClassFactory@VTabletModeToast@@$0A@@WRL@Microsoft@@V123@@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@V?$SimpleClassFactory@VTabletModeToast@@$0A@@WRL@Microsoft@@@WRL@Microsoft@@@012@@Z @ 0x180062250 (--$MakeAndInitialize@V-$SimpleClassFactory@VTabletModeToast@@$0A@@WRL@Microsoft@@V123@@Details@W.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180062674 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@_ea_180062674.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$?9V?$SimpleClassFactory@VTabletModeToast@@$0A@@WRL@Microsoft@@@WRL@Microsoft@@YA_NAEBV?$ComPtr@V?$SimpleClassFactory@VTabletModeToast@@$0A@@WRL@Microsoft@@@01@$$T@Z @ 0x1804E2414 (--$-9V-$SimpleClassFactory@VTabletModeToast@@$0A@@WRL@Microsoft@@@WRL@Microsoft@@YA_NAEBV-$ComPt.c)
 *     ?EvaluateCurrentState@@YAHPEBUreg_FeatureDescriptor@@@Z @ 0x1804E31FC (-EvaluateCurrentState@@YAHPEBUreg_FeatureDescriptor@@@Z.c)
 */

__int64 __fastcall s_RegisterClassObjectThread(const struct reg_FeatureDescriptor *a1)
{
  unsigned int v1; // ebx
  int v2; // eax
  int v3; // edi
  __int64 v4; // rdx
  int v6; // eax
  unsigned int v7; // edi
  __int64 v8; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  RTL_SRWLOCK *v10; // [rsp+48h] [rbp+10h] BYREF

  v1 = 0;
  if ( (unsigned int)EvaluateCurrentState(a1) )
  {
    wil::srwlock::lock_exclusive(&g_toastFactoryLock, &v10);
    if ( (unsigned __int8)Microsoft::WRL::operator!=<Microsoft::WRL::SimpleClassFactory<TabletModeToast,0>>()
      && g_toastFactoryCookie )
    {
      goto LABEL_10;
    }
    v2 = Microsoft::WRL::Details::MakeAndInitialize<Microsoft::WRL::SimpleClassFactory<TabletModeToast,0>,Microsoft::WRL::SimpleClassFactory<TabletModeToast,0>>((__int64)&g_toastFactory);
    v3 = v2;
    if ( v2 >= 0 )
    {
      v2 = CoRegisterClassObject(
             &GUID_f66beaea_8ad0_42fc_92a3_afb1a0b30e15,
             g_toastFactory,
             1u,
             1u,
             &g_toastFactoryCookie);
      v3 = v2;
      if ( v2 >= 0 )
      {
LABEL_9:
        v1 = v3;
LABEL_10:
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t>>>(&v10);
        return v1;
      }
      v4 = 428LL;
    }
    else
    {
      v4 = 421LL;
    }
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v4,
      (__int64)"shell\\twinui\\tabletmodecontroller\\lib\\tabletmodetoast.cpp",
      (const char *)(unsigned int)v2);
    goto LABEL_9;
  }
  v6 = Microsoft::WRL::Details::MakeAndInitialize<Microsoft::WRL::SimpleClassFactory<TabletModeToast,0>,Microsoft::WRL::SimpleClassFactory<TabletModeToast,0>>((__int64)&g_toastFactoryOld);
  v7 = v6;
  if ( v6 < 0 )
  {
    v8 = 434LL;
LABEL_15:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v8,
      (__int64)"shell\\twinui\\tabletmodecontroller\\lib\\tabletmodetoast.cpp",
      (const char *)(unsigned int)v6);
    return v7;
  }
  v6 = CoRegisterClassObject(
         &GUID_f66beaea_8ad0_42fc_92a3_afb1a0b30e15,
         g_toastFactoryOld,
         1u,
         1u,
         &g_toastFactoryCookieOld);
  v7 = v6;
  if ( v6 < 0 )
  {
    v8 = 440LL;
    goto LABEL_15;
  }
  return v7;
}
