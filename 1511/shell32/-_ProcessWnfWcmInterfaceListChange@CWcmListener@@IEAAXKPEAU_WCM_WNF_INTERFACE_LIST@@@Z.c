/*
 * XREFs of ?_ProcessWnfWcmInterfaceListChange@CWcmListener@@IEAAXKPEAU_WCM_WNF_INTERFACE_LIST@@@Z @ 0x18002D5EC
 * Callers:
 *     ?_WcmInterfaceChangeCallback@CWcmListener@@IEAAXKW4_WCM_STATE_TYPE@@AEBU_GUID@@PEBXK@Z @ 0x18002D4C8 (-_WcmInterfaceChangeCallback@CWcmListener@@IEAAXKW4_WCM_STATE_TYPE@@AEBU_GUID@@PEBXK@Z.c)
 * Callees:
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18000671C (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?_QueueEvent@CWcmListener@@IEAAXW4EventType@@AEBU_GUID@@J@Z @ 0x18002D0DC (-_QueueEvent@CWcmListener@@IEAAXW4EventType@@AEBU_GUID@@J@Z.c)
 *     ?_ProcessNamedPayloadsInInterfaceList@CWcmListener@@IEAAXAEBU_WCM_WNF_INTERFACE_LIST@@@Z @ 0x18002D824 (-_ProcessNamedPayloadsInInterfaceList@CWcmListener@@IEAAXAEBU_WCM_WNF_INTERFACE_LIST@@@Z.c)
 *     ?_RemoveNetworkInterfaceMapEntry@CWcmListener@@IEAAXV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@U_INTERFACE_PROPERTIES@@@std@@@std@@@std@@@std@@@Z @ 0x18002D920 (-_RemoveNetworkInterfaceMapEntry@CWcmListener@@IEAAXV-$_Tree_iterator@V-$_Tree_val@U-$_Tree_simp.c)
 *     ?_AddNetworkInterfaceMapEntry@CWcmListener@@IEAAJAEBU_GUID@@U_WNF_STATE_NAME@@@Z @ 0x18002E328 (-_AddNetworkInterfaceMapEntry@CWcmListener@@IEAAJAEBU_GUID@@U_WNF_STATE_NAME@@@Z.c)
 *     ?find@?$_Tree@V?$_Tmap_traits@U_GUID@@U_INTERFACE_PROPERTIES@@U?$less@U_GUID@@@std@@V?$allocator@U?$pair@$$CBU_GUID@@U_INTERFACE_PROPERTIES@@@std@@@4@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@U_INTERFACE_PROPERTIES@@@std@@@std@@@std@@@2@AEBU_GUID@@@Z @ 0x18002ED80 (-find@-$_Tree@V-$_Tmap_traits@U_GUID@@U_INTERFACE_PROPERTIES@@U-$less@U_GUID@@@std@@V-$allocator.c)
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@SA?AVSyncLockCriticalSection@Details@234@PEAU_RTL_CRITICAL_SECTION@@@Z @ 0x18002F028 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@SA-AVSyncLockCriticalSection@Details@234@PEAU_RTL_.c)
 *     WPP_SF_ @ 0x180239F38 (WPP_SF_.c)
 *     WPP_SF_dD @ 0x18023A024 (WPP_SF_dD.c)
 *     WPP_SF_d @ 0x18032319C (WPP_SF_d.c)
 *     WPP_SF__guid_ @ 0x180370674 (WPP_SF__guid_.c)
 *     WPP_SF_LLLL @ 0x1805D1E2C (WPP_SF_LLLL.c)
 *     WPP_SF__guid_DD @ 0x1805D201C (WPP_SF__guid_DD.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CWcmListener::_ProcessWnfWcmInterfaceListChange(
        CWcmListener *this,
        unsigned int a2,
        struct _WCM_WNF_INTERFACE_LIST *a3)
{
  __int64 v6; // rcx
  __int64 v7; // r8
  __int64 v8; // rdi
  __int64 ***v9; // r15
  __int64 *v10; // rax
  __int64 *v11; // rcx
  __int64 *i; // rcx
  char *v13; // rbx
  __int64 v14; // r14
  __int64 v15; // rdi
  __int64 v16; // rdx
  __int64 *v17; // rbx
  __int64 *v18; // rax
  __int64 *k; // rax
  __int64 v20; // rcx
  __int64 v21; // rdx
  __int64 **v22; // rax
  __int64 *v23; // rdx
  __int64 *v24; // rcx
  __int64 *j; // rcx
  __int64 v26; // [rsp+90h] [rbp+8h] BYREF
  _RTL_CRITICAL_SECTION *v27; // [rsp+A0h] [rbp+18h] BYREF

  v6 = WPP_GLOBAL_Control;
  if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control )
  {
    if ( (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 4) != 0 )
    {
      WPP_SF_d(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 90LL, &WPP_3909d052dd3b794a5d819824c88677a9_Traceguids, a2);
      v6 = WPP_GLOBAL_Control;
    }
    if ( (_UNKNOWN *)v6 != &WPP_GLOBAL_Control )
    {
      if ( (*(_BYTE *)(v6 + 28) & 4) != 0 )
      {
        WPP_SF__guid_(*(_QWORD *)(v6 + 16), 91LL, &WPP_3909d052dd3b794a5d819824c88677a9_Traceguids, a3);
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
  Microsoft::WRL::Wrappers::CriticalSection::Lock(&v27, (char *)this + 144);
  *((_DWORD *)this + 16) = a2;
  *(_OWORD *)((char *)this + 236) = *((_OWORD *)a3 + 1);
  *(_OWORD *)((char *)this + 252) = *(_OWORD *)a3;
  v8 = *((unsigned int *)a3 + 8);
  if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 4) != 0 )
    WPP_SF_dD(
      *(_QWORD *)(WPP_GLOBAL_Control + 16LL),
      93LL,
      &WPP_3909d052dd3b794a5d819824c88677a9_Traceguids,
      (unsigned int)v8,
      *((_QWORD *)this + 24));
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
    v14 = v8;
    v15 = WPP_GLOBAL_Control;
    while ( 1 )
    {
      if ( (_UNKNOWN *)v15 != &WPP_GLOBAL_Control && (*(_BYTE *)(v15 + 28) & 4) != 0 )
      {
        WPP_SF__guid_DD(*(_QWORD *)(v15 + 16), 94LL, v7, v13, *((_DWORD *)v13 + 4), *((_DWORD *)v13 + 5));
        v15 = WPP_GLOBAL_Control;
      }
      std::_Tree<std::_Tmap_traits<_GUID,_INTERFACE_PROPERTIES,std::less<_GUID>,std::allocator<std::pair<_GUID const,_INTERFACE_PROPERTIES>>,0>>::find(
        (char *)this + 184,
        &v26,
        v13);
      if ( (__int64 **)v26 == *v9 )
        break;
      if ( *(_QWORD *)(v26 + 88) )
      {
        v16 = *(_QWORD *)(v26 + 88);
        if ( *(_DWORD *)(v16 + 44) != *((_DWORD *)v13 + 4) || *(_DWORD *)(v16 + 48) != *((_DWORD *)v13 + 5) )
        {
          if ( (_UNKNOWN *)v15 != &WPP_GLOBAL_Control && (*(_BYTE *)(v15 + 28) & 4) != 0 )
          {
            WPP_SF__guid_(*(_QWORD *)(v15 + 16), 97LL, &WPP_3909d052dd3b794a5d819824c88677a9_Traceguids, v13);
            v15 = WPP_GLOBAL_Control;
          }
          v22 = *v9;
          v23 = **v9;
          while ( v23 != (__int64 *)v22 )
          {
            v20 = v23[4] - *(_QWORD *)v13;
            if ( !v20 )
              v20 = v23[5] - *((_QWORD *)v13 + 1);
            if ( !v20 )
            {
              if ( v23 != (__int64 *)v22 )
              {
                CWcmListener::_RemoveNetworkInterfaceMapEntry(this);
                goto LABEL_79;
              }
              break;
            }
            if ( !*((_BYTE *)v23 + 25) )
            {
              v24 = (__int64 *)v23[2];
              if ( *((_BYTE *)v24 + 25) )
              {
                for ( j = (__int64 *)v23[1]; !*((_BYTE *)j + 25) && v23 == (__int64 *)j[2]; j = (__int64 *)j[1] )
                  v23 = j;
                v23 = j;
              }
              else
              {
                do
                {
                  v23 = v24;
                  v24 = (__int64 *)*v24;
                }
                while ( !*((_BYTE *)v24 + 25) );
              }
            }
          }
          if ( (_UNKNOWN *)v15 != &WPP_GLOBAL_Control && (*(_BYTE *)(v15 + 28) & 4) != 0 )
            WPP_SF_(*(_QWORD *)(v15 + 16), 98LL, &WPP_3909d052dd3b794a5d819824c88677a9_Traceguids);
LABEL_79:
          if ( (int)CWcmListener::_AddNetworkInterfaceMapEntry(
                      this,
                      (const struct _GUID *)v13,
                      *(struct _WNF_STATE_NAME *)(v13 + 16)) >= 0 )
            goto LABEL_30;
          v15 = WPP_GLOBAL_Control;
          if ( (_UNKNOWN *)WPP_GLOBAL_Control == &WPP_GLOBAL_Control || (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 1) == 0 )
            goto LABEL_31;
          v21 = 99LL;
LABEL_57:
          WPP_SF__guid_(*(_QWORD *)(v15 + 16), v21, &WPP_3909d052dd3b794a5d819824c88677a9_Traceguids, v13);
          goto LABEL_30;
        }
      }
      *(_BYTE *)(v26 + 110) = 1;
LABEL_30:
      v15 = WPP_GLOBAL_Control;
LABEL_31:
      v13 += 24;
      if ( !--v14 )
        goto LABEL_32;
    }
    if ( (_UNKNOWN *)v15 != &WPP_GLOBAL_Control && (*(_BYTE *)(v15 + 28) & 4) != 0 )
      WPP_SF__guid_(*(_QWORD *)(v15 + 16), 95LL, &WPP_3909d052dd3b794a5d819824c88677a9_Traceguids, v13);
    if ( (int)CWcmListener::_AddNetworkInterfaceMapEntry(
                this,
                (const struct _GUID *)v13,
                *(struct _WNF_STATE_NAME *)(v13 + 16)) >= 0 )
      goto LABEL_30;
    v15 = WPP_GLOBAL_Control;
    if ( (_UNKNOWN *)WPP_GLOBAL_Control == &WPP_GLOBAL_Control || (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 1) == 0 )
      goto LABEL_31;
    v21 = 96LL;
    goto LABEL_57;
  }
LABEL_84:
  v15 = WPP_GLOBAL_Control;
LABEL_32:
  v17 = **v9;
  while ( v17 != (__int64 *)*v9 )
  {
    if ( !*((_BYTE *)v17 + 110) )
    {
      if ( (_UNKNOWN *)v15 != &WPP_GLOBAL_Control && (*(_BYTE *)(v15 + 28) & 4) != 0 )
        WPP_SF_(*(_QWORD *)(v15 + 16), 100LL, &WPP_3909d052dd3b794a5d819824c88677a9_Traceguids);
      CWcmListener::_RemoveNetworkInterfaceMapEntry(this);
      goto LABEL_84;
    }
    if ( !*((_BYTE *)v17 + 25) )
    {
      v18 = (__int64 *)v17[2];
      if ( *((_BYTE *)v18 + 25) )
      {
        for ( k = (__int64 *)v17[1]; !*((_BYTE *)k + 25) && v17 == (__int64 *)k[2]; k = (__int64 *)k[1] )
          v17 = k;
        v17 = k;
      }
      else
      {
        do
        {
          v17 = v18;
          v18 = (__int64 *)*v18;
        }
        while ( !*((_BYTE *)v18 + 25) );
      }
    }
  }
  CWcmListener::_ProcessNamedPayloadsInInterfaceList(this, a3);
  CWcmListener::_QueueEvent((__int64)this, 1, (__int128 *)&GUID_NULL, 0);
  if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 4) != 0 )
    WPP_SF_(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 101LL, &WPP_3909d052dd3b794a5d819824c88677a9_Traceguids);
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v27);
}
