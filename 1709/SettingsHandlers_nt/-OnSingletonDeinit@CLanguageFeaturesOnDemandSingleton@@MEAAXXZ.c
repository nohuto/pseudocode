/*
 * XREFs of ?OnSingletonDeinit@CLanguageFeaturesOnDemandSingleton@@MEAAXXZ @ 0x1801393D0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180011D40 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?clear@?$_Tree@V?$_Tmap_traits@W4PayloadType@@V?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@U?$less@W4PayloadType@@@3@V?$allocator@U?$pair@$$CBW4PayloadType@@V?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@@std@@@3@$0A@@std@@@std@@QEAAXXZ @ 0x180139F74 (-clear@-$_Tree@V-$_Tmap_traits@W4PayloadType@@V-$vector@VCbsLanguageFeature@@V-$allocator@VCbsLa.c)
 *     ?UnsubscribeFromSingleWNFEvent_WaitForCompletion@@YAXAEAPEAU_WNF_USER_SUBSCRIPTION@@@Z @ 0x18013F320 (-UnsubscribeFromSingleWNFEvent_WaitForCompletion@@YAXAEAPEAU_WNF_USER_SUBSCRIPTION@@@Z.c)
 */

void __fastcall CLanguageFeaturesOnDemandSingleton::OnSingletonDeinit(CLanguageFeaturesOnDemandSingleton *this)
{
  RTL_SRWLOCK *v1; // rsi
  int v3; // ebx
  _QWORD *v4; // rsi
  RTL_SRWLOCK *v5; // [rsp+30h] [rbp+8h] BYREF

  v1 = (RTL_SRWLOCK *)((char *)this + 168);
  AcquireSRWLockExclusive((PSRWLOCK)this + 21);
  v3 = *((_DWORD *)this + 44);
  v5 = v1;
  *((_DWORD *)this + 45) = 3;
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v5);
  AcquireSRWLockExclusive(v1);
  v5 = v1;
  v4 = (_QWORD *)((char *)this + 224);
  if ( v3 == 1 )
  {
    if ( *v4 || *((_QWORD *)this + 29) )
    {
      UnsubscribeFromSingleWNFEvent_WaitForCompletion((struct _WNF_USER_SUBSCRIPTION **)this + 29);
      UnsubscribeFromSingleWNFEvent_WaitForCompletion((struct _WNF_USER_SUBSCRIPTION **)this + 28);
    }
    *((_DWORD *)this + 45) = 0;
  }
  else
  {
    if ( *v4 || *((_QWORD *)this + 29) )
    {
      UnsubscribeFromSingleWNFEvent_WaitForCompletion((struct _WNF_USER_SUBSCRIPTION **)this + 29);
      UnsubscribeFromSingleWNFEvent_WaitForCompletion((struct _WNF_USER_SUBSCRIPTION **)this + 28);
    }
    *((_QWORD *)this + 22) = 0LL;
  }
  std::_Tree<std::_Tmap_traits<enum PayloadType,std::vector<CbsLanguageFeature>,std::less<enum PayloadType>,std::allocator<std::pair<enum PayloadType const,std::vector<CbsLanguageFeature>>>,0>>::clear((char *)this + 208);
  *((_QWORD *)this + 24) = *((_QWORD *)this + 23);
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v5);
}
