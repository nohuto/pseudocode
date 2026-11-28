/*
 * XREFs of ?_AddNetworkInterfaceMapEntry@CWcmListener@@IEAAJAEBU_GUID@@U_WNF_STATE_NAME@@@Z @ 0x180205A80
 * Callers:
 *     ?_ProcessWnfWcmInterfaceListChange@CWcmListener@@IEAAXKPEAU_WCM_WNF_INTERFACE_LIST@@@Z @ 0x180206D60 (-_ProcessWnfWcmInterfaceListChange@CWcmListener@@IEAAXKPEAU_WCM_WNF_INTERFACE_LIST@@@Z.c)
 *     ?_UpdateMap@CWcmListener@@IEAAXXZ @ 0x180207824 (-_UpdateMap@CWcmListener@@IEAAXXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x1800159B0 (__security_check_cookie.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180049DC0 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180071274 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     WPP_SF_ @ 0x1801E6538 (WPP_SF_.c)
 *     WPP_SF_D @ 0x1801E6558 (WPP_SF_D.c)
 *     ??$_Buynode@U?$pair@U_GUID@@U_INTERFACE_PROPERTIES@@@std@@@?$_Tree_buy@U?$pair@$$CBU_GUID@@U_INTERFACE_PROPERTIES@@@std@@V?$allocator@U?$pair@$$CBU_GUID@@U_INTERFACE_PROPERTIES@@@std@@@2@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBU_GUID@@U_INTERFACE_PROPERTIES@@@std@@PEAX@1@$$QEAU?$pair@U_GUID@@U_INTERFACE_PROPERTIES@@@1@@Z @ 0x1802048AC (--$_Buynode@U-$pair@U_GUID@@U_INTERFACE_PROPERTIES@@@std@@@-$_Tree_buy@U-$pair@$$CBU_GUID@@U_INT.c)
 *     ??$_Insert_nohint@AEAU?$pair@$$CBU_GUID@@U_INTERFACE_PROPERTIES@@@std@@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@U_INTERFACE_PROPERTIES@@@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@U_GUID@@U_INTERFACE_PROPERTIES@@U?$less@U_GUID@@@std@@V?$allocator@U?$pair@$$CBU_GUID@@U_INTERFACE_PROPERTIES@@@std@@@4@$0A@@std@@@std@@IEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@U_INTERFACE_PROPERTIES@@@std@@@std@@@std@@@std@@_N@1@_NAEAU?$pair@$$CBU_GUID@@U_INTERFACE_PROPERTIES@@@1@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@U_INTERFACE_PROPERTIES@@@std@@PEAX@1@@Z @ 0x180204AAC (--$_Insert_nohint@AEAU-$pair@$$CBU_GUID@@U_INTERFACE_PROPERTIES@@@std@@PEAU-$_Tree_node@U-$pair@.c)
 *     ??$make_unique_nothrow@U_WNF_CONTEXT@@$$V@wil@@YA?AV?$unique_ptr@U_WNF_CONTEXT@@U?$default_delete@U_WNF_CONTEXT@@@wistd@@@wistd@@XZ @ 0x180204C34 (--$make_unique_nothrow@U_WNF_CONTEXT@@$$V@wil@@YA-AV-$unique_ptr@U_WNF_CONTEXT@@U-$default_delet.c)
 *     ??0_INTERFACE_PROPERTIES@@QEAA@AEBU0@@Z @ 0x180204DE8 (--0_INTERFACE_PROPERTIES@@QEAA@AEBU0@@Z.c)
 *     ??4?$unique_ptr@U_WNF_CONTEXT@@U?$default_delete@U_WNF_CONTEXT@@@wistd@@@wistd@@QEAAAEAV01@$$QEAV01@@Z @ 0x180204F84 (--4-$unique_ptr@U_WNF_CONTEXT@@U-$default_delete@U_WNF_CONTEXT@@@wistd@@@wistd@@QEAAAEAV01@$$QEA.c)
 *     ?_QueueEvent@CWcmListener@@IEAAXW4EventType@@AEBU_GUID@@J@Z @ 0x180207364 (-_QueueEvent@CWcmListener@@IEAAXW4EventType@@AEBU_GUID@@J@Z.c)
 *     ?_SubscribeWnf@CWcmListener@@IEAAJPEAU_WNF_CONTEXT@@@Z @ 0x1802076B4 (-_SubscribeWnf@CWcmListener@@IEAAJPEAU_WNF_CONTEXT@@@Z.c)
 *     ?erase@?$_Tree@V?$_Tmap_traits@U_GUID@@U_INTERFACE_PROPERTIES@@U?$less@U_GUID@@@std@@V?$allocator@U?$pair@$$CBU_GUID@@U_INTERFACE_PROPERTIES@@@std@@@4@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@U_INTERFACE_PROPERTIES@@@std@@@std@@@std@@@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@U_INTERFACE_PROPERTIES@@@std@@@std@@@std@@@2@@Z @ 0x180208614 (-erase@-$_Tree@V-$_Tmap_traits@U_GUID@@U_INTERFACE_PROPERTIES@@U-$less@U_GUID@@@std_ea_180208614.c)
 *     WPP_SF__guid_ @ 0x180208F2C (WPP_SF__guid_.c)
 *     WPP_SF__guid_LL @ 0x180208FF4 (WPP_SF__guid_LL.c)
 *     WPP_SF_dD @ 0x180209168 (WPP_SF_dD_ea_180209168.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CWcmListener::_AddNetworkInterfaceMapEntry(
        CWcmListener *this,
        const struct _GUID *a2,
        WNF_STATE_NAME a3)
{
  CWcmListener *v4; // r15
  int v5; // r14d
  struct _WNF_CONTEXT *v6; // rbx
  __int64 v7; // rcx
  int v8; // edi
  unsigned __int32 v9; // eax
  bool v10; // r12
  struct _WNF_CONTEXT *v11; // r13
  void **unique; // rax
  const struct _GUID *v13; // r8
  __int64 v14; // rcx
  __int64 v15; // rax
  __int64 v16; // r8
  CWcmListener *v17; // rcx
  const struct _GUID *v18; // rax
  int v20; // eax
  PVOID Buffer; // [rsp+20h] [rbp-3D8h]
  unsigned __int32 v22; // [rsp+30h] [rbp-3C8h]
  int v23; // [rsp+30h] [rbp-3C8h]
  ULONG BufferSize[2]; // [rsp+38h] [rbp-3C0h] BYREF
  const struct _GUID *v25; // [rsp+40h] [rbp-3B8h]
  struct _WNF_CONTEXT *v26; // [rsp+48h] [rbp-3B0h] BYREF
  ULONG ChangeStamp[2]; // [rsp+50h] [rbp-3A8h] BYREF
  CWcmListener *v28; // [rsp+60h] [rbp-398h]
  const struct _GUID *v29; // [rsp+68h] [rbp-390h]
  _DWORD v30[3]; // [rsp+70h] [rbp-388h] BYREF
  __int16 v31; // [rsp+7Ch] [rbp-37Ch]
  char v32; // [rsp+7Eh] [rbp-37Ah]
  __int128 v33; // [rsp+80h] [rbp-378h] BYREF
  __int64 v34; // [rsp+90h] [rbp-368h]
  struct _WNF_CONTEXT *v35; // [rsp+98h] [rbp-360h]
  __int64 v36; // [rsp+A0h] [rbp-358h]
  int v37; // [rsp+A8h] [rbp-350h]
  __int16 v38; // [rsp+ACh] [rbp-34Ch]
  char v39; // [rsp+AEh] [rbp-34Ah]
  bool v40; // [rsp+AFh] [rbp-349h]
  int v41; // [rsp+B0h] [rbp-348h]
  __int64 v42; // [rsp+B8h] [rbp-340h]
  __int64 v43; // [rsp+C0h] [rbp-338h]
  __int64 v44; // [rsp+D0h] [rbp-328h]
  WNF_STATE_NAME StateName; // [rsp+D8h] [rbp-320h] BYREF
  struct _GUID v46; // [rsp+E0h] [rbp-318h] BYREF
  _BYTE v47[16]; // [rsp+F0h] [rbp-308h] BYREF
  _BYTE v48[80]; // [rsp+100h] [rbp-2F8h] BYREF
  _BYTE v49[16]; // [rsp+150h] [rbp-2A8h] BYREF
  int v50; // [rsp+160h] [rbp-298h]

  v44 = -2LL;
  v25 = a2;
  v4 = this;
  v28 = this;
  v29 = a2;
  StateName = a3;
  v5 = 0;
  v6 = 0LL;
  v26 = 0LL;
  v33 = 0LL;
  v34 = 0LL;
  v7 = WPP_GLOBAL_Control;
  if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 4) != 0 )
  {
    WPP_SF_(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 0x17u, &WPP_2cd00ebad2f43d43c8611e1091a8b1e9_Traceguids);
    v7 = WPP_GLOBAL_Control;
  }
  v8 = 5;
  if ( *((_DWORD *)v4 + 57) != 5 )
  {
    BufferSize[0] = 604;
    v9 = NtQueryWnfStateData(&StateName, 0LL, 0LL, ChangeStamp, v49, BufferSize);
    a3 = (WNF_STATE_NAME)v9;
    v22 = v9;
    v7 = WPP_GLOBAL_Control;
    if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 4) != 0 )
    {
      LODWORD(Buffer) = BufferSize[0];
      WPP_SF_dD(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 24LL, v9, v9);
      v7 = WPP_GLOBAL_Control;
      a3 = (WNF_STATE_NAME)v22;
    }
    if ( (a3.Data[0] & 0x80000000) == 0 && BufferSize[0] >= 0x25C )
      v8 = v50;
  }
  if ( (_UNKNOWN *)v7 != &WPP_GLOBAL_Control && (*(_BYTE *)(v7 + 28) & 4) != 0 )
  {
    LODWORD(Buffer) = v8;
    ((void (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD))WPP_SF__guid_LL)(*(_QWORD *)(v7 + 16), a2, a3, a2);
  }
  v40 = *((_DWORD *)v4 + 57) == v8;
  v10 = v40;
  v30[0] = 0;
  v30[2] = 0;
  v31 = 0;
  v32 = 0;
  v11 = 0LL;
  v35 = 0LL;
  v36 = 0LL;
  v37 = 0;
  v38 = 0;
  v39 = 1;
  v41 = 0;
  v42 = 0LL;
  v43 = 0LL;
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)v4 + 144));
  *(_QWORD *)BufferSize = (char *)v4 + 144;
  if ( !v10 )
  {
    v13 = v25;
    goto LABEL_46;
  }
  unique = (void **)wil::make_unique_nothrow<_WNF_CONTEXT,>(ChangeStamp);
  wistd::unique_ptr<_WNF_CONTEXT,wistd::default_delete<_WNF_CONTEXT>>::operator=((void **)&v26, unique);
  if ( *(_QWORD *)ChangeStamp )
    operator delete(*(void **)ChangeStamp);
  v6 = v26;
  if ( v26 )
  {
    *(_QWORD *)v26 = v4;
    *((_DWORD *)v6 + 2) = 2;
    v13 = v25;
    *(struct _GUID *)((char *)v6 + 12) = *v25;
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
      v46 = *v25;
      _INTERFACE_PROPERTIES::_INTERFACE_PROPERTIES(
        (_INTERFACE_PROPERTIES *)v47,
        (const struct _INTERFACE_PROPERTIES *)v30);
      v15 = std::_Tree_buy<std::pair<_GUID const,_INTERFACE_PROPERTIES>>::_Buynode<std::pair<_GUID,_INTERFACE_PROPERTIES>>(
              (__int64)v4 + 184,
              &v46);
      std::_Tree<std::_Tmap_traits<_GUID,_INTERFACE_PROPERTIES,std::less<_GUID>,std::allocator<std::pair<_GUID const,_INTERFACE_PROPERTIES>>,0>>::_Insert_nohint<std::pair<_GUID const,_INTERFACE_PROPERTIES> &,std::_Tree_node<std::pair<_GUID const,_INTERFACE_PROPERTIES>,void *> *>(
        (__int64 *)v4 + 23,
        (__int64)ChangeStamp,
        v16,
        (const void *)(v15 + 32),
        (void *)v15);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v48);
      if ( v10 && (v5 = CWcmListener::_SubscribeWnf(v17, v11), v5 < 0) )
      {
        std::_Tree<std::_Tmap_traits<_GUID,_INTERFACE_PROPERTIES,std::less<_GUID>,std::allocator<std::pair<_GUID const,_INTERFACE_PROPERTIES>>,0>>::erase(
          (char *)v4 + 184,
          ChangeStamp,
          *(_QWORD *)ChangeStamp);
      }
      else
      {
        v6 = 0LL;
        v26 = 0LL;
      }
    }
    catch ( ... )
    {
      v20 = wil::ResultFromCaughtException(v17);
      v23 = v20;
      if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 1) != 0 )
        WPP_SF_D(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 0x1Cu, &WPP_2cd00ebad2f43d43c8611e1091a8b1e9_Traceguids, v20);
      v5 = v23;
      v6 = v26;
      v10 = v40;
      v4 = v28;
      v18 = v29;
      goto LABEL_32;
    }
    v18 = v25;
LABEL_32:
    if ( v5 >= 0 && v10 )
      CWcmListener::_QueueEvent(v4, 2LL, v18);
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
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock((_RTL_CRITICAL_SECTION **)BufferSize);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v33);
  if ( v6 )
    operator delete(v6);
  return (unsigned int)v5;
}
