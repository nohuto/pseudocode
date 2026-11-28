/*
 * XREFs of ??1CLanguageFeaturesOnDemandSingleton@@UEAA@XZ @ 0x1800136FC
 * Callers:
 *     _dynamic_atexit_destructor_for__g_LanguageFeaturesOnDemandSingleton__ @ 0x180045D70 (_dynamic_atexit_destructor_for__g_LanguageFeaturesOnDemandSingleton__.c)
 *     ??_ECLanguageFeaturesOnDemandSingleton@@UEAAPEAXI@Z @ 0x1801387B0 (--_ECLanguageFeaturesOnDemandSingleton@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??1?$vector@U_rdpListener@RemoteDesktop@SystemSettings@@V?$allocator@U_rdpListener@RemoteDesktop@SystemSettings@@@std@@@std@@QEAA@XZ @ 0x180014A4C (--1-$vector@U_rdpListener@RemoteDesktop@SystemSettings@@V-$allocator@U_rdpListener@RemoteDesktop.c)
 *     ?erase@?$_Tree@V?$_Tmap_traits@W4PayloadType@@V?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@U?$less@W4PayloadType@@@3@V?$allocator@U?$pair@$$CBW4PayloadType@@V?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@@std@@@3@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBW4PayloadType@@V?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@@std@@@std@@@std@@@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBW4PayloadType@@V?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@@std@@@std@@@std@@@2@0@Z @ 0x180139FA8 (-erase@-$_Tree@V-$_Tmap_traits@W4PayloadType@@V-$vector@VCbsLanguageFeature@@V-$allocator@VCbsLa.c)
 */

void __fastcall CLanguageFeaturesOnDemandSingleton::~CLanguageFeaturesOnDemandSingleton(
        CLanguageFeaturesOnDemandSingleton *this)
{
  char *v1; // rdi
  void **v3; // rbx
  char v4; // [rsp+30h] [rbp+8h] BYREF

  v1 = (char *)this + 184;
  *(_QWORD *)this = &CLanguageFeaturesOnDemandSingleton::`vftable';
  v3 = (void **)((char *)this + 208);
  std::_Tree<std::_Tmap_traits<enum PayloadType,std::vector<CbsLanguageFeature>,std::less<enum PayloadType>,std::allocator<std::pair<enum PayloadType const,std::vector<CbsLanguageFeature>>>,0>>::erase(
    (char *)this + 208,
    &v4,
    **((_QWORD **)this + 26),
    *((_QWORD *)this + 26));
  operator delete(*v3);
  std::vector<SystemSettings::RemoteDesktop::_rdpListener>::~vector<SystemSettings::RemoteDesktop::_rdpListener>(v1);
  SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::MbnSimPinEventData>::~CSingletonHelper<SystemSettings::DataModel::MbnSimPinEventData>(this);
}
