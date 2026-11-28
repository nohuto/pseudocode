/*
 * XREFs of ??_GNetworkUXManagerClient@Environment@SystemSettings@@UEAAPEAXI@Z @ 0x180063210
 * Callers:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UINetworkUXManagerClient@Environment@SystemSettings@@U?$InterfaceList@UIUXCategoryEventHandler@UX@Networking@Windows@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180064160 (-Release@-$RuntimeClass@U-$InterfaceList@UINetworkUXManagerClient@Environment@SystemSettings@@U-.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIVisualElementEnumerator@@@WRL@Microsoft@@IEAAKXZ @ 0x18002EDD0 (-InternalRelease@-$ComPtr@UIVisualElementEnumerator@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180053B00 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?_Erase@?$_Tree@V?$_Tmap_traits@U_GUID@@W4NetworkMediaType@UX@Networking@Windows@@U?$less@U_GUID@@@std@@V?$allocator@U?$pair@$$CBU_GUID@@W4NetworkMediaType@UX@Networking@Windows@@@std@@@7@$0A@@std@@@std@@IEAAXPEAU?$_Tree_node@U?$pair@$$CBU_GUID@@W4NetworkMediaType@UX@Networking@Windows@@@std@@PEAX@2@@Z @ 0x180062D00 (-_Erase@-$_Tree@V-$_Tmap_traits@U_GUID@@W4NetworkMediaType@UX@Networking@Windows@@U-$less@U_GUID.c)
 */

SystemSettings::Environment::NetworkUXManagerClient *__fastcall SystemSettings::Environment::NetworkUXManagerClient::`scalar deleting destructor'(
        SystemSettings::Environment::NetworkUXManagerClient *this,
        char a2)
{
  char *v4; // rbx
  void *v5; // rcx

  Microsoft::WRL::ComPtr<IVisualElementEnumerator>::InternalRelease((__int64 *)this + 13);
  DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 48));
  v4 = (char *)this + 24;
  std::_Tree<std::_Tmap_traits<_GUID,enum Windows::Networking::UX::NetworkMediaType,std::less<_GUID>,std::allocator<std::pair<_GUID const,enum Windows::Networking::UX::NetworkMediaType>>,0>>::_Erase(
    (__int64)this + 24,
    *(void **)(*((_QWORD *)this + 3) + 8LL));
  *(_QWORD *)(*(_QWORD *)v4 + 8LL) = *(_QWORD *)v4;
  **(_QWORD **)v4 = *(_QWORD *)v4;
  *(_QWORD *)(*(_QWORD *)v4 + 16LL) = *(_QWORD *)v4;
  v5 = (void *)*((_QWORD *)this + 3);
  *((_QWORD *)this + 4) = 0LL;
  CZeroInitNew::operator delete(v5);
  *((_DWORD *)this + 5) = -1073741823;
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
