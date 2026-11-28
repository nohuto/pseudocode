/*
 * XREFs of ?WilApiImpl_SubscribeFeatureStateChangeNotification@details@wil@@YAXPEAPEAUFEATURE_STATE_CHANGE_SUBSCRIPTION__@@P6AXPEAX@Z1@Z @ 0x18006E1C0
 * Callers:
 *     ?WilApiImpl_GetFeatureEnabledState@details@wil@@YA?AW4FEATURE_ENABLED_STATE@@IW4FEATURE_CHANGE_TIME@@@Z @ 0x18006DEE0 (-WilApiImpl_GetFeatureEnabledState@details@wil@@YA-AW4FEATURE_ENABLED_STATE@@IW4FEATURE_CHANGE_T.c)
 * Callees:
 *     ?EnsureSubscribedToStateChangesUnderLock@FeatureStateManager@details@wil@@CAXAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU__WIL__WNF_USER_SUBSCRIPTION@@P6AXPEAU1@@Z$1?UnsubscribeWilWnf@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@3@U__WIL__WNF_STATE_NAME@@PEAX@Z @ 0x18006E290 (-EnsureSubscribedToStateChangesUnderLock@FeatureStateManager@details@wil@@CAXAEAV-$unique_any_t@.c)
 *     ?push_back@heap_buffer@details_abi@wil@@QEAA_NPEBX_K@Z @ 0x1800A7ADC (-push_back@heap_buffer@details_abi@wil@@QEAA_NPEBX_K@Z.c)
 */

void __fastcall wil::details::WilApiImpl_SubscribeFeatureStateChangeNotification(
        wil::details *this,
        struct FEATURE_STATE_CHANGE_SUBSCRIPTION__ **a2,
        void (*a3)(void *),
        void *a4)
{
  __int128 v4; // rdi
  unsigned __int64 v6; // rcx
  unsigned __int64 v7; // rdx
  unsigned __int64 v8; // rax
  __int64 v9; // rax
  __int128 v10; // [rsp+20h] [rbp-28h] BYREF

  *(_QWORD *)this = 0LL;
  *((_QWORD *)&v4 + 1) = a3;
  *(_QWORD *)&v4 = a2;
  if ( wil::details::g_featureStateManager )
  {
    AcquireSRWLockExclusive(&stru_1805EF830);
    wil::details::FeatureStateManager::EnsureSubscribedToStateChangesUnderLock(
      &xmmword_1805EF870,
      0x418A073AA3BC7C75LL,
      &wil::details::g_featureStateManager);
    wil::details::FeatureStateManager::EnsureSubscribedToStateChangesUnderLock(
      (char *)&xmmword_1805EF870 + 8,
      0x418A073AA3BC88F5LL,
      &wil::details::g_featureStateManager);
    v6 = 0LL;
    v7 = (*(&xmmword_1805EF880 + 1) - xmmword_1805EF880) >> 4;
    if ( v7 )
    {
      v9 = 0LL;
      while ( *(_QWORD *)(v9 + xmmword_1805EF880) )
      {
        ++v6;
        v9 += 16LL;
        if ( v6 >= v7 )
          goto LABEL_3;
      }
      v10 = v4;
      *(_OWORD *)(xmmword_1805EF880 + 16 * v6) = v4;
      v8 = v6 + 1;
    }
    else
    {
LABEL_3:
      v10 = v4;
      if ( !wil::details_abi::heap_buffer::push_back(
              (wil::details_abi::heap_buffer *)&xmmword_1805EF880,
              &v10,
              xmmword_1805EF880) )
      {
LABEL_6:
        ReleaseSRWLockExclusive(&stru_1805EF830);
        return;
      }
      v8 = (*(&xmmword_1805EF880 + 1) - xmmword_1805EF880) >> 4;
    }
    *(_QWORD *)this = v8;
    goto LABEL_6;
  }
}
