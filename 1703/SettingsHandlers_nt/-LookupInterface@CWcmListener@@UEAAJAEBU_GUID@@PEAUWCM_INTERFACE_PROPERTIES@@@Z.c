/*
 * XREFs of ?LookupInterface@CWcmListener@@UEAAJAEBU_GUID@@PEAUWCM_INTERFACE_PROPERTIES@@@Z @ 0x1802496A0
 * Callers:
 *     <none>
 * Callees:
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@SA?AVSyncLockCriticalSection@Details@234@PEAU_RTL_CRITICAL_SECTION@@@Z @ 0x180013214 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@SA-AVSyncLockCriticalSection@Details@234@PEAU_RTL_.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18001ACA8 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     memset_0 @ 0x18001B9B8 (memset_0.c)
 *     WPP_SF_D @ 0x180229710 (WPP_SF_D.c)
 *     ?_GetWcmInterfaceProperty@CWcmListener@@IEAAJAEBU_GUID@@PEAU_INTERFACE_PROPERTIES@@PEAUWCM_INTERFACE_PROPERTIES@@@Z @ 0x18024A864 (-_GetWcmInterfaceProperty@CWcmListener@@IEAAJAEBU_GUID@@PEAU_INTERFACE_PROPERTIES@@PEAUWCM_INTER.c)
 *     ?find@?$_Tree@V?$_Tmap_traits@U_GUID@@U_INTERFACE_PROPERTIES@@U?$less@U_GUID@@@std@@V?$allocator@U?$pair@$$CBU_GUID@@U_INTERFACE_PROPERTIES@@@std@@@4@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@U_INTERFACE_PROPERTIES@@@std@@@std@@@std@@@2@AEBU_GUID@@@Z @ 0x18024CAE0 (-find@-$_Tree@V-$_Tmap_traits@U_GUID@@U_INTERFACE_PROPERTIES@@U-$less@U_GUID@@@std@@V-$allocator.c)
 *     WPP_SF__guid_ @ 0x18024D08C (WPP_SF__guid_.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CWcmListener::LookupInterface(
        CWcmListener *this,
        const struct _GUID *a2,
        struct WCM_INTERFACE_PROPERTIES *a3)
{
  CWcmListener *v6; // rcx
  __int64 v7; // rcx
  __int64 v8; // rdx
  unsigned int WcmInterfaceProperty; // ebx
  __int64 v11; // [rsp+20h] [rbp-28h]
  const struct _GUID *v12; // [rsp+50h] [rbp+8h] BYREF
  _RTL_CRITICAL_SECTION *v13; // [rsp+68h] [rbp+20h] BYREF

  v11 = -2LL;
  if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 4) != 0 )
    WPP_SF__guid_(
      *(_QWORD *)(WPP_GLOBAL_Control + 16LL),
      19LL,
      &WPP_2cd00ebad2f43d43c8611e1091a8b1e9_Traceguids,
      a2,
      -2LL);
  memset_0(a3, 0, 0x248uLL);
  Microsoft::WRL::Wrappers::CriticalSection::Lock(&v13, (_RTL_CRITICAL_SECTION *)((char *)this + 144));
  std::_Tree<std::_Tmap_traits<_GUID,_INTERFACE_PROPERTIES,std::less<_GUID>,std::allocator<std::pair<_GUID const,_INTERFACE_PROPERTIES>>,0>>::find(
    (char *)this + 184,
    &v12,
    a2);
  if ( v12 == *((const struct _GUID **)this + 23) )
  {
    v7 = WPP_GLOBAL_Control;
    if ( (_UNKNOWN *)WPP_GLOBAL_Control == &WPP_GLOBAL_Control || (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 4) == 0 )
      goto LABEL_13;
    v8 = 20LL;
    goto LABEL_12;
  }
  if ( v12[6].Data4[7] )
  {
    WcmInterfaceProperty = CWcmListener::_GetWcmInterfaceProperty(
                             v6,
                             v12 + 2,
                             (struct _INTERFACE_PROPERTIES *)&v12[3],
                             a3);
    v7 = WPP_GLOBAL_Control;
    goto LABEL_15;
  }
  v7 = WPP_GLOBAL_Control;
  if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 4) != 0 )
  {
    v8 = 21LL;
LABEL_12:
    WPP_SF__guid_(*(_QWORD *)(v7 + 16), v8, &WPP_2cd00ebad2f43d43c8611e1091a8b1e9_Traceguids, a2, v11);
    v7 = WPP_GLOBAL_Control;
  }
LABEL_13:
  WcmInterfaceProperty = -2147023728;
LABEL_15:
  if ( (_UNKNOWN *)v7 != &WPP_GLOBAL_Control && (*(_BYTE *)(v7 + 28) & 4) != 0 )
    WPP_SF_D(*(_QWORD *)(v7 + 16), 0x16u, &WPP_2cd00ebad2f43d43c8611e1091a8b1e9_Traceguids, WcmInterfaceProperty);
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v13);
  return WcmInterfaceProperty;
}
