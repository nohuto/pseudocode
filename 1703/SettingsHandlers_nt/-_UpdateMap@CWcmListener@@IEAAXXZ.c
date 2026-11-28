/*
 * XREFs of ?_UpdateMap@CWcmListener@@IEAAXXZ @ 0x18024B944
 * Callers:
 *     ?Start@CWcmListener@@UEAAJW4_WCM_MEDIA_TYPE@@_N@Z @ 0x1802498D0 (-Start@CWcmListener@@UEAAJW4_WCM_MEDIA_TYPE@@_N@Z.c)
 * Callees:
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@SA?AVSyncLockCriticalSection@Details@234@PEAU_RTL_CRITICAL_SECTION@@@Z @ 0x180013214 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@SA-AVSyncLockCriticalSection@Details@234@PEAU_RTL_.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18001ACA8 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x18001B5E0 (__security_check_cookie.c)
 *     memset_0 @ 0x18001B9B8 (memset_0.c)
 *     WPP_SF_ @ 0x1802294C8 (WPP_SF_.c)
 *     ?_AddNetworkInterfaceMapEntry@CWcmListener@@IEAAJAEBU_GUID@@U_WNF_STATE_NAME@@@Z @ 0x180249BA0 (-_AddNetworkInterfaceMapEntry@CWcmListener@@IEAAJAEBU_GUID@@U_WNF_STATE_NAME@@@Z.c)
 *     ?_UpdateNetworkInterfaceMapEntry@CWcmListener@@IEAAXV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@U_INTERFACE_PROPERTIES@@@std@@@std@@@std@@@std@@PEAU_WCM_WNF_INTERFACE_STATE@@@Z @ 0x18024BE44 (-_UpdateNetworkInterfaceMapEntry@CWcmListener@@IEAAXV-$_Tree_iterator@V-$_Tree_val@U-$_Tree_simp.c)
 *     ?find@?$_Tree@V?$_Tmap_traits@U_GUID@@U_INTERFACE_PROPERTIES@@U?$less@U_GUID@@@std@@V?$allocator@U?$pair@$$CBU_GUID@@U_INTERFACE_PROPERTIES@@@std@@@4@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@U_INTERFACE_PROPERTIES@@@std@@@std@@@std@@@2@AEBU_GUID@@@Z @ 0x18024CAE0 (-find@-$_Tree@V-$_Tmap_traits@U_GUID@@U_INTERFACE_PROPERTIES@@U-$less@U_GUID@@@std@@V-$allocator.c)
 *     WPP_SF_LLLL @ 0x18024CEFC (WPP_SF_LLLL.c)
 *     WPP_SF__guid_ @ 0x18024D08C (WPP_SF__guid_.c)
 *     WPP_SF__guid_DD @ 0x18024D100 (WPP_SF__guid_DD.c)
 *     WPP_SF_dD @ 0x18024D2C8 (WPP_SF_dD_ea_18024D2C8.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall CWcmListener::_UpdateMap(CWcmListener *this)
{
  unsigned int *v2; // rdi
  unsigned __int32 WnfStateData; // eax
  unsigned __int32 v4; // ebx
  __int64 v5; // rsi
  unsigned int *v6; // rax
  unsigned int *Buffer; // rbx
  NTSTATUS v8; // eax
  __int64 v9; // r8
  __int64 v10; // rcx
  __int64 v11; // r14
  unsigned int *v12; // rbx
  __int64 v13; // r13
  NTSTATUS v14; // r14d
  __int64 v15; // rdx
  USHORT v16; // dx
  ULONG ChangeStamp[2]; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v18; // [rsp+50h] [rbp-B8h] BYREF
  unsigned int *v19; // [rsp+58h] [rbp-B0h]
  _RTL_CRITICAL_SECTION *v20[2]; // [rsp+60h] [rbp-A8h] BYREF
  char v21[8]; // [rsp+70h] [rbp-98h] BYREF
  _BYTE v22[608]; // [rsp+78h] [rbp-90h] BYREF

  v20[1] = (_RTL_CRITICAL_SECTION *)-2LL;
  ChangeStamp[0] = 0;
  v2 = 0LL;
  v19 = 0LL;
  Microsoft::WRL::Wrappers::CriticalSection::Lock(v20, (_RTL_CRITICAL_SECTION *)((char *)this + 144));
  if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 4) != 0 )
    WPP_SF_(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 0x27u, &WPP_2cd00ebad2f43d43c8611e1091a8b1e9_Traceguids);
  WnfStateData = NtQueryWnfStateData(&WNF_WCM_INTERFACE_LIST, 0LL, 0LL, &ChangeStamp[1], 0LL, ChangeStamp);
  v4 = WnfStateData;
  v5 = WPP_GLOBAL_Control;
  if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 4) != 0 )
  {
    WPP_SF_dD(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 40LL, ChangeStamp[0], WnfStateData);
    v5 = WPP_GLOBAL_Control;
  }
  if ( v4 == -1073741789 && ChangeStamp[0] >= 0x3C )
  {
    v6 = (unsigned int *)CoTaskMemAlloc(ChangeStamp[0]);
    Buffer = v6;
    if ( v6 )
    {
      v2 = v6;
      v19 = v6;
      memset_0(v6, 0, ChangeStamp[0]);
      v8 = NtQueryWnfStateData(&WNF_WCM_INTERFACE_LIST, 0LL, 0LL, &ChangeStamp[1], Buffer, ChangeStamp);
      v9 = ChangeStamp[0];
      if ( v8 >= 0 && ChangeStamp[0] >= 0x3C )
      {
        v10 = WPP_GLOBAL_Control;
        if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control )
        {
          if ( (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 4) != 0 )
          {
            WPP_SF_dD(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 41LL, ChangeStamp[0], (unsigned int)v8);
            v10 = WPP_GLOBAL_Control;
          }
          if ( (_UNKNOWN *)v10 != &WPP_GLOBAL_Control )
          {
            if ( (*(_BYTE *)(v10 + 28) & 4) != 0 )
            {
              WPP_SF__guid_(*(_QWORD *)(v10 + 16), 42LL, &WPP_2cd00ebad2f43d43c8611e1091a8b1e9_Traceguids, Buffer);
              v10 = WPP_GLOBAL_Control;
            }
            if ( (_UNKNOWN *)v10 != &WPP_GLOBAL_Control && (*(_BYTE *)(v10 + 28) & 4) != 0 )
              WPP_SF_LLLL(*(_QWORD *)(v10 + 16), 43LL, v9, Buffer[4], Buffer[5], Buffer[6], Buffer[7]);
          }
        }
        *(_OWORD *)((char *)this + 236) = *((_OWORD *)Buffer + 1);
        *(_OWORD *)((char *)this + 252) = *(_OWORD *)Buffer;
        v11 = Buffer[8];
        v5 = WPP_GLOBAL_Control;
        if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 4) != 0 )
        {
          WPP_SF_dD(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 44LL, v9, (unsigned int)v11);
          v5 = WPP_GLOBAL_Control;
        }
        if ( (_DWORD)v11 )
        {
          v12 = Buffer + 9;
          v13 = v11;
          while ( 1 )
          {
            if ( (_UNKNOWN *)v5 != &WPP_GLOBAL_Control && (*(_BYTE *)(v5 + 28) & 4) != 0 )
              WPP_SF__guid_DD(*(_QWORD *)(v5 + 16), 45LL, v9, v12, v12[4], v12[5]);
            ChangeStamp[0] = 604;
            v14 = NtQueryWnfStateData((PCWNF_STATE_NAME)v12 + 2, 0LL, 0LL, &ChangeStamp[1], v22, ChangeStamp);
            v5 = WPP_GLOBAL_Control;
            if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control
              && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 4) != 0 )
            {
              WPP_SF_dD(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 46LL, v9, (unsigned int)v14);
              v5 = WPP_GLOBAL_Control;
            }
            if ( v14 < 0 || ChangeStamp[0] < 0x25C )
            {
              if ( (_UNKNOWN *)v5 == &WPP_GLOBAL_Control || (*(_BYTE *)(v5 + 28) & 1) == 0 )
                goto LABEL_50;
              WPP_SF_(*(_QWORD *)(v5 + 16), 0x31u, &WPP_2cd00ebad2f43d43c8611e1091a8b1e9_Traceguids);
              goto LABEL_49;
            }
            std::_Tree<std::_Tmap_traits<_GUID,_INTERFACE_PROPERTIES,std::less<_GUID>,std::allocator<std::pair<_GUID const,_INTERFACE_PROPERTIES>>,0>>::find(
              (char *)this + 184,
              &v18,
              v12);
            v15 = v18;
            if ( v18 != *((_QWORD *)this + 23) )
              goto LABEL_35;
            if ( (_UNKNOWN *)v5 != &WPP_GLOBAL_Control && (*(_BYTE *)(v5 + 28) & 4) != 0 )
              WPP_SF__guid_(*(_QWORD *)(v5 + 16), 47LL, &WPP_2cd00ebad2f43d43c8611e1091a8b1e9_Traceguids, v12);
            if ( (int)CWcmListener::_AddNetworkInterfaceMapEntry(
                        this,
                        (struct _GUID *)v12,
                        *(WNF_STATE_NAME *)(v12 + 4)) >= 0 )
              break;
            v5 = WPP_GLOBAL_Control;
            if ( (_UNKNOWN *)WPP_GLOBAL_Control == &WPP_GLOBAL_Control
              || (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 1) == 0 )
            {
              goto LABEL_50;
            }
            WPP_SF__guid_(
              *(_QWORD *)(WPP_GLOBAL_Control + 16LL),
              48LL,
              &WPP_2cd00ebad2f43d43c8611e1091a8b1e9_Traceguids,
              v12);
LABEL_49:
            v5 = WPP_GLOBAL_Control;
LABEL_50:
            v12 += 6;
            if ( !--v13 )
              goto LABEL_63;
          }
          v15 = *(_QWORD *)std::_Tree<std::_Tmap_traits<_GUID,_INTERFACE_PROPERTIES,std::less<_GUID>,std::allocator<std::pair<_GUID const,_INTERFACE_PROPERTIES>>,0>>::find(
                             (char *)this + 184,
                             v21,
                             v12);
          v18 = v15;
          if ( v15 == *((_QWORD *)this + 23) )
            goto LABEL_49;
LABEL_35:
          CWcmListener::_UpdateNetworkInterfaceMapEntry(this, v15, v22);
          goto LABEL_49;
        }
        goto LABEL_63;
      }
      v5 = WPP_GLOBAL_Control;
      if ( (_UNKNOWN *)WPP_GLOBAL_Control == &WPP_GLOBAL_Control )
        goto LABEL_66;
      if ( (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 1) == 0 )
        goto LABEL_63;
      WPP_SF_dD(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 50LL, ChangeStamp[0], (unsigned int)v8);
      goto LABEL_62;
    }
    v5 = WPP_GLOBAL_Control;
    if ( (_UNKNOWN *)WPP_GLOBAL_Control == &WPP_GLOBAL_Control )
      goto LABEL_66;
    if ( (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 1) == 0 )
      goto LABEL_63;
    v16 = 51;
LABEL_61:
    WPP_SF_(*(_QWORD *)(v5 + 16), v16, &WPP_2cd00ebad2f43d43c8611e1091a8b1e9_Traceguids);
LABEL_62:
    v5 = WPP_GLOBAL_Control;
    goto LABEL_63;
  }
  if ( (_UNKNOWN *)v5 == &WPP_GLOBAL_Control )
    goto LABEL_66;
  if ( (*(_BYTE *)(v5 + 28) & 1) != 0 )
  {
    v16 = 52;
    goto LABEL_61;
  }
LABEL_63:
  if ( (_UNKNOWN *)v5 != &WPP_GLOBAL_Control && (*(_BYTE *)(v5 + 28) & 4) != 0 )
    WPP_SF_(*(_QWORD *)(v5 + 16), 0x35u, &WPP_2cd00ebad2f43d43c8611e1091a8b1e9_Traceguids);
LABEL_66:
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(v20);
  if ( v2 )
    CoTaskMemFree(v2);
}
