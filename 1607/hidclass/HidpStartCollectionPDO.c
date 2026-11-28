/*
 * XREFs of HidpStartCollectionPDO @ 0x1C0022260
 * Callers:
 *     HidpPdoPnp @ 0x1C0021810 (HidpPdoPnp.c)
 * Callees:
 *     HidpFdoUpdatePdosInStableState @ 0x1C000603C (HidpFdoUpdatePdosInStableState.c)
 *     GetHidclassCollection @ 0x1C0006E90 (GetHidclassCollection.c)
 *     HidpSetMaxReportSize @ 0x1C00075D0 (HidpSetMaxReportSize.c)
 *     memset @ 0x1C0007D40 (memset.c)
 *     HidpCheckRemoteWakeEnabled @ 0x1C000C8B4 (HidpCheckRemoteWakeEnabled.c)
 *     WPP_RECORDER_SF_qdd @ 0x1C000D6D4 (WPP_RECORDER_SF_qdd.c)
 *     StartPollingLoop @ 0x1C0011D3C (StartPollingLoop.c)
 *     HidpRegisterDeviceInterface @ 0x1C0022520 (HidpRegisterDeviceInterface.c)
 *     HidpSetProperties @ 0x1C0022620 (HidpSetProperties.c)
 *     HidpGetSessionSecurityState @ 0x1C00228F0 (HidpGetSessionSecurityState.c)
 *     HidpCreateRemoteWakeIrp @ 0x1C00266F4 (HidpCreateRemoteWakeIrp.c)
 *     HidpGetRemoteWakeEnableState @ 0x1C0026EBC (HidpGetRemoteWakeEnableState.c)
 */

__int64 __fastcall HidpStartCollectionPDO(__int64 a1, __int64 a2)
{
  char *HidclassCollection; // rax
  char *v5; // rdi
  _DWORD *v6; // rdx
  int v7; // r10d
  __int64 v8; // rdx
  int v9; // esi
  _DWORD *v10; // r9
  int v11; // ecx
  unsigned int v13; // edi
  __int64 v14; // rsi
  SIZE_T v15; // r14
  PVOID PoolWithTag; // rax
  PVOID v17; // rbp
  _DEVICE_OBJECT *v18; // rcx
  __int64 v19; // rax

  if ( *(_DWORD *)(a2 + 4) == 1 )
    *(_DWORD *)(a2 + 4) = 2;
  HidclassCollection = GetHidclassCollection(a1, *(_DWORD *)(a2 + 8));
  v5 = HidclassCollection;
  if ( !HidclassCollection )
    return (unsigned int)-1073741668;
  HidpGetSessionSecurityState(a2, HidclassCollection);
  v6 = *(_DWORD **)(a1 + 200);
  if ( v6 && v6 != MmBadPointer )
  {
    v7 = 0;
    if ( *v6 )
    {
      while ( *(_QWORD *)(*(_QWORD *)&v6[2 * v7 + 2] + 64LL) != -32LL
           && (PVOID)(*(_QWORD *)(*(_QWORD *)&v6[2 * v7 + 2] + 64LL) + 32LL) != MmBadPointer )
      {
        if ( *(_DWORD *)(*(_QWORD *)(*(_QWORD *)&v6[2 * v7 + 2] + 64LL) + 36LL) == 1 && (unsigned int)++v7 < *v6 )
          continue;
        goto LABEL_10;
      }
    }
    else
    {
LABEL_10:
      if ( v5[252] )
      {
        if ( (unsigned int)HidpSetMaxReportSize(a1) )
        {
          v13 = 0;
          if ( *(_DWORD *)(a1 + 96) )
          {
            do
            {
              v14 = *(_QWORD *)(a1 + 80) + 312LL * v13;
              *(_DWORD *)(v14 + 40) = 5;
              v15 = (unsigned int)(*(_DWORD *)(a1 + 156) + 1);
              PoolWithTag = ExAllocatePoolWithTag(NonPagedPoolNx, v15, 0x43646948u);
              v17 = PoolWithTag;
              if ( PoolWithTag )
                memset(PoolWithTag, 0, (unsigned int)v15);
              *(_QWORD *)(v14 + 200) = v17;
              if ( v17 )
              {
                *(_BYTE *)(v14 + 212) = 1;
                StartPollingLoop(a1, v14, 1);
                v9 = 0;
              }
              else
              {
                v9 = -1073741670;
              }
              ++v13;
            }
            while ( v13 < *(_DWORD *)(a1 + 96) );
            if ( v9 < 0 )
              return (unsigned int)v9;
          }
        }
      }
    }
  }
  *(_DWORD *)(a2 + 4) = 3;
  HidpRegisterDeviceInterface(a2);
  v9 = HidpSetProperties(a2);
  if ( v9 < 0 )
    v9 = 0;
  if ( !*(_BYTE *)(a2 + 160) && *(int *)(a1 + 272) > 1 && *(int *)(a1 + 268) > 1 )
  {
    *(_DWORD *)(a2 + 176) = 1;
    HidpGetRemoteWakeEnableState(a2);
    v18 = *(_DEVICE_OBJECT **)(a2 + 48);
    *(_QWORD *)(a2 + 184) = &HidPdoWmiGuidList;
    *(_QWORD *)(a2 + 224) = 0LL;
    *(_QWORD *)(a2 + 192) = HidpQueryWmiRegInfo;
    *(_QWORD *)(a2 + 200) = HidpQueryWmiDataBlock;
    *(_QWORD *)(a2 + 208) = HidpSetWmiDataBlock;
    *(_QWORD *)(a2 + 216) = HidpSetWmiDataItem;
    *(_QWORD *)(a2 + 232) = 0LL;
    IoWMIRegistrationControl(v18, 1u);
    if ( !*(_BYTE *)(a2 + 160) )
    {
      v19 = *(_QWORD *)(a2 + 64);
      if ( *(int *)(v19 + 304) > 1
        && *(int *)(v19 + 300) > 1
        && !_InterlockedCompareExchange64((volatile signed __int64 *)(a2 + 96), 0LL, 0LL)
        && HidpCheckRemoteWakeEnabled(a2) )
      {
        HidpCreateRemoteWakeIrp((PVOID)a2);
      }
    }
  }
  v10 = *(_DWORD **)(a1 + 200);
  if ( v10 && v10 != MmBadPointer )
  {
    v11 = 0;
    if ( *v10 )
    {
      while ( 1 )
      {
        v8 = *(_QWORD *)&v10[2 * v11 + 2];
        if ( *(_QWORD *)(v8 + 64) == -32LL || (PVOID)(*(_QWORD *)(v8 + 64) + 32LL) == MmBadPointer )
          break;
        if ( *(_DWORD *)(*(_QWORD *)(v8 + 64) + 36LL) == 1 )
        {
          if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
            WPP_RECORDER_SF_qdd(
              *(_QWORD *)(a1 + 592),
              5u,
              2u,
              0x28u,
              (__int64)&WPP_d94cecce577e3565cfaaf32e67477623_Traceguids,
              v8,
              *(_DWORD *)(*(_QWORD *)(v8 + 64) + 36LL),
              0);
          return (unsigned int)v9;
        }
        if ( (unsigned int)++v11 >= *v10 )
          goto LABEL_22;
      }
    }
    else
    {
LABEL_22:
      LOBYTE(v8) = 1;
      HidpFdoUpdatePdosInStableState(a1, v8);
    }
  }
  return (unsigned int)v9;
}
