/*
 * XREFs of ?_ProcessWnfWcmInterfaceListChange@CWcmListener@@IEAAXKPEAU_WCM_WNF_INTERFACE_LIST@@@Z @ 0x180206D60
 * Callers:
 *     ?_WcmInterfaceChangeCallback@CWcmListener@@IEAAXKW4_WCM_STATE_TYPE@@AEBU_GUID@@PEBXK@Z @ 0x18020831C (-_WcmInterfaceChangeCallback@CWcmListener@@IEAAXKW4_WCM_STATE_TYPE@@AEBU_GUID@@PEBXK@Z.c)
 * Callees:
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180049DC0 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     WPP_SF_ @ 0x1801E6538 (WPP_SF_.c)
 *     WPP_SF_D @ 0x1801E6558 (WPP_SF_D.c)
 *     ?_AddNetworkInterfaceMapEntry@CWcmListener@@IEAAJAEBU_GUID@@U_WNF_STATE_NAME@@@Z @ 0x180205A80 (-_AddNetworkInterfaceMapEntry@CWcmListener@@IEAAJAEBU_GUID@@U_WNF_STATE_NAME@@@Z.c)
 *     ?_QueueEvent@CWcmListener@@IEAAXW4EventType@@AEBU_GUID@@J@Z @ 0x180207364 (-_QueueEvent@CWcmListener@@IEAAXW4EventType@@AEBU_GUID@@J@Z.c)
 *     ?_RemoveNetworkInterfaceMapEntry@CWcmListener@@IEAAXV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@U_INTERFACE_PROPERTIES@@@std@@@std@@@std@@@std@@@Z @ 0x180207538 (-_RemoveNetworkInterfaceMapEntry@CWcmListener@@IEAAXV-$_Tree_iterator@V-$_Tree_val@U-$_Tree_simp.c)
 *     ?find@?$_Tree@V?$_Tmap_traits@U_GUID@@U_INTERFACE_PROPERTIES@@U?$less@U_GUID@@@std@@V?$allocator@U?$pair@$$CBU_GUID@@U_INTERFACE_PROPERTIES@@@std@@@4@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@U_INTERFACE_PROPERTIES@@@std@@@std@@@std@@@2@AEBU_GUID@@@Z @ 0x180208984 (-find@-$_Tree@V-$_Tmap_traits@U_GUID@@U_INTERFACE_PROPERTIES@@U-$less@U_GUID@@@std@@V-$allocator.c)
 *     WPP_SF_LLLL @ 0x180208D9C (WPP_SF_LLLL.c)
 *     WPP_SF__guid_ @ 0x180208F2C (WPP_SF__guid_.c)
 *     WPP_SF__guid_DD @ 0x180208FA0 (WPP_SF__guid_DD.c)
 *     WPP_SF_dD @ 0x180209168 (WPP_SF_dD_ea_180209168.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CWcmListener::_ProcessWnfWcmInterfaceListChange(
        CWcmListener *this,
        int a2,
        struct _WCM_WNF_INTERFACE_LIST *a3)
{
  __int64 v6; // rcx
  __int64 v7; // r8
  __int64 v8; // rsi
  __int64 ***v9; // r14
  __int64 *v10; // rax
  __int64 *v11; // rcx
  __int64 *i; // rcx
  char *v13; // rbx
  __int64 v14; // rdi
  __int64 v15; // rdx
  __int64 v16; // rdx
  __int64 **v17; // rcx
  __int64 *v18; // rdx
  __int64 v19; // rax
  __int64 *v20; // rax
  __int64 *j; // rax
  __int64 *v22; // rbx
  __int64 *v23; // rax
  __int64 *k; // rax
  __int64 v25; // [rsp+80h] [rbp+8h] BYREF
  _RTL_CRITICAL_SECTION *v26; // [rsp+90h] [rbp+18h] BYREF

  v6 = WPP_GLOBAL_Control;
  if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control )
  {
    if ( (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 4) != 0 )
    {
      WPP_SF_D(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 0x5Au, &WPP_2cd00ebad2f43d43c8611e1091a8b1e9_Traceguids, a2);
      v6 = WPP_GLOBAL_Control;
    }
    if ( (_UNKNOWN *)v6 != &WPP_GLOBAL_Control )
    {
      if ( (*(_BYTE *)(v6 + 28) & 4) != 0 )
      {
        WPP_SF__guid_(*(_QWORD *)(v6 + 16), 91LL, &WPP_2cd00ebad2f43d43c8611e1091a8b1e9_Traceguids, a3);
        v6 = WPP_GLOBAL_Control;
      }
      if ( (_UNKNOWN *)v6 != &WPP_GLOBAL_Control && (*(_BYTE *)(v6 + 28) & 4) != 0 )
        WPP_SF_LLLL(
          *(_QWORD *)(v6 + 16),
          92LL,
          a3,
          *((unsigned int *)a3 + 4),
          *((_DWORD *)a3 + 5),
          *((_DWORD *)a3 + 6),
          *((_DWORD *)a3 + 7));
    }
  }
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 144));
  v26 = (_RTL_CRITICAL_SECTION *)((char *)this + 144);
  *((_DWORD *)this + 16) = a2;
  *(_OWORD *)((char *)this + 236) = *((_OWORD *)a3 + 1);
  *(_OWORD *)((char *)this + 252) = *(_OWORD *)a3;
  v8 = *((unsigned int *)a3 + 8);
  if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 4) != 0 )
    WPP_SF_dD(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 93LL, v7, (unsigned int)v8);
  v9 = (__int64 ***)((char *)this + 184);
  v10 = (__int64 *)**((_QWORD **)this + 23);
  while ( v10 != (__int64 *)*v9 )
  {
    *((_BYTE *)v10 + 110) = 0;
    if ( !*((_BYTE *)v10 + 25) )
    {
      v11 = (__int64 *)v10[2];
      if ( *((_BYTE *)v11 + 25) )
      {
        for ( i = (__int64 *)v10[1]; !*((_BYTE *)i + 25) && v10 == (__int64 *)i[2]; i = (__int64 *)i[1] )
          v10 = i;
        v10 = i;
      }
      else
      {
        do
        {
          v10 = v11;
          v11 = (__int64 *)*v11;
        }
        while ( !*((_BYTE *)v11 + 25) );
      }
    }
  }
  if ( (_DWORD)v8 )
  {
    v13 = (char *)a3 + 36;
    v14 = WPP_GLOBAL_Control;
    while ( 1 )
    {
      if ( (_UNKNOWN *)v14 != &WPP_GLOBAL_Control && (*(_BYTE *)(v14 + 28) & 4) != 0 )
      {
        WPP_SF__guid_DD(*(_QWORD *)(v14 + 16), 94LL, v7, v13, *((_DWORD *)v13 + 4), *((_DWORD *)v13 + 5));
        v14 = WPP_GLOBAL_Control;
      }
      std::_Tree<std::_Tmap_traits<_GUID,_INTERFACE_PROPERTIES,std::less<_GUID>,std::allocator<std::pair<_GUID const,_INTERFACE_PROPERTIES>>,0>>::find(
        (char *)this + 184,
        &v25,
        v13);
      if ( (__int64 **)v25 == *v9 )
      {
        if ( (_UNKNOWN *)v14 != &WPP_GLOBAL_Control && (*(_BYTE *)(v14 + 28) & 4) != 0 )
          WPP_SF__guid_(*(_QWORD *)(v14 + 16), 95LL, &WPP_2cd00ebad2f43d43c8611e1091a8b1e9_Traceguids, v13);
        if ( (int)CWcmListener::_AddNetworkInterfaceMapEntry(
                    this,
                    (const struct _GUID *)v13,
                    *(WNF_STATE_NAME *)(v13 + 16)) >= 0 )
          goto LABEL_68;
        v14 = WPP_GLOBAL_Control;
        if ( (_UNKNOWN *)WPP_GLOBAL_Control == &WPP_GLOBAL_Control || (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 1) == 0 )
          goto LABEL_69;
        v15 = 96LL;
      }
      else
      {
        if ( !*(_QWORD *)(v25 + 88)
          || (v16 = *(_QWORD *)(v25 + 88), *(_DWORD *)(v16 + 44) == *((_DWORD *)v13 + 4))
          && *(_DWORD *)(v16 + 48) == *((_DWORD *)v13 + 5) )
        {
          *(_BYTE *)(v25 + 110) = 1;
          goto LABEL_68;
        }
        if ( (_UNKNOWN *)v14 != &WPP_GLOBAL_Control && (*(_BYTE *)(v14 + 28) & 4) != 0 )
        {
          WPP_SF__guid_(*(_QWORD *)(v14 + 16), 97LL, &WPP_2cd00ebad2f43d43c8611e1091a8b1e9_Traceguids, v13);
          v14 = WPP_GLOBAL_Control;
        }
        v17 = *v9;
        v18 = **v9;
        while ( v18 != (__int64 *)v17 )
        {
          v19 = v18[4] - *(_QWORD *)v13;
          if ( !v19 )
            v19 = v18[5] - *((_QWORD *)v13 + 1);
          if ( !v19 )
          {
            if ( v18 != (__int64 *)v17 )
            {
              CWcmListener::_RemoveNetworkInterfaceMapEntry(this);
              goto LABEL_63;
            }
            break;
          }
          if ( !*((_BYTE *)v18 + 25) )
          {
            v20 = (__int64 *)v18[2];
            if ( *((_BYTE *)v20 + 25) )
            {
              for ( j = (__int64 *)v18[1]; !*((_BYTE *)j + 25) && v18 == (__int64 *)j[2]; j = (__int64 *)j[1] )
                v18 = j;
              v18 = j;
            }
            else
            {
              do
              {
                v18 = v20;
                v20 = (__int64 *)*v20;
              }
              while ( !*((_BYTE *)v20 + 25) );
            }
          }
        }
        if ( (_UNKNOWN *)v14 != &WPP_GLOBAL_Control && (*(_BYTE *)(v14 + 28) & 4) != 0 )
          WPP_SF_(*(_QWORD *)(v14 + 16), 0x62u, &WPP_2cd00ebad2f43d43c8611e1091a8b1e9_Traceguids);
LABEL_63:
        if ( (int)CWcmListener::_AddNetworkInterfaceMapEntry(
                    this,
                    (const struct _GUID *)v13,
                    *(WNF_STATE_NAME *)(v13 + 16)) >= 0 )
          goto LABEL_68;
        v14 = WPP_GLOBAL_Control;
        if ( (_UNKNOWN *)WPP_GLOBAL_Control == &WPP_GLOBAL_Control || (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 1) == 0 )
          goto LABEL_69;
        v15 = 99LL;
      }
      WPP_SF__guid_(*(_QWORD *)(v14 + 16), v15, &WPP_2cd00ebad2f43d43c8611e1091a8b1e9_Traceguids, v13);
LABEL_68:
      v14 = WPP_GLOBAL_Control;
LABEL_69:
      v13 += 24;
      if ( !--v8 )
        goto LABEL_72;
    }
  }
LABEL_71:
  v14 = WPP_GLOBAL_Control;
LABEL_72:
  v22 = **v9;
  while ( v22 != (__int64 *)*v9 )
  {
    if ( !*((_BYTE *)v22 + 110) )
    {
      if ( (_UNKNOWN *)v14 != &WPP_GLOBAL_Control && (*(_BYTE *)(v14 + 28) & 4) != 0 )
        WPP_SF_(*(_QWORD *)(v14 + 16), 0x64u, &WPP_2cd00ebad2f43d43c8611e1091a8b1e9_Traceguids);
      CWcmListener::_RemoveNetworkInterfaceMapEntry(this);
      goto LABEL_71;
    }
    if ( !*((_BYTE *)v22 + 25) )
    {
      v23 = (__int64 *)v22[2];
      if ( *((_BYTE *)v23 + 25) )
      {
        for ( k = (__int64 *)v22[1]; !*((_BYTE *)k + 25) && v22 == (__int64 *)k[2]; k = (__int64 *)k[1] )
          v22 = k;
        v22 = k;
      }
      else
      {
        do
        {
          v22 = v23;
          v23 = (__int64 *)*v23;
        }
        while ( !*((_BYTE *)v23 + 25) );
      }
    }
  }
  CWcmListener::_QueueEvent(this, 1LL, &GUID_NULL);
  if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 4) != 0 )
    WPP_SF_(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 0x65u, &WPP_2cd00ebad2f43d43c8611e1091a8b1e9_Traceguids);
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v26);
}
