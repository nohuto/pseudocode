/*
 * XREFs of ??1?$_Tree_alloc@$0A@U?$_Tree_base_types@U?$pair@$$CBU_GUID@@W4NetworkMediaType@UX@Networking@Windows@@@std@@V?$allocator@U?$pair@$$CBU_GUID@@W4NetworkMediaType@UX@Networking@Windows@@@std@@@2@@std@@@std@@QEAA@XZ @ 0x18025D67C
 * Callers:
 *     _SystemSettings::Environment::NetworkUXManagerClient::NetworkUXManagerClient_::_1_::dtor$7 @ 0x1801C3B30 (_SystemSettings--Environment--NetworkUXManagerClient--NetworkUXManagerClient_--_1_--dtor$7.c)
 *     _SystemSettings::Environment::NetworkUXManagerClient::NetworkUXManagerClient_::_1_::dtor$6 @ 0x1801C3B3C (_SystemSettings--Environment--NetworkUXManagerClient--NetworkUXManagerClient_--_1_--dtor$6.c)
 *     _SystemSettings::Environment::NetworkUXManagerClient::NetworkUXManagerClient_::_1_::dtor$5 @ 0x1801C3B48 (_SystemSettings--Environment--NetworkUXManagerClient--NetworkUXManagerClient_--_1_--dtor$5.c)
 * Callees:
 *     <none>
 */

void __fastcall std::_Tree_alloc<0,std::_Tree_base_types<std::pair<_GUID const,enum Windows::Networking::UX::NetworkMediaType>>>::~_Tree_alloc<0,std::_Tree_base_types<std::pair<_GUID const,enum Windows::Networking::UX::NetworkMediaType>>>(
        void **a1)
{
  CZeroInitNew::operator delete(*a1);
}
