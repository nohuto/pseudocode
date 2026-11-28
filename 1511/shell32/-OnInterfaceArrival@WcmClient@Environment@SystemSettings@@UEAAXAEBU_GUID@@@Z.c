/*
 * XREFs of ?OnInterfaceArrival@WcmClient@Environment@SystemSettings@@UEAAXAEBU_GUID@@@Z @ 0x18002F320
 * Callers:
 *     ?_FireQueuedEvents@CWcmListener@@IEAAXXZ @ 0x18002CC6C (-_FireQueuedEvents@CWcmListener@@IEAAXXZ.c)
 * Callees:
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18000671C (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockCriticalSection@Details@234@XZ @ 0x18002EE1C (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockCriticalSection@Details@234@XZ.c)
 *     ?_CountAdapter@WcmClient@Environment@SystemSettings@@IEAA_NPEAH@Z @ 0x18002F3F0 (-_CountAdapter@WcmClient@Environment@SystemSettings@@IEAA_NPEAH@Z.c)
 *     ??$_Insert_nohint@AEAU?$pair@$$CBU_GUID@@W4_WCM_MEDIA_TYPE@@@std@@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@W4_WCM_MEDIA_TYPE@@@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@U_GUID@@W4_WCM_MEDIA_TYPE@@U?$less@U_GUID@@@std@@V?$allocator@U?$pair@$$CBU_GUID@@W4_WCM_MEDIA_TYPE@@@std@@@4@$0A@@std@@@std@@IEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@W4_WCM_MEDIA_TYPE@@@std@@@std@@@std@@@std@@_N@1@_NAEAU?$pair@$$CBU_GUID@@W4_WCM_MEDIA_TYPE@@@1@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@W4_WCM_MEDIA_TYPE@@@std@@PEAX@1@@Z @ 0x18002F9A0 (--$_Insert_nohint@AEAU-$pair@$$CBU_GUID@@W4_WCM_MEDIA_TYPE@@@std@@PEAU-$_Tree_node@U-$pair@$$CBU.c)
 *     ?find@?$_Tree@V?$_Tmap_traits@U_GUID@@W4_WCM_MEDIA_TYPE@@U?$less@U_GUID@@@std@@V?$allocator@U?$pair@$$CBU_GUID@@W4_WCM_MEDIA_TYPE@@@std@@@4@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@W4_WCM_MEDIA_TYPE@@@std@@@std@@@std@@@2@AEBU_GUID@@@Z @ 0x18002FA44 (-find@-$_Tree@V-$_Tmap_traits@U_GUID@@W4_WCM_MEDIA_TYPE@@U-$less@U_GUID@@@std@@V-$allocator@U-$p.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ??$_Buynode@U?$pair@U_GUID@@W4_WCM_MEDIA_TYPE@@@std@@@?$_Tree_buy@U?$pair@$$CBU_GUID@@W4_WCM_MEDIA_TYPE@@@std@@V?$allocator@U?$pair@$$CBU_GUID@@W4_WCM_MEDIA_TYPE@@@std@@@2@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBU_GUID@@W4_WCM_MEDIA_TYPE@@@std@@PEAX@1@$$QEAU?$pair@U_GUID@@W4_WCM_MEDIA_TYPE@@@1@@Z @ 0x18056F9FC (--$_Buynode@U-$pair@U_GUID@@W4_WCM_MEDIA_TYPE@@@std@@@-$_Tree_buy@U-$pair@$$CBU_GUID@@W4_WCM_MED.c)
 *     ?UpdateAdapterCounts@NetworkAdapterObserver@Environment@SystemSettings@@QEAAXH@Z @ 0x18056FCDC (-UpdateAdapterCounts@NetworkAdapterObserver@Environment@SystemSettings@@QEAAXH@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall SystemSettings::Environment::WcmClient::OnInterfaceArrival(
        SystemSettings::Environment::WcmClient *this,
        const struct _GUID *a2)
{
  SystemSettings::Environment::WcmClient *v3; // r15
  bool v4; // r14
  __int64 v5; // rbx
  void *lpMem; // rax
  bool v7; // [rsp+30h] [rbp-2C8h]
  int v8; // [rsp+34h] [rbp-2C4h] BYREF
  SystemSettings::Environment::WcmClient *v9; // [rsp+38h] [rbp-2C0h]
  _RTL_CRITICAL_SECTION *v10[2]; // [rsp+40h] [rbp-2B8h] BYREF
  __int128 v11; // [rsp+50h] [rbp-2A8h] BYREF
  int v12; // [rsp+60h] [rbp-298h]
  __int128 v13; // [rsp+70h] [rbp-288h] BYREF
  int v14; // [rsp+80h] [rbp-278h]

  v10[1] = (_RTL_CRITICAL_SECTION *)-2LL;
  v3 = this;
  v9 = this;
  v4 = 0;
  v8 = 0;
  Microsoft::WRL::Wrappers::CriticalSection::Lock((_RTL_CRITICAL_SECTION *)((char *)this + 48), v10);
  std::_Tree<std::_Tmap_traits<_GUID,enum _WCM_MEDIA_TYPE,std::less<_GUID>,std::allocator<std::pair<_GUID const,enum _WCM_MEDIA_TYPE>>,0>>::find(
    (char *)v3 + 24,
    &v11,
    a2);
  v5 = v11;
  if ( ((_QWORD)v11 == *((_QWORD *)v3 + 3) || !*(_DWORD *)(v11 + 44))
    && (*(int (__fastcall **)(_QWORD, const struct _GUID *, __int128 *))(**((_QWORD **)v3 + 2) + 80LL))(
         *((_QWORD *)v3 + 2),
         a2,
         &v13) >= 0 )
  {
    try
    {
      if ( v5 == *((_QWORD *)v3 + 3) )
      {
        v11 = v13;
        v12 = v14;
        lpMem = (void *)std::_Tree_buy<std::pair<_GUID const,enum _WCM_MEDIA_TYPE>>::_Buynode<std::pair<_GUID,enum _WCM_MEDIA_TYPE>>(
                          (char *)v3 + 24,
                          &v11);
        std::_Tree<std::_Tmap_traits<_GUID,enum _WCM_MEDIA_TYPE,std::less<_GUID>,std::allocator<std::pair<_GUID const,enum _WCM_MEDIA_TYPE>>,0>>::_Insert_nohint<std::pair<_GUID const,enum _WCM_MEDIA_TYPE> &,std::_Tree_node<std::pair<_GUID const,enum _WCM_MEDIA_TYPE>,void *> *>(
          (_DWORD)v3 + 24,
          lpMem);
      }
      else
      {
        *(_DWORD *)(v5 + 44) = v14;
      }
      v4 = SystemSettings::Environment::WcmClient::_CountAdapter(
             (SystemSettings::Environment::WcmClient *)((char *)v3 - 8),
             &v8);
      v7 = v4;
    }
    catch ( ... )
    {
      v4 = v7;
      v3 = v9;
    }
  }
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(v10);
  if ( v4 )
    SystemSettings::Environment::NetworkAdapterObserver::UpdateAdapterCounts(
      *((SystemSettings::Environment::NetworkAdapterObserver **)v3 + 5),
      v8);
}
