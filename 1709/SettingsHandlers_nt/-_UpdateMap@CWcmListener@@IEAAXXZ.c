/*
 * XREFs of ?_UpdateMap@CWcmListener@@IEAAXXZ @ 0x180207824
 * Callers:
 *     ?Start@CWcmListener@@UEAAJW4_WCM_MEDIA_TYPE@@_N@Z @ 0x1802057B0 (-Start@CWcmListener@@UEAAJW4_WCM_MEDIA_TYPE@@_N@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800159B0 (__security_check_cookie.c)
 *     memset_0 @ 0x1800161CF (memset_0.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180049DC0 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     WPP_SF_ @ 0x1801E6538 (WPP_SF_.c)
 *     ?_AddNetworkInterfaceMapEntry@CWcmListener@@IEAAJAEBU_GUID@@U_WNF_STATE_NAME@@@Z @ 0x180205A80 (-_AddNetworkInterfaceMapEntry@CWcmListener@@IEAAJAEBU_GUID@@U_WNF_STATE_NAME@@@Z.c)
 *     ?_UpdateNetworkInterfaceMapEntry@CWcmListener@@IEAAXV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@U_INTERFACE_PROPERTIES@@@std@@@std@@@std@@@std@@PEAU_WCM_WNF_INTERFACE_STATE@@@Z @ 0x180207D28 (-_UpdateNetworkInterfaceMapEntry@CWcmListener@@IEAAXV-$_Tree_iterator@V-$_Tree_val@U-$_Tree_simp.c)
 *     ?find@?$_Tree@V?$_Tmap_traits@U_GUID@@U_INTERFACE_PROPERTIES@@U?$less@U_GUID@@@std@@V?$allocator@U?$pair@$$CBU_GUID@@U_INTERFACE_PROPERTIES@@@std@@@4@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@U_INTERFACE_PROPERTIES@@@std@@@std@@@std@@@2@AEBU_GUID@@@Z @ 0x180208984 (-find@-$_Tree@V-$_Tmap_traits@U_GUID@@U_INTERFACE_PROPERTIES@@U-$less@U_GUID@@@std@@V-$allocator.c)
 *     WPP_SF_LLLL @ 0x180208D9C (WPP_SF_LLLL.c)
 *     WPP_SF__guid_ @ 0x180208F2C (WPP_SF__guid_.c)
 *     WPP_SF__guid_DD @ 0x180208FA0 (WPP_SF__guid_DD.c)
 *     WPP_SF_dD @ 0x180209168 (WPP_SF_dD_ea_180209168.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall CWcmListener::_UpdateMap(CWcmListener *this)
{
  unsigned int *Buffer; // rbx
  _RTL_CRITICAL_SECTION *v3; // rdi
  unsigned __int32 WnfStateData; // eax
  unsigned __int32 v5; // esi
  __int64 v6; // rdi
  unsigned int *v7; // rax
  NTSTATUS v8; // eax
  __int64 v9; // r8
  __int64 v10; // rcx
  __int64 v11; // r14
  unsigned int *v12; // rsi
  __int64 v13; // r13
  NTSTATUS v14; // r14d
  __int64 v15; // rdx
  USHORT v16; // dx
  ULONG ChangeStamp[2]; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v18; // [rsp+50h] [rbp-B8h] BYREF
  unsigned int *v19; // [rsp+58h] [rbp-B0h]
  _RTL_CRITICAL_SECTION *v20[2]; // [rsp+60h] [rbp-A8h] BYREF
  _BYTE v21[8]; // [rsp+70h] [rbp-98h] BYREF
  _BYTE v22[608]; // [rsp+78h] [rbp-90h] BYREF

  v20[1] = (_RTL_CRITICAL_SECTION *)-2LL;
  ChangeStamp[0] = 0;
  Buffer = 0LL;
  v19 = 0LL;
  v3 = (_RTL_CRITICAL_SECTION *)((char *)this + 144);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 144));
  v20[0] = v3;
  if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 4) != 0 )
    WPP_SF_(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 0x27u, &WPP_2cd00ebad2f43d43c8611e1091a8b1e9_Traceguids);
  WnfStateData = NtQueryWnfStateData(&WNF_WCM_INTERFACE_LIST, 0LL, 0LL, &ChangeStamp[1], 0LL, ChangeStamp);
  v5 = WnfStateData;
  v6 = WPP_GLOBAL_Control;
  if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 4) != 0 )
  {
    WPP_SF_dD(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 40LL, ChangeStamp[0], WnfStateData);
    v6 = WPP_GLOBAL_Control;
  }
  if ( v5 == -1073741789 && ChangeStamp[0] >= 0x3C )
  {
    v7 = (unsigned int *)CoTaskMemAlloc(ChangeStamp[0]);
    if ( v7 )
    {
      Buffer = v7;
      v19 = v7;
      LOBYTE(v7) = 1;
    }
    if ( (_BYTE)v7 )
    {
      memset_0(Buffer, 0, ChangeStamp[0]);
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
        v6 = WPP_GLOBAL_Control;
        if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 4) != 0 )
        {
          WPP_SF_dD(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 44LL, v9, (unsigned int)v11);
          v6 = WPP_GLOBAL_Control;
        }
        if ( (_DWORD)v11 )
        {
          v12 = Buffer + 9;
          v13 = v11;
          while ( 1 )
          {
            if ( (_UNKNOWN *)v6 != &WPP_GLOBAL_Control && (*(_BYTE *)(v6 + 28) & 4) != 0 )
              WPP_SF__guid_DD(*(_QWORD *)(v6 + 16), 45LL, v9, v12, v12[4], v12[5]);
            ChangeStamp[0] = 604;
            v14 = NtQueryWnfStateData((PCWNF_STATE_NAME)v12 + 2, 0LL, 0LL, &ChangeStamp[1], v22, ChangeStamp);
            v6 = WPP_GLOBAL_Control;
            if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control
              && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 4) != 0 )
            {
              WPP_SF_dD(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 46LL, v9, (unsigned int)v14);
              v6 = WPP_GLOBAL_Control;
            }
            if ( v14 < 0 || ChangeStamp[0] < 0x25C )
            {
              if ( (_UNKNOWN *)v6 == &WPP_GLOBAL_Control || (*(_BYTE *)(v6 + 28) & 1) == 0 )
                goto LABEL_52;
              WPP_SF_(*(_QWORD *)(v6 + 16), 0x31u, &WPP_2cd00ebad2f43d43c8611e1091a8b1e9_Traceguids);
              goto LABEL_51;
            }
            std::_Tree<std::_Tmap_traits<_GUID,_INTERFACE_PROPERTIES,std::less<_GUID>,std::allocator<std::pair<_GUID const,_INTERFACE_PROPERTIES>>,0>>::find(
              (char *)this + 184,
              &v18,
              v12);
            v15 = v18;
            if ( v18 != *((_QWORD *)this + 23) )
              goto LABEL_37;
            if ( (_UNKNOWN *)v6 != &WPP_GLOBAL_Control && (*(_BYTE *)(v6 + 28) & 4) != 0 )
              WPP_SF__guid_(*(_QWORD *)(v6 + 16), 47LL, &WPP_2cd00ebad2f43d43c8611e1091a8b1e9_Traceguids, v12);
            if ( (int)CWcmListener::_AddNetworkInterfaceMapEntry(
                        this,
                        (const struct _GUID *)v12,
                        *(WNF_STATE_NAME *)(v12 + 4)) >= 0 )
              break;
            v6 = WPP_GLOBAL_Control;
            if ( (_UNKNOWN *)WPP_GLOBAL_Control == &WPP_GLOBAL_Control
              || (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 1) == 0 )
            {
              goto LABEL_52;
            }
            WPP_SF__guid_(
              *(_QWORD *)(WPP_GLOBAL_Control + 16LL),
              48LL,
              &WPP_2cd00ebad2f43d43c8611e1091a8b1e9_Traceguids,
              v12);
LABEL_51:
            v6 = WPP_GLOBAL_Control;
LABEL_52:
            v12 += 6;
            if ( !--v13 )
              goto LABEL_65;
          }
          v15 = *(_QWORD *)std::_Tree<std::_Tmap_traits<_GUID,_INTERFACE_PROPERTIES,std::less<_GUID>,std::allocator<std::pair<_GUID const,_INTERFACE_PROPERTIES>>,0>>::find(
                             (char *)this + 184,
                             v21,
                             v12);
          v18 = v15;
          if ( v15 == *((_QWORD *)this + 23) )
            goto LABEL_51;
LABEL_37:
          CWcmListener::_UpdateNetworkInterfaceMapEntry(this, v15, v22);
          goto LABEL_51;
        }
        goto LABEL_65;
      }
      v6 = WPP_GLOBAL_Control;
      if ( (_UNKNOWN *)WPP_GLOBAL_Control == &WPP_GLOBAL_Control )
        goto LABEL_68;
      if ( (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 1) == 0 )
        goto LABEL_65;
      WPP_SF_dD(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 50LL, ChangeStamp[0], (unsigned int)v8);
      goto LABEL_64;
    }
    v6 = WPP_GLOBAL_Control;
    if ( (_UNKNOWN *)WPP_GLOBAL_Control == &WPP_GLOBAL_Control )
      goto LABEL_68;
    if ( (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 1) == 0 )
      goto LABEL_65;
    v16 = 51;
LABEL_63:
    WPP_SF_(*(_QWORD *)(v6 + 16), v16, &WPP_2cd00ebad2f43d43c8611e1091a8b1e9_Traceguids);
LABEL_64:
    v6 = WPP_GLOBAL_Control;
    goto LABEL_65;
  }
  if ( (_UNKNOWN *)v6 == &WPP_GLOBAL_Control )
    goto LABEL_68;
  if ( (*(_BYTE *)(v6 + 28) & 1) != 0 )
  {
    v16 = 52;
    goto LABEL_63;
  }
LABEL_65:
  if ( (_UNKNOWN *)v6 != &WPP_GLOBAL_Control && (*(_BYTE *)(v6 + 28) & 4) != 0 )
    WPP_SF_(*(_QWORD *)(v6 + 16), 0x35u, &WPP_2cd00ebad2f43d43c8611e1091a8b1e9_Traceguids);
LABEL_68:
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(v20);
  if ( Buffer )
    CoTaskMemFree(Buffer);
}
