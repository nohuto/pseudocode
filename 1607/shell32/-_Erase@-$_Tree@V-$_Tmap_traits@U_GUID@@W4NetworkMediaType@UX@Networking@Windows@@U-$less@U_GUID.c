/*
 * XREFs of ?_Erase@?$_Tree@V?$_Tmap_traits@U_GUID@@W4NetworkMediaType@UX@Networking@Windows@@U?$less@U_GUID@@@std@@V?$allocator@U?$pair@$$CBU_GUID@@W4NetworkMediaType@UX@Networking@Windows@@@std@@@7@$0A@@std@@@std@@IEAAXPEAU?$_Tree_node@U?$pair@$$CBU_GUID@@W4NetworkMediaType@UX@Networking@Windows@@@std@@PEAX@2@@Z @ 0x180062D00
 * Callers:
 *     ?_Erase@?$_Tree@V?$_Tmap_traits@U_GUID@@W4NetworkMediaType@UX@Networking@Windows@@U?$less@U_GUID@@@std@@V?$allocator@U?$pair@$$CBU_GUID@@W4NetworkMediaType@UX@Networking@Windows@@@std@@@7@$0A@@std@@@std@@IEAAXPEAU?$_Tree_node@U?$pair@$$CBU_GUID@@W4NetworkMediaType@UX@Networking@Windows@@@std@@PEAX@2@@Z @ 0x180062D00 (-_Erase@-$_Tree@V-$_Tmap_traits@U_GUID@@W4NetworkMediaType@UX@Networking@Windows@@U-$less@U_GUID.c)
 *     ??1?$_Tree@V?$_Tmap_traits@U_GUID@@W4NetworkMediaType@UX@Networking@Windows@@U?$less@U_GUID@@@std@@V?$allocator@U?$pair@$$CBU_GUID@@W4NetworkMediaType@UX@Networking@Windows@@@std@@@7@$0A@@std@@@std@@QEAA@XZ @ 0x180062E78 (--1-$_Tree@V-$_Tmap_traits@U_GUID@@W4NetworkMediaType@UX@Networking@Windows@@U-$less@U_GUID@@@st.c)
 *     ??_GNetworkUXManagerClient@Environment@SystemSettings@@UEAAPEAXI@Z @ 0x180063210 (--_GNetworkUXManagerClient@Environment@SystemSettings@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180053B00 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?_Erase@?$_Tree@V?$_Tmap_traits@U_GUID@@W4NetworkMediaType@UX@Networking@Windows@@U?$less@U_GUID@@@std@@V?$allocator@U?$pair@$$CBU_GUID@@W4NetworkMediaType@UX@Networking@Windows@@@std@@@7@$0A@@std@@@std@@IEAAXPEAU?$_Tree_node@U?$pair@$$CBU_GUID@@W4NetworkMediaType@UX@Networking@Windows@@@std@@PEAX@2@@Z @ 0x180062D00 (-_Erase@-$_Tree@V-$_Tmap_traits@U_GUID@@W4NetworkMediaType@UX@Networking@Windows@@U-$less@U_GUID.c)
 */

void __fastcall std::_Tree<std::_Tmap_traits<_GUID,enum Windows::Networking::UX::NetworkMediaType,std::less<_GUID>,std::allocator<std::pair<_GUID const,enum Windows::Networking::UX::NetworkMediaType>>,0>>::_Erase(
        __int64 a1,
        void *a2)
{
  void *v2; // rdi
  _QWORD *v4; // rbx

  v2 = a2;
  v4 = a2;
  if ( !*((_BYTE *)a2 + 25) )
  {
    do
    {
      std::_Tree<std::_Tmap_traits<_GUID,enum Windows::Networking::UX::NetworkMediaType,std::less<_GUID>,std::allocator<std::pair<_GUID const,enum Windows::Networking::UX::NetworkMediaType>>,0>>::_Erase(
        a1,
        v4[2]);
      v4 = (_QWORD *)*v4;
      CZeroInitNew::operator delete(v2);
      v2 = v4;
    }
    while ( !*((_BYTE *)v4 + 25) );
  }
}
