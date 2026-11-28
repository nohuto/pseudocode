/*
 * XREFs of ?OnInterfaceRemoval@NetworkUXManagerClient@Environment@SystemSettings@@QEAAJAEBU_GUID@@@Z @ 0x18054BCC4
 * Callers:
 *     ?Invoke@NetworkUXManagerClient@Environment@SystemSettings@@UEAAJW4ChangeEventType@UX@Networking@Windows@@U_GUID@@@Z @ 0x180019820 (-Invoke@NetworkUXManagerClient@Environment@SystemSettings@@UEAAJW4ChangeEventType@UX@Networking@.c)
 * Callees:
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockCriticalSection@Details@234@XZ @ 0x180032334 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockCriticalSection@Details@234@XZ.c)
 *     ?_CountAdapter@NetworkUXManagerClient@Environment@SystemSettings@@IEAA_NPEAH@Z @ 0x180063164 (-_CountAdapter@NetworkUXManagerClient@Environment@SystemSettings@@IEAA_NPEAH@Z.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180080C30 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?UpdateAdapterCounts@NetworkAdapterObserver@Environment@SystemSettings@@QEAAXH@Z @ 0x18054C454 (-UpdateAdapterCounts@NetworkAdapterObserver@Environment@SystemSettings@@QEAAXH@Z.c)
 *     ?erase@?$_Tree@V?$_Tmap_traits@U_GUID@@W4NetworkMediaType@UX@Networking@Windows@@U?$less@U_GUID@@@std@@V?$allocator@U?$pair@$$CBU_GUID@@W4NetworkMediaType@UX@Networking@Windows@@@std@@@7@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@W4NetworkMediaType@UX@Networking@Windows@@@std@@@std@@@std@@@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@W4NetworkMediaType@UX@Networking@Windows@@@std@@@std@@@std@@@2@@Z @ 0x18054C690 (-erase@-$_Tree@V-$_Tmap_traits@U_GUID@@W4NetworkMediaType@UX@Networking@Windows@@U-$less@U_GUID@.c)
 *     ?find@?$_Tree@V?$_Tmap_traits@U_GUID@@W4NetworkMediaType@UX@Networking@Windows@@U?$less@U_GUID@@@std@@V?$allocator@U?$pair@$$CBU_GUID@@W4NetworkMediaType@UX@Networking@Windows@@@std@@@7@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@W4NetworkMediaType@UX@Networking@Windows@@@std@@@std@@@std@@@2@AEBU_GUID@@@Z @ 0x18054C998 (-find@-$_Tree@V-$_Tmap_traits@U_GUID@@W4NetworkMediaType@UX@Networking@Windows@@U-$less@U_GUID@@.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::Environment::NetworkUXManagerClient::OnInterfaceRemoval(
        SystemSettings::Environment::NetworkUXManagerClient *this,
        const struct _GUID *a2)
{
  bool v4; // bp
  int v5; // esi
  int v7; // [rsp+60h] [rbp+8h] BYREF
  __int64 v8; // [rsp+70h] [rbp+18h] BYREF
  _RTL_CRITICAL_SECTION *v9; // [rsp+78h] [rbp+20h] BYREF

  v4 = 0;
  v5 = 0;
  v7 = 0;
  Microsoft::WRL::Wrappers::CriticalSection::Lock((_RTL_CRITICAL_SECTION *)((char *)this + 48), &v9);
  std::_Tree<std::_Tmap_traits<_GUID,enum Windows::Networking::UX::NetworkMediaType,std::less<_GUID>,std::allocator<std::pair<_GUID const,enum Windows::Networking::UX::NetworkMediaType>>,0>>::find(
    (char *)this + 24,
    &v8,
    a2);
  if ( v8 != *((_QWORD *)this + 3) )
  {
    std::_Tree<std::_Tmap_traits<_GUID,enum Windows::Networking::UX::NetworkMediaType,std::less<_GUID>,std::allocator<std::pair<_GUID const,enum Windows::Networking::UX::NetworkMediaType>>,0>>::erase(
      (char *)this + 24,
      &v8);
    v4 = SystemSettings::Environment::NetworkUXManagerClient::_CountAdapter(this, &v7);
    v5 = v7;
  }
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v9);
  if ( v4 )
    SystemSettings::Environment::NetworkAdapterObserver::UpdateAdapterCounts(
      *((SystemSettings::Environment::NetworkAdapterObserver **)this + 5),
      v5);
  return 0LL;
}
