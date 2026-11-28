/*
 * XREFs of ?_RefreshCachedInterfaceList@CWifiProfileHelper@DataModel@SystemSettings@@AEAAJPEAX@Z @ 0x18009A428
 * Callers:
 *     ?_ReadInProfileList@CWifiProfileHelper@DataModel@SystemSettings@@MEAAJXZ @ 0x18009A000 (-_ReadInProfileList@CWifiProfileHelper@DataModel@SystemSettings@@MEAAJXZ.c)
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005840 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?lock_exclusive@srwlock@wil@@QEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x180005C10 (-lock_exclusive@srwlock@wil@@QEAA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180009870 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     WPP_SF_sq @ 0x1800281EC (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x18002825C (WPP_SF_sqd.c)
 *     ?RemoveAll@?$CTSimpleArray@USCALINGSLIDERITEM@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@USCALINGSLIDERITEM@@@@V?$CSimpleArrayStandardCompareHelper@USCALINGSLIDERITEM@@@@V?$CSimpleArrayStandardMergeHelper@USCALINGSLIDERITEM@@@@@@QEAAXXZ @ 0x18008B044 (-RemoveAll@-$CTSimpleArray@USCALINGSLIDERITEM@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@USCALINGSLIDERITE.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@U_GUID@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@U_GUID@@@@V?$CSimpleArrayStandardCompareHelper@U_GUID@@@@V?$CSimpleArrayStandardMergeHelper@U_GUID@@@@@@QEAAJ_K0@Z @ 0x180098558 (-_EnsureCapacity@-$CTSimpleArray@U_GUID@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@U_GUID@@@@V-$CSimpleArr.c)
 *     WPP_SF_sD @ 0x18009E7F8 (WPP_SF_sD_ea_18009E7F8.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall SystemSettings::DataModel::CWifiProfileHelper::_RefreshCachedInterfaceList(
        RTL_SRWLOCK *this,
        void *a2)
{
  RTL_SRWLOCK *v3; // r15
  RTL_SRWLOCK *Value; // rbx
  unsigned int v5; // ecx
  RTL_SRWLOCK *v6; // r14
  signed int v7; // eax
  signed int v8; // edi
  PVOID *v9; // r10
  unsigned int v10; // ecx
  __int64 v11; // rcx
  unsigned __int64 v12; // r13
  __int64 v13; // r12
  PWLAN_INTERFACE_INFO_LIST v14; // r15
  PVOID Ptr; // rdx
  int v16; // r8d
  GUID *v17; // rcx
  unsigned int v18; // ecx
  __int64 v19; // rcx
  unsigned int v20; // ecx
  __int64 v21; // rsi
  PWLAN_INTERFACE_INFO_LIST v22; // rcx
  PWLAN_INTERFACE_INFO_LIST ppInterfaceList; // [rsp+30h] [rbp-30h] BYREF
  int TlsValue; // [rsp+38h] [rbp-28h] BYREF
  RTL_SRWLOCK *v26[4]; // [rsp+40h] [rbp-20h] BYREF
  signed int v28; // [rsp+B0h] [rbp+50h]
  DWORD v29; // [rsp+B8h] [rbp+58h] BYREF

  v26[1] = (RTL_SRWLOCK *)-2LL;
  v3 = this;
  Value = (RTL_SRWLOCK *)TlsGetValue(__g_tracingTlsSlot);
  v29 = -1;
  if ( !Value )
  {
    Value = (RTL_SRWLOCK *)&TlsValue;
    TlsValue = 0;
    v29 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v26[2] = Value;
  if ( Value )
    ++LODWORD(Value->Ptr);
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v5 = 5 * LODWORD(Value->Ptr);
    if ( v5 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x53u,
        &WPP_013542478ffb6bb9b5950de9a7534481_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        v3);
    else
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x53u,
        &WPP_013542478ffb6bb9b5950de9a7534481_Traceguids,
        &asc_1802FF710[479LL - v5],
        v3);
  }
  wil::srwlock::lock_exclusive(v3 + 27, v26);
  v6 = v3 + 28;
  CTSimpleArray<SCALINGSLIDERITEM,4294967294,CTPolicyCoTaskMem<SCALINGSLIDERITEM>,CSimpleArrayStandardCompareHelper<SCALINGSLIDERITEM>,CSimpleArrayStandardMergeHelper<SCALINGSLIDERITEM>>::RemoveAll((__int64)&v3[28]);
  ppInterfaceList = 0LL;
  v7 = WlanEnumInterfaces(a2, 0LL, &ppInterfaceList);
  v8 = v7;
  v28 = v7;
  if ( v7 > 0 )
  {
    v8 = (unsigned __int16)v7 | 0x80070000;
    v28 = v8;
  }
  if ( v8 >= 0 )
  {
    v12 = 0LL;
    if ( !ppInterfaceList->dwNumberOfItems )
      goto LABEL_35;
    v13 = 0LL;
    while ( 1 )
    {
      v14 = ppInterfaceList;
      Ptr = v6[1].Ptr;
      if ( Ptr == v6[3].Ptr
        && (v16 = CTSimpleArray<_GUID,4294967294,CTPolicyCoTaskMem<_GUID>,CSimpleArrayStandardCompareHelper<_GUID>,CSimpleArrayStandardMergeHelper<_GUID>>::_EnsureCapacity(
                    v6,
                    (unsigned __int64)Ptr + 1,
                    0LL),
            v16 < 0) )
      {
        v9 = (PVOID *)WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) == 0 )
          goto LABEL_33;
        v18 = 5 * (LODWORD(Value->Ptr) + 1);
        if ( v18 > 0x1E1 )
          v19 = 0LL;
        else
          v19 = 479LL - v18;
        WPP_SF_sD(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          85,
          (unsigned int)&WPP_013542478ffb6bb9b5950de9a7534481_Traceguids,
          (unsigned int)&asc_1802FF710[v19],
          v16);
      }
      else
      {
        v17 = (GUID *)((char *)v6->Ptr + 16 * (__int64)v6[1].Ptr++);
        if ( v17 )
          *v17 = v14->InterfaceInfo[v13].InterfaceGuid;
      }
      v9 = (PVOID *)WPP_GLOBAL_Control;
LABEL_33:
      ++v12;
      ++v13;
      if ( v12 >= ppInterfaceList->dwNumberOfItems )
      {
        v8 = v28;
        v3 = this;
        goto LABEL_36;
      }
    }
  }
  v9 = (PVOID *)WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control )
    goto LABEL_42;
  if ( (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) == 0 )
    goto LABEL_36;
  v10 = 5 * (LODWORD(Value->Ptr) + 1);
  if ( v10 > 0x1E1 )
    v11 = 0LL;
  else
    v11 = 479LL - v10;
  WPP_SF_sD(
    *((_QWORD *)WPP_GLOBAL_Control + 2),
    84,
    (unsigned int)&WPP_013542478ffb6bb9b5950de9a7534481_Traceguids,
    (unsigned int)&asc_1802FF710[v11],
    v8);
LABEL_35:
  v9 = (PVOID *)WPP_GLOBAL_Control;
LABEL_36:
  if ( v9 != &WPP_GLOBAL_Control && *((char *)v9 + 28) < 0 )
  {
    v20 = 5 * LODWORD(Value->Ptr);
    if ( v20 > 0x1E1 )
      v21 = 0LL;
    else
      v21 = 479LL - v20;
    WPP_SF_sqd((TRACEHANDLE)v9[2], 0x56u, &WPP_013542478ffb6bb9b5950de9a7534481_Traceguids, &asc_1802FF710[v21], v3, v8);
  }
LABEL_42:
  v22 = ppInterfaceList;
  ppInterfaceList = 0LL;
  if ( v22 )
    WlanFreeMemory(v22);
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(v26);
  if ( Value )
    --LODWORD(Value->Ptr);
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v29);
  return (unsigned int)v8;
}
