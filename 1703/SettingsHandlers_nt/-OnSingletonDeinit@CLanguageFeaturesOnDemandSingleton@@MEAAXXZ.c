/*
 * XREFs of ?OnSingletonDeinit@CLanguageFeaturesOnDemandSingleton@@MEAAXXZ @ 0x18011A730
 * Callers:
 *     <none>
 * Callees:
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockExclusive@Details@234@XZ @ 0x180010CF0 (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockExclusive@Details@234@XZ.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180017308 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?clear@?$_Tree@V?$_Tmap_traits@W4PayloadType@@V?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@U?$less@W4PayloadType@@@3@V?$allocator@U?$pair@$$CBW4PayloadType@@V?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@@std@@@3@$0A@@std@@@std@@QEAAXXZ @ 0x18011B284 (-clear@-$_Tree@V-$_Tmap_traits@W4PayloadType@@V-$vector@VCbsLanguageFeature@@V-$allocator@VCbsLa.c)
 *     ?UnsubscribeFromSingleWNFEvent_WaitForCompletion@@YAXAEAPEAU_WNF_USER_SUBSCRIPTION@@@Z @ 0x180167FC0 (-UnsubscribeFromSingleWNFEvent_WaitForCompletion@@YAXAEAPEAU_WNF_USER_SUBSCRIPTION@@@Z.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall CLanguageFeaturesOnDemandSingleton::OnSingletonDeinit(CLanguageFeaturesOnDemandSingleton *this)
{
  RTL_SRWLOCK *v2; // rsi
  int v3; // ebx
  RTL_SRWLOCK *v4; // [rsp+40h] [rbp+8h] BYREF

  v2 = (RTL_SRWLOCK *)((char *)this + 168);
  Microsoft::WRL::Wrappers::SRWLock::LockExclusive((RTL_SRWLOCK *)this + 21, &v4);
  v3 = *((_DWORD *)this + 44);
  *((_DWORD *)this + 45) = 3;
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v4);
  Microsoft::WRL::Wrappers::SRWLock::LockExclusive(v2, &v4);
  if ( v3 == 1 )
  {
    if ( *((_QWORD *)this + 28) || *((_QWORD *)this + 29) )
    {
      UnsubscribeFromSingleWNFEvent_WaitForCompletion((struct _WNF_USER_SUBSCRIPTION **)this + 29);
      UnsubscribeFromSingleWNFEvent_WaitForCompletion((struct _WNF_USER_SUBSCRIPTION **)this + 28);
    }
    *((_DWORD *)this + 45) = 0;
    std::_Tree<std::_Tmap_traits<enum PayloadType,std::vector<CbsLanguageFeature>,std::less<enum PayloadType>,std::allocator<std::pair<enum PayloadType const,std::vector<CbsLanguageFeature>>>,0>>::clear((char *)this + 208);
    *((_QWORD *)this + 24) = *((_QWORD *)this + 23);
  }
  else
  {
    if ( *((_QWORD *)this + 28) || *((_QWORD *)this + 29) )
    {
      UnsubscribeFromSingleWNFEvent_WaitForCompletion((struct _WNF_USER_SUBSCRIPTION **)this + 29);
      UnsubscribeFromSingleWNFEvent_WaitForCompletion((struct _WNF_USER_SUBSCRIPTION **)this + 28);
    }
    *((_QWORD *)this + 22) = 0LL;
    std::_Tree<std::_Tmap_traits<enum PayloadType,std::vector<CbsLanguageFeature>,std::less<enum PayloadType>,std::allocator<std::pair<enum PayloadType const,std::vector<CbsLanguageFeature>>>,0>>::clear((char *)this + 208);
    *((_QWORD *)this + 24) = *((_QWORD *)this + 23);
  }
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v4);
}
