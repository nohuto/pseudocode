/*
 * XREFs of ?_AddNetworkInterfaceMapEntry@CWcmListener@@IEAAJAEBU_GUID@@U_WNF_STATE_NAME@@@Z @ 0x180249BA0
 * Callers:
 *     ?_ProcessWnfWcmInterfaceListChange@CWcmListener@@IEAAXKPEAU_WCM_WNF_INTERFACE_LIST@@@Z @ 0x18024AE78 (-_ProcessWnfWcmInterfaceListChange@CWcmListener@@IEAAXKPEAU_WCM_WNF_INTERFACE_LIST@@@Z.c)
 *     ?_UpdateMap@CWcmListener@@IEAAXXZ @ 0x18024B944 (-_UpdateMap@CWcmListener@@IEAAXXZ.c)
 * Callees:
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@SA?AVSyncLockCriticalSection@Details@234@PEAU_RTL_CRITICAL_SECTION@@@Z @ 0x180013214 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@SA-AVSyncLockCriticalSection@Details@234@PEAU_RTL_.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18001ACA8 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x18001B5E0 (__security_check_cookie.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180074478 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     WPP_SF_ @ 0x1802294C8 (WPP_SF_.c)
 *     WPP_SF_D @ 0x180229710 (WPP_SF_D.c)
 *     ??$_Buynode@U?$pair@U_GUID@@U_INTERFACE_PROPERTIES@@@std@@@?$_Tree_buy@U?$pair@$$CBU_GUID@@U_INTERFACE_PROPERTIES@@@std@@V?$allocator@U?$pair@$$CBU_GUID@@U_INTERFACE_PROPERTIES@@@std@@@2@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBU_GUID@@U_INTERFACE_PROPERTIES@@@std@@PEAX@1@$$QEAU?$pair@U_GUID@@U_INTERFACE_PROPERTIES@@@1@@Z @ 0x180248864 (--$_Buynode@U-$pair@U_GUID@@U_INTERFACE_PROPERTIES@@@std@@@-$_Tree_buy@U-$pair@$$CBU_GUID@@U_INT.c)
 *     ??$_Insert_nohint@AEAU?$pair@$$CBU_GUID@@U_INTERFACE_PROPERTIES@@@std@@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@U_INTERFACE_PROPERTIES@@@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@U_GUID@@U_INTERFACE_PROPERTIES@@U?$less@U_GUID@@@std@@V?$allocator@U?$pair@$$CBU_GUID@@U_INTERFACE_PROPERTIES@@@std@@@4@$0A@@std@@@std@@IEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@U_INTERFACE_PROPERTIES@@@std@@@std@@@std@@@std@@_N@1@_NAEAU?$pair@$$CBU_GUID@@U_INTERFACE_PROPERTIES@@@1@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@U_INTERFACE_PROPERTIES@@@std@@PEAX@1@@Z @ 0x180248A74 (--$_Insert_nohint@AEAU-$pair@$$CBU_GUID@@U_INTERFACE_PROPERTIES@@@std@@PEAU-$_Tree_node@U-$pair@.c)
 *     ??$make_pair@AEBU_GUID@@AEAU_INTERFACE_PROPERTIES@@@std@@YA?AU?$pair@U_GUID@@U_INTERFACE_PROPERTIES@@@0@AEBU_GUID@@AEAU_INTERFACE_PROPERTIES@@@Z @ 0x180248C00 (--$make_pair@AEBU_GUID@@AEAU_INTERFACE_PROPERTIES@@@std@@YA-AU-$pair@U_GUID@@U_INTERFACE_PROPERT.c)
 *     ??$make_unique_nothrow@U_WNF_CONTEXT@@$$V@wil@@YA?AV?$unique_ptr@U_WNF_CONTEXT@@U?$default_delete@U_WNF_CONTEXT@@@wistd@@@wistd@@XZ @ 0x180248C2C (--$make_unique_nothrow@U_WNF_CONTEXT@@$$V@wil@@YA-AV-$unique_ptr@U_WNF_CONTEXT@@U-$default_delet.c)
 *     ??4?$unique_ptr@U_WNF_CONTEXT@@U?$default_delete@U_WNF_CONTEXT@@@wistd@@@wistd@@QEAAAEAV01@$$QEAV01@@Z @ 0x180249074 (--4-$unique_ptr@U_WNF_CONTEXT@@U-$default_delete@U_WNF_CONTEXT@@@wistd@@@wistd@@QEAAAEAV01@$$QEA.c)
 *     ?_QueueEvent@CWcmListener@@IEAAXW4EventType@@AEBU_GUID@@J@Z @ 0x18024B478 (-_QueueEvent@CWcmListener@@IEAAXW4EventType@@AEBU_GUID@@J@Z.c)
 *     ?_SubscribeWnf@CWcmListener@@IEAAJPEAU_WNF_CONTEXT@@@Z @ 0x18024B7D4 (-_SubscribeWnf@CWcmListener@@IEAAJPEAU_WNF_CONTEXT@@@Z.c)
 *     ?erase@?$_Tree@V?$_Tmap_traits@U_GUID@@U_INTERFACE_PROPERTIES@@U?$less@U_GUID@@@std@@V?$allocator@U?$pair@$$CBU_GUID@@U_INTERFACE_PROPERTIES@@@std@@@4@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@U_INTERFACE_PROPERTIES@@@std@@@std@@@std@@@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@U_INTERFACE_PROPERTIES@@@std@@@std@@@std@@@2@@Z @ 0x18024C778 (-erase@-$_Tree@V-$_Tmap_traits@U_GUID@@U_INTERFACE_PROPERTIES@@U-$less@U_GUID@@@std_ea_18024C778.c)
 *     WPP_SF__guid_ @ 0x18024D08C (WPP_SF__guid_.c)
 *     WPP_SF__guid_LL @ 0x18024D154 (WPP_SF__guid_LL.c)
 *     WPP_SF_dD @ 0x18024D2C8 (WPP_SF_dD_ea_18024D2C8.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CWcmListener::_AddNetworkInterfaceMapEntry(CWcmListener *this, struct _GUID *a2, WNF_STATE_NAME a3)
{
  CWcmListener *v4; // r15
  int v5; // r14d
  struct _WNF_CONTEXT *v6; // rbx
  __int64 v7; // rcx
  int v8; // esi
  unsigned __int32 v9; // eax
  bool v10; // si
  struct _WNF_CONTEXT *v11; // r13
  void **unique; // rax
  struct _GUID *v13; // r8
  __int64 v14; // rcx
  _OWORD *v15; // rdx
  __int64 v16; // rax
  __int64 v17; // r8
  CWcmListener *v18; // rcx
  struct _GUID *v19; // rax
  int v21; // eax
  PVOID Buffer; // [rsp+20h] [rbp-3E8h]
  unsigned __int32 v23; // [rsp+30h] [rbp-3D8h]
  int v24; // [rsp+30h] [rbp-3D8h]
  _RTL_CRITICAL_SECTION *BufferSize; // [rsp+38h] [rbp-3D0h] BYREF
  ULONG ChangeStamp[2]; // [rsp+40h] [rbp-3C8h] BYREF
  struct _GUID *v27; // [rsp+48h] [rbp-3C0h]
  struct _WNF_CONTEXT *v28; // [rsp+50h] [rbp-3B8h] BYREF
  CWcmListener *v29; // [rsp+58h] [rbp-3B0h]
  const struct _GUID *v30; // [rsp+60h] [rbp-3A8h]
  _DWORD v31[3]; // [rsp+70h] [rbp-398h] BYREF
  __int16 v32; // [rsp+7Ch] [rbp-38Ch]
  char v33; // [rsp+7Eh] [rbp-38Ah]
  _BYTE v34[24]; // [rsp+80h] [rbp-388h] BYREF
  struct _WNF_CONTEXT *v35; // [rsp+98h] [rbp-370h]
  __int64 v36; // [rsp+A0h] [rbp-368h]
  int v37; // [rsp+A8h] [rbp-360h]
  __int16 v38; // [rsp+ACh] [rbp-35Ch]
  char v39; // [rsp+AEh] [rbp-35Ah]
  bool v40; // [rsp+AFh] [rbp-359h]
  int v41; // [rsp+B0h] [rbp-358h]
  __int64 v42; // [rsp+B8h] [rbp-350h]
  __int64 v43; // [rsp+C0h] [rbp-348h]
  __int64 v44; // [rsp+D0h] [rbp-338h]
  __int64 v45; // [rsp+D8h] [rbp-330h] BYREF
  WNF_STATE_NAME StateName; // [rsp+E8h] [rbp-320h] BYREF
  __int128 v47; // [rsp+F0h] [rbp-318h] BYREF
  _BYTE v48[80]; // [rsp+110h] [rbp-2F8h] BYREF
  _BYTE v49[16]; // [rsp+160h] [rbp-2A8h] BYREF
  int v50; // [rsp+170h] [rbp-298h]

  v44 = -2LL;
  v27 = a2;
  v4 = this;
  v29 = this;
  v30 = a2;
  StateName = a3;
  v5 = 0;
  v6 = 0LL;
  v28 = 0LL;
  memset(v34, 0, sizeof(v34));
  v7 = WPP_GLOBAL_Control;
  if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 4) != 0 )
  {
    WPP_SF_(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 0x17u, &WPP_2cd00ebad2f43d43c8611e1091a8b1e9_Traceguids);
    v7 = WPP_GLOBAL_Control;
  }
  v8 = 5;
  if ( *((_DWORD *)v4 + 57) != 5 )
  {
    LODWORD(BufferSize) = 604;
    v9 = NtQueryWnfStateData(&StateName, 0LL, 0LL, ChangeStamp, v49, (PULONG)&BufferSize);
    a3 = (WNF_STATE_NAME)v9;
    v23 = v9;
    v7 = WPP_GLOBAL_Control;
    if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 4) != 0 )
    {
      LODWORD(Buffer) = (_DWORD)BufferSize;
      WPP_SF_dD(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 24LL, v9, v9);
      v7 = WPP_GLOBAL_Control;
      a3 = (WNF_STATE_NAME)v23;
    }
    if ( (a3.Data[0] & 0x80000000) == 0 && (unsigned int)BufferSize >= 0x25C )
      v8 = v50;
  }
  if ( (_UNKNOWN *)v7 != &WPP_GLOBAL_Control && (*(_BYTE *)(v7 + 28) & 4) != 0 )
  {
    LODWORD(Buffer) = v8;
    ((void (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD))WPP_SF__guid_LL)(*(_QWORD *)(v7 + 16), a2, a3, a2);
  }
  v10 = *((_DWORD *)v4 + 57) == v8;
  v40 = v10;
  v31[0] = 0;
  v31[2] = 0;
  v32 = 0;
  v33 = 0;
  v11 = 0LL;
  v35 = 0LL;
  v36 = 0LL;
  v37 = 0;
  v38 = 0;
  v39 = 1;
  v41 = 0;
  v42 = 0LL;
  v43 = 0LL;
  Microsoft::WRL::Wrappers::CriticalSection::Lock(&BufferSize, (_RTL_CRITICAL_SECTION *)((char *)v4 + 144));
  if ( !v10 )
  {
    v13 = v27;
    goto LABEL_46;
  }
  unique = (void **)wil::make_unique_nothrow<_WNF_CONTEXT,>(ChangeStamp);
  wistd::unique_ptr<_WNF_CONTEXT,wistd::default_delete<_WNF_CONTEXT>>::operator=((void **)&v28, unique);
  if ( *(_QWORD *)ChangeStamp )
    operator delete(*(void **)ChangeStamp);
  v6 = v28;
  if ( v28 )
  {
    *(_QWORD *)v28 = v4;
    *((_DWORD *)v6 + 2) = 2;
    v13 = v27;
    *(struct _GUID *)((char *)v6 + 12) = *v27;
    *((_QWORD *)v6 + 4) = 0LL;
    *(WNF_STATE_NAME *)((char *)v6 + 44) = StateName;
    v11 = v6;
    v35 = v6;
LABEL_46:
    try
    {
      if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 4) != 0 )
        WPP_SF__guid_(
          *(_QWORD *)(WPP_GLOBAL_Control + 16LL),
          27LL,
          &WPP_2cd00ebad2f43d43c8611e1091a8b1e9_Traceguids,
          v13,
          Buffer);
      v15 = std::make_pair<_GUID const &,_INTERFACE_PROPERTIES &>(&v47, v27, (const struct _INTERFACE_PROPERTIES *)v31);
      v16 = std::_Tree_buy<std::pair<_GUID const,_INTERFACE_PROPERTIES>>::_Buynode<std::pair<_GUID,_INTERFACE_PROPERTIES>>(
              (__int64)v4 + 184,
              v15);
      std::_Tree<std::_Tmap_traits<_GUID,_INTERFACE_PROPERTIES,std::less<_GUID>,std::allocator<std::pair<_GUID const,_INTERFACE_PROPERTIES>>,0>>::_Insert_nohint<std::pair<_GUID const,_INTERFACE_PROPERTIES> &,std::_Tree_node<std::pair<_GUID const,_INTERFACE_PROPERTIES>,void *> *>(
        (__int64 *)v4 + 23,
        (__int64)&v45,
        v17,
        (const void *)(v16 + 32),
        (void *)v16);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v48);
      if ( v10 && (v5 = CWcmListener::_SubscribeWnf(v18, v11), v5 < 0) )
      {
        std::_Tree<std::_Tmap_traits<_GUID,_INTERFACE_PROPERTIES,std::less<_GUID>,std::allocator<std::pair<_GUID const,_INTERFACE_PROPERTIES>>,0>>::erase(
          (char *)v4 + 184,
          ChangeStamp,
          v45);
      }
      else
      {
        v6 = 0LL;
        v28 = 0LL;
      }
    }
    catch ( ... )
    {
      v21 = wil::ResultFromCaughtException(v18);
      v24 = v21;
      if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 1) != 0 )
        WPP_SF_D(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 0x1Cu, &WPP_2cd00ebad2f43d43c8611e1091a8b1e9_Traceguids, v21);
      v5 = v24;
      v6 = v28;
      v10 = v40;
      v4 = v29;
      v19 = (struct _GUID *)v30;
      goto LABEL_32;
    }
    v19 = v27;
LABEL_32:
    if ( v5 >= 0 && v10 )
      CWcmListener::_QueueEvent(v4, 2LL, v19);
    v14 = WPP_GLOBAL_Control;
    goto LABEL_36;
  }
  v14 = WPP_GLOBAL_Control;
  if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 1) != 0 )
  {
    WPP_SF_(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 0x1Au, &WPP_2cd00ebad2f43d43c8611e1091a8b1e9_Traceguids);
    v14 = WPP_GLOBAL_Control;
  }
  v5 = -2147024882;
LABEL_36:
  if ( (_UNKNOWN *)v14 != &WPP_GLOBAL_Control && (*(_BYTE *)(v14 + 28) & 4) != 0 )
    WPP_SF_D(*(_QWORD *)(v14 + 16), 0x1Du, &WPP_2cd00ebad2f43d43c8611e1091a8b1e9_Traceguids, v5);
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&BufferSize);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v34);
  if ( v6 )
    operator delete(v6);
  return (unsigned int)v5;
}
