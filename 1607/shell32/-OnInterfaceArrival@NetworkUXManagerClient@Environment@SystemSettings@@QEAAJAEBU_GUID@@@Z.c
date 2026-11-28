/*
 * XREFs of ?OnInterfaceArrival@NetworkUXManagerClient@Environment@SystemSettings@@QEAAJAEBU_GUID@@@Z @ 0x18054BB00
 * Callers:
 *     ?Invoke@NetworkUXManagerClient@Environment@SystemSettings@@UEAAJW4ChangeEventType@UX@Networking@Windows@@U_GUID@@@Z @ 0x180019820 (-Invoke@NetworkUXManagerClient@Environment@SystemSettings@@UEAAJW4ChangeEventType@UX@Networking@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180001FD8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockCriticalSection@Details@234@XZ @ 0x180032334 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockCriticalSection@Details@234@XZ.c)
 *     ??$_Insert_nohint@AEAU?$pair@$$CBU_GUID@@W4NetworkMediaType@UX@Networking@Windows@@@std@@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@W4NetworkMediaType@UX@Networking@Windows@@@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@U_GUID@@W4NetworkMediaType@UX@Networking@Windows@@U?$less@U_GUID@@@std@@V?$allocator@U?$pair@$$CBU_GUID@@W4NetworkMediaType@UX@Networking@Windows@@@std@@@7@$0A@@std@@@std@@IEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@W4NetworkMediaType@UX@Networking@Windows@@@std@@@std@@@std@@@std@@_N@1@_NAEAU?$pair@$$CBU_GUID@@W4NetworkMediaType@UX@Networking@Windows@@@1@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@W4NetworkMediaType@UX@Networking@Windows@@@std@@PEAX@1@@Z @ 0x180062DD4 (--$_Insert_nohint@AEAU-$pair@$$CBU_GUID@@W4NetworkMediaType@UX@Networking@Windows@@@std@@PEAU-$_.c)
 *     ?_CountAdapter@NetworkUXManagerClient@Environment@SystemSettings@@IEAA_NPEAH@Z @ 0x180063164 (-_CountAdapter@NetworkUXManagerClient@Environment@SystemSettings@@IEAA_NPEAH@Z.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180080C30 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ??$_Buynode@U?$pair@U_GUID@@W4NetworkMediaType@UX@Networking@Windows@@@std@@@?$_Tree_buy@U?$pair@$$CBU_GUID@@W4NetworkMediaType@UX@Networking@Windows@@@std@@V?$allocator@U?$pair@$$CBU_GUID@@W4NetworkMediaType@UX@Networking@Windows@@@std@@@2@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBU_GUID@@W4NetworkMediaType@UX@Networking@Windows@@@std@@PEAX@1@$$QEAU?$pair@U_GUID@@W4NetworkMediaType@UX@Networking@Windows@@@1@@Z @ 0x18054A9E8 (--$_Buynode@U-$pair@U_GUID@@W4NetworkMediaType@UX@Networking@Windows@@@std@@@-$_Tree_buy@U-$pair.c)
 *     ?UpdateAdapterCounts@NetworkAdapterObserver@Environment@SystemSettings@@QEAAXH@Z @ 0x18054C454 (-UpdateAdapterCounts@NetworkAdapterObserver@Environment@SystemSettings@@QEAAXH@Z.c)
 *     ?find@?$_Tree@V?$_Tmap_traits@U_GUID@@W4NetworkMediaType@UX@Networking@Windows@@U?$less@U_GUID@@@std@@V?$allocator@U?$pair@$$CBU_GUID@@W4NetworkMediaType@UX@Networking@Windows@@@std@@@7@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@W4NetworkMediaType@UX@Networking@Windows@@@std@@@std@@@std@@@2@AEBU_GUID@@@Z @ 0x18054C998 (-find@-$_Tree@V-$_Tmap_traits@U_GUID@@W4NetworkMediaType@UX@Networking@Windows@@U-$less@U_GUID@@.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::Environment::NetworkUXManagerClient::OnInterfaceArrival(
        SystemSettings::Environment::NetworkUXManagerClient *this,
        const struct _GUID *a2)
{
  SystemSettings::Environment::NetworkUXManagerClient *v3; // rdi
  int v4; // ebx
  bool v5; // si
  __int64 v6; // rbx
  _QWORD *lpMem; // rax
  __int64 v8; // r8
  wil *v9; // rcx
  bool v11; // [rsp+30h] [rbp-88h]
  __int64 v13; // [rsp+38h] [rbp-80h] BYREF
  int v14; // [rsp+40h] [rbp-78h] BYREF
  int v15; // [rsp+44h] [rbp-74h] BYREF
  int v16; // [rsp+48h] [rbp-70h]
  SystemSettings::Environment::NetworkUXManagerClient *v17; // [rsp+50h] [rbp-68h]
  _RTL_CRITICAL_SECTION *v18[3]; // [rsp+58h] [rbp-60h] BYREF
  struct _GUID v19; // [rsp+70h] [rbp-48h] BYREF
  int v20; // [rsp+80h] [rbp-38h]

  v18[1] = (_RTL_CRITICAL_SECTION *)-2LL;
  v3 = this;
  v17 = this;
  v4 = 0;
  v5 = 0;
  v14 = 0;
  Microsoft::WRL::Wrappers::CriticalSection::Lock((_RTL_CRITICAL_SECTION *)((char *)this + 48), v18);
  std::_Tree<std::_Tmap_traits<_GUID,enum Windows::Networking::UX::NetworkMediaType,std::less<_GUID>,std::allocator<std::pair<_GUID const,enum Windows::Networking::UX::NetworkMediaType>>,0>>::find(
    (char *)v3 + 24,
    &v13,
    a2);
  if ( v13 == *((_QWORD *)v3 + 3) )
  {
    v13 = 0LL;
    v19 = *a2;
    v6 = *((_QWORD *)v3 + 13);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v13);
    v4 = (*(__int64 (__fastcall **)(__int64, struct _GUID *, __int64 *))(*(_QWORD *)v6 + 80LL))(v6, &v19, &v13);
    if ( v4 >= 0 )
    {
      v4 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v13 + 72LL))(v13, &v15);
      if ( v4 >= 0 )
      {
        try
        {
          v19 = *a2;
          v20 = v15;
          lpMem = std::_Tree_buy<std::pair<_GUID const,enum Windows::Networking::UX::NetworkMediaType>>::_Buynode<std::pair<_GUID,enum Windows::Networking::UX::NetworkMediaType>>(
                    (_QWORD *)v3 + 3,
                    (__int64)&v19);
          std::_Tree<std::_Tmap_traits<_GUID,enum Windows::Networking::UX::NetworkMediaType,std::less<_GUID>,std::allocator<std::pair<_GUID const,enum Windows::Networking::UX::NetworkMediaType>>,0>>::_Insert_nohint<std::pair<_GUID const,enum Windows::Networking::UX::NetworkMediaType> &,std::_Tree_node<std::pair<_GUID const,enum Windows::Networking::UX::NetworkMediaType>,void *> *>(
            (__int64 *)v3 + 3,
            (__int64)&v19,
            v8,
            (char *)lpMem + 28,
            lpMem);
          v5 = SystemSettings::Environment::NetworkUXManagerClient::_CountAdapter(v3, &v14);
          v11 = v5;
        }
        catch ( ... )
        {
          v16 = wil::ResultFromCaughtException(v9);
          v4 = v16;
          v5 = v11;
          v3 = v17;
        }
      }
    }
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v13);
  }
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(v18);
  if ( v5 )
    SystemSettings::Environment::NetworkAdapterObserver::UpdateAdapterCounts(
      *((SystemSettings::Environment::NetworkAdapterObserver **)v3 + 5),
      v14);
  return (unsigned int)v4;
}
