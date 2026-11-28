/*
 * XREFs of _lambda_c2dd38705174c1b4551275bf110c720a_::operator() @ 0x180119884
 * Callers:
 *     wil::ResultFromException__lambda_c2dd38705174c1b4551275bf110c720a___ @ 0x180118668 (wil--ResultFromException__lambda_c2dd38705174c1b4551275bf110c720a___.c)
 * Callees:
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockExclusive@Details@234@XZ @ 0x180010CF0 (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockExclusive@Details@234@XZ.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180017308 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ??1?$vector@V?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@U_Iterator_base0@2@@std@@U?$_Wrap_alloc@V?$allocator@V?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@U_Iterator_base0@2@@std@@@std@@@2@@std@@QEAA@XZ @ 0x18001A770 (--1-$vector@V-$_List_unchecked_const_iterator@V-$_List_val@U-$_List_simple_types@V-$basic_string.c)
 *     ??$?0$06@LanguageFeaturesRegistrar@@QEAA@AEAY06$$CBW4PayloadType@@@Z @ 0x180117C98 (--$-0$06@LanguageFeaturesRegistrar@@QEAA@AEAY06$$CBW4PayloadType@@@Z.c)
 *     ??$swap@VLanguageFeaturesRegistrar@@@std@@YAXAEAVLanguageFeaturesRegistrar@@0@Z @ 0x1801192E0 (--$swap@VLanguageFeaturesRegistrar@@@std@@YAXAEAVLanguageFeaturesRegistrar@@0@Z.c)
 *     ?erase@?$_Tree@V?$_Tmap_traits@W4PayloadType@@V?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@U?$less@W4PayloadType@@@3@V?$allocator@U?$pair@$$CBW4PayloadType@@V?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@@std@@@3@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBW4PayloadType@@V?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@@std@@@std@@@std@@@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBW4PayloadType@@V?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@@std@@@std@@@std@@@2@0@Z @ 0x18011B2B8 (-erase@-$_Tree@V-$_Tmap_traits@W4PayloadType@@V-$vector@VCbsLanguageFeature@@V-$allocator@VCbsLa.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall lambda_c2dd38705174c1b4551275bf110c720a_::operator()(RTL_SRWLOCK **a1, void *a2)
{
  RTL_SRWLOCK *v3; // rdx
  _BYTE v4[24]; // [rsp+28h] [rbp-30h] BYREF
  _QWORD *v5; // [rsp+40h] [rbp-18h] BYREF
  RTL_SRWLOCK *v6; // [rsp+60h] [rbp+8h] BYREF

  LanguageFeaturesRegistrar::LanguageFeaturesRegistrar(
    (LanguageFeaturesRegistrar *)v4,
    (const enum PayloadType (*)[7])a2);
  Microsoft::WRL::Wrappers::SRWLock::LockExclusive(*a1 + 21, &v6);
  v3 = *a1;
  if ( (unsigned int)(HIDWORD((*a1)[22].Ptr) - 1) > 1 )
  {
    LODWORD(v3[22].Ptr) = 0;
  }
  else
  {
    std::swap<LanguageFeaturesRegistrar>((__int64)&v3[23], (__int64)v4);
    LODWORD((*a1)[22].Ptr) = 2;
  }
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v6);
  std::_Tree<std::_Tmap_traits<enum PayloadType,std::vector<CbsLanguageFeature>,std::less<enum PayloadType>,std::allocator<std::pair<enum PayloadType const,std::vector<CbsLanguageFeature>>>,0>>::erase(
    &v5,
    &v6,
    *v5,
    v5);
  operator delete(v5);
  std::vector<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<std::wstring>>,std::_Iterator_base0>,std::_Wrap_alloc<std::allocator<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<std::wstring>>,std::_Iterator_base0>>>>::~vector<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<std::wstring>>,std::_Iterator_base0>,std::_Wrap_alloc<std::allocator<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<std::wstring>>,std::_Iterator_base0>>>>((__int64)v4);
}
