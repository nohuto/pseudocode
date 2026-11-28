/*
 * XREFs of ?ForgetView@ScreenManager@@AEAAXPEAUIApplicationView@@@Z @ 0x1804608E4
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_5da5069c1ec2393567e9fe231930dfb9___::Run @ 0x1804611A0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_5da5069c1ec2393567e9fe231930dfb9___--Run.c)
 * Callees:
 *     SHIsSameObject_4 @ 0x180127098 (SHIsSameObject_4.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?RemoveAt@?$CTSimpleArray@UCacheEntry@ScreenManager@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UCacheEntry@ScreenManager@@@@V?$CSimpleArrayStandardCompareHelper@UCacheEntry@ScreenManager@@@@V?$CSimpleArrayStandardMergeHelper@UCacheEntry@ScreenManager@@@@@@QEAAJ_K@Z @ 0x18046111C (-RemoveAt@-$CTSimpleArray@UCacheEntry@ScreenManager@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@UCacheEntry.c)
 */

void __fastcall ScreenManager::ForgetView(
        ScreenManager *this,
        Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CMultitaskingViewElementBase,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *view)
{
  unsigned __int64 celem; // rbx
  __int64 v4; // rdi
  CCoSimpleArray<ScreenManager::CacheEntry,4294967294,CSimpleArrayStandardCompareHelper<ScreenManager::CacheEntry> > *p_m_cache; // rsi

  celem = this->m_cache._celem;
  if ( celem )
  {
    v4 = celem;
    p_m_cache = &this->m_cache;
    do
    {
      if ( (unsigned int)SHIsSameObject_4(
                           (Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CMultitaskingViewElementBase,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *)p_m_cache->_parray[v4 - 1].targetAppView.ptr_,
                           view)
        || p_m_cache->_parray[v4 - 1].oldLayout.ptr_->ContainsView(
             p_m_cache->_parray[v4 - 1].oldLayout.ptr_,
             (IApplicationView *)view)
        || p_m_cache->_parray[v4 - 1].newLayout.ptr_->ContainsView(
             p_m_cache->_parray[v4 - 1].newLayout.ptr_,
             (IApplicationView *)view) )
      {
        CTSimpleArray<ScreenManager::CacheEntry,4294967294,CTPolicyCoTaskMem<ScreenManager::CacheEntry>,CSimpleArrayStandardCompareHelper<ScreenManager::CacheEntry>,CSimpleArrayStandardMergeHelper<ScreenManager::CacheEntry>>::RemoveAt(
          p_m_cache,
          celem - 1);
      }
      --v4;
      --celem;
    }
    while ( celem );
  }
}
