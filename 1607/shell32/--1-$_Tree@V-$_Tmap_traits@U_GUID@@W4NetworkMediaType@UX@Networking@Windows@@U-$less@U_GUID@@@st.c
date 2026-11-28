/*
 * XREFs of ??1?$_Tree@V?$_Tmap_traits@U_GUID@@W4NetworkMediaType@UX@Networking@Windows@@U?$less@U_GUID@@@std@@V?$allocator@U?$pair@$$CBU_GUID@@W4NetworkMediaType@UX@Networking@Windows@@@std@@@7@$0A@@std@@@std@@QEAA@XZ @ 0x180062E78
 * Callers:
 *     _SystemSettings::Environment::NetworkUXManagerClient::NetworkUXManagerClient_::_1_::dtor$4 @ 0x1801C3B54 (_SystemSettings--Environment--NetworkUXManagerClient--NetworkUXManagerClient_--_1_--dtor$4.c)
 *     _SystemSettings::Environment::NetworkUXManagerClient::NetworkUXManagerClient_::_1_::dtor$1 @ 0x1801C3B60 (_SystemSettings--Environment--NetworkUXManagerClient--NetworkUXManagerClient_--_1_--dtor$1.c)
 * Callees:
 *     ?_Erase@?$_Tree@V?$_Tmap_traits@U_GUID@@W4NetworkMediaType@UX@Networking@Windows@@U?$less@U_GUID@@@std@@V?$allocator@U?$pair@$$CBU_GUID@@W4NetworkMediaType@UX@Networking@Windows@@@std@@@7@$0A@@std@@@std@@IEAAXPEAU?$_Tree_node@U?$pair@$$CBU_GUID@@W4NetworkMediaType@UX@Networking@Windows@@@std@@PEAX@2@@Z @ 0x180062D00 (-_Erase@-$_Tree@V-$_Tmap_traits@U_GUID@@W4NetworkMediaType@UX@Networking@Windows@@U-$less@U_GUID.c)
 */

void __fastcall std::_Tree<std::_Tmap_traits<_GUID,enum Windows::Networking::UX::NetworkMediaType,std::less<_GUID>,std::allocator<std::pair<_GUID const,enum Windows::Networking::UX::NetworkMediaType>>,0>>::~_Tree<std::_Tmap_traits<_GUID,enum Windows::Networking::UX::NetworkMediaType,std::less<_GUID>,std::allocator<std::pair<_GUID const,enum Windows::Networking::UX::NetworkMediaType>>,0>>(
        void **a1)
{
  std::_Tree<std::_Tmap_traits<_GUID,enum Windows::Networking::UX::NetworkMediaType,std::less<_GUID>,std::allocator<std::pair<_GUID const,enum Windows::Networking::UX::NetworkMediaType>>,0>>::_Erase(
    (__int64)a1,
    *((void **)*a1 + 1));
  *((_QWORD *)*a1 + 1) = *a1;
  *(_QWORD *)*a1 = *a1;
  *((_QWORD *)*a1 + 2) = *a1;
  a1[1] = 0LL;
  CZeroInitNew::operator delete(*a1);
}
