/*
 * XREFs of ?GetAdapterCounts@NetworkUXManagerClient@Environment@SystemSettings@@UEAAJPEAH00@Z @ 0x180062F50
 * Callers:
 *     ?Setup@NetworkAdapterObserver@Environment@SystemSettings@@QEAAJXZ @ 0x1800629D8 (-Setup@NetworkAdapterObserver@Environment@SystemSettings@@QEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180001FD8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockCriticalSection@Details@234@XZ @ 0x180032334 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockCriticalSection@Details@234@XZ.c)
 *     ??$_Insert_nohint@AEAU?$pair@$$CBU_GUID@@W4NetworkMediaType@UX@Networking@Windows@@@std@@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@W4NetworkMediaType@UX@Networking@Windows@@@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@U_GUID@@W4NetworkMediaType@UX@Networking@Windows@@U?$less@U_GUID@@@std@@V?$allocator@U?$pair@$$CBU_GUID@@W4NetworkMediaType@UX@Networking@Windows@@@std@@@7@$0A@@std@@@std@@IEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@W4NetworkMediaType@UX@Networking@Windows@@@std@@@std@@@std@@@std@@_N@1@_NAEAU?$pair@$$CBU_GUID@@W4NetworkMediaType@UX@Networking@Windows@@@1@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@W4NetworkMediaType@UX@Networking@Windows@@@std@@PEAX@1@@Z @ 0x180062DD4 (--$_Insert_nohint@AEAU-$pair@$$CBU_GUID@@W4NetworkMediaType@UX@Networking@Windows@@@std@@PEAU-$_.c)
 *     ?_CountAdapter@NetworkUXManagerClient@Environment@SystemSettings@@IEAA_NPEAH@Z @ 0x180063164 (-_CountAdapter@NetworkUXManagerClient@Environment@SystemSettings@@IEAA_NPEAH@Z.c)
 *     ??$_Buynode@AEAU?$pair@U_GUID@@W4NetworkMediaType@UX@Networking@Windows@@@std@@@?$_Tree_buy@U?$pair@$$CBU_GUID@@W4NetworkMediaType@UX@Networking@Windows@@@std@@V?$allocator@U?$pair@$$CBU_GUID@@W4NetworkMediaType@UX@Networking@Windows@@@std@@@2@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBU_GUID@@W4NetworkMediaType@UX@Networking@Windows@@@std@@PEAX@1@AEAU?$pair@U_GUID@@W4NetworkMediaType@UX@Networking@Windows@@@1@@Z @ 0x180064074 (--$_Buynode@AEAU-$pair@U_GUID@@W4NetworkMediaType@UX@Networking@Windows@@@std@@@-$_Tree_buy@U-$p.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180080C30 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall SystemSettings::Environment::NetworkUXManagerClient::GetAdapterCounts(
        SystemSettings::Environment::NetworkUXManagerClient *this,
        int *a2,
        int *a3,
        int *a4)
{
  int *v4; // r13
  int *v5; // r12
  SystemSettings::Environment::NetworkUXManagerClient *v6; // rsi
  __int64 v7; // rbx
  int v8; // r15d
  unsigned int i; // r14d
  __int64 v10; // rbx
  __int64 lpMem; // rax
  __int64 v12; // r8
  wil *v13; // rcx
  unsigned int v15; // [rsp+30h] [rbp-D8h] BYREF
  unsigned int v16; // [rsp+34h] [rbp-D4h]
  __int64 v17; // [rsp+38h] [rbp-D0h] BYREF
  __int64 v18; // [rsp+40h] [rbp-C8h] BYREF
  int *v19; // [rsp+48h] [rbp-C0h]
  int v20; // [rsp+50h] [rbp-B8h] BYREF
  SystemSettings::Environment::NetworkUXManagerClient *v21; // [rsp+58h] [rbp-B0h]
  int *v22; // [rsp+60h] [rbp-A8h]
  int *v23; // [rsp+68h] [rbp-A0h]
  int *v24; // [rsp+70h] [rbp-98h]
  _RTL_CRITICAL_SECTION *v25[2]; // [rsp+78h] [rbp-90h] BYREF
  _BYTE v26[16]; // [rsp+88h] [rbp-80h] BYREF
  __int128 v27; // [rsp+98h] [rbp-70h] BYREF
  int v28; // [rsp+A8h] [rbp-60h]
  __int128 v29; // [rsp+B0h] [rbp-58h] BYREF

  v25[1] = (_RTL_CRITICAL_SECTION *)-2LL;
  v19 = a4;
  v4 = a3;
  v5 = a2;
  v6 = this;
  v21 = this;
  v22 = a2;
  v23 = a3;
  v24 = a4;
  v18 = 0LL;
  Microsoft::WRL::Wrappers::CriticalSection::Lock((_RTL_CRITICAL_SECTION *)((char *)this + 48), v25);
  v7 = *((_QWORD *)v6 + 13);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v18);
  v8 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v7 + 72LL))(v7, 0LL, &v18);
  if ( v8 >= 0 )
  {
    v15 = 0;
    v8 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v18 + 56LL))(v18, &v15);
    if ( v8 >= 0 )
    {
      *((_DWORD *)v6 + 23) = 0;
      *((_DWORD *)v6 + 24) = 0;
      *((_DWORD *)v6 + 25) = 0;
      for ( i = 0; ; ++i )
      {
        v16 = i;
        if ( i >= v15 )
          break;
        v17 = 0LL;
        v10 = v18;
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v17);
        v8 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v10 + 48LL))(v10, i, &v17);
        if ( v8 >= 0 )
        {
          v8 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v17 + 72LL))(v17, &v20);
          if ( v8 >= 0 )
          {
            v8 = (*(__int64 (__fastcall **)(__int64, __int128 *))(*(_QWORD *)v17 + 64LL))(v17, &v29);
            if ( v8 >= 0 )
            {
              try
              {
                v27 = v29;
                v28 = v20;
                lpMem = std::_Tree_buy<std::pair<_GUID const,enum Windows::Networking::UX::NetworkMediaType>>::_Buynode<std::pair<_GUID,enum Windows::Networking::UX::NetworkMediaType> &>(
                          (char *)v6 + 24,
                          &v27);
                std::_Tree<std::_Tmap_traits<_GUID,enum Windows::Networking::UX::NetworkMediaType,std::less<_GUID>,std::allocator<std::pair<_GUID const,enum Windows::Networking::UX::NetworkMediaType>>,0>>::_Insert_nohint<std::pair<_GUID const,enum Windows::Networking::UX::NetworkMediaType> &,std::_Tree_node<std::pair<_GUID const,enum Windows::Networking::UX::NetworkMediaType>,void *> *>(
                  (__int64 *)v6 + 3,
                  (__int64)v26,
                  v12,
                  (const void *)(lpMem + 28),
                  (void *)lpMem);
              }
              catch ( ... )
              {
                v8 = wil::ResultFromCaughtException(v13);
                i = v16;
                v6 = v21;
                v5 = v22;
                v4 = v23;
                v19 = v24;
              }
            }
          }
        }
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v17);
      }
      SystemSettings::Environment::NetworkUXManagerClient::_CountAdapter(v6, 0LL);
    }
  }
  *v5 = *((_DWORD *)v6 + 23);
  *v4 = *((_DWORD *)v6 + 25);
  *v19 = *((_DWORD *)v6 + 24);
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock((Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection *)v25);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v18);
  return (unsigned int)v8;
}
