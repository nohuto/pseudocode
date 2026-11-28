/*
 * XREFs of HidpStartCollectionPDO @ 0x1C00290F0
 * Callers:
 *     HidpPdoPnp @ 0x1C0028190 (HidpPdoPnp.c)
 * Callees:
 *     GetHidclassCollection @ 0x1C0007300 (GetHidclassCollection.c)
 *     HidpFdoUpdatePdosInStableState @ 0x1C0007804 (HidpFdoUpdatePdosInStableState.c)
 *     HidpSetMaxReportSize @ 0x1C0008270 (HidpSetMaxReportSize.c)
 *     memset @ 0x1C0008F00 (memset.c)
 *     HidpCheckRemoteWakeEnabled @ 0x1C000E93C (HidpCheckRemoteWakeEnabled.c)
 *     WPP_RECORDER_SF_qdqLd @ 0x1C001031C (WPP_RECORDER_SF_qdqLd.c)
 *     StartPollingLoop @ 0x1C00159FC (StartPollingLoop.c)
 *     HidpRegisterDeviceInterface @ 0x1C00293C0 (HidpRegisterDeviceInterface.c)
 *     HidpSetProperties @ 0x1C0029560 (HidpSetProperties.c)
 *     HidpGetSessionSecurityState @ 0x1C0029880 (HidpGetSessionSecurityState.c)
 *     HidpCreateRemoteWakeIrp @ 0x1C002D020 (HidpCreateRemoteWakeIrp.c)
 *     HidpGetRemoteWakeEnableState @ 0x1C002D880 (HidpGetRemoteWakeEnableState.c)
 */

__int64 __fastcall HidpStartCollectionPDO(__int64 a1, __int64 a2)
{
  char *HidclassCollection; // rax
  char *v5; // rdi
  _DWORD *v6; // rdx
  int v7; // r10d
  int v8; // ebp
  _DWORD *v9; // r8
  int v10; // ecx
  unsigned int v12; // edi
  __int64 v13; // rbp
  SIZE_T v14; // r15
  PVOID PoolWithTag; // rax
  PVOID v16; // r14
  _DEVICE_OBJECT *v17; // rcx
  __int64 v18; // rax
  __int64 v19; // rdx
  __int64 v20; // rax

  if ( *(_DWORD *)(a2 + 4) == 1 )
    *(_DWORD *)(a2 + 4) = 2;
  HidclassCollection = GetHidclassCollection(a1, *(unsigned int *)(a2 + 8));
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
          v12 = 0;
          if ( *(_DWORD *)(a1 + 96) )
          {
            do
            {
              v13 = *(_QWORD *)(a1 + 80) + 336LL * v12;
              *(_DWORD *)(v13 + 40) = 5;
              v14 = (unsigned int)(*(_DWORD *)(a1 + 156) + 1);
              PoolWithTag = ExAllocatePoolWithTag(NonPagedPoolNx, v14, 0x43646948u);
              v16 = PoolWithTag;
              if ( PoolWithTag )
                memset(PoolWithTag, 0, (unsigned int)v14);
              *(_QWORD *)(v13 + 200) = v16;
              if ( v16 )
              {
                *(_BYTE *)(v13 + 212) = 1;
                StartPollingLoop(a1, v13, 1);
                v8 = 0;
              }
              else
              {
                v8 = -1073741670;
              }
              ++v12;
            }
            while ( v12 < *(_DWORD *)(a1 + 96) );
            if ( v8 < 0 )
              return (unsigned int)v8;
          }
        }
      }
    }
  }
  *(_DWORD *)(a2 + 4) = 3;
  HidpRegisterDeviceInterface(a2, v6);
  v8 = HidpSetProperties(a2);
  if ( v8 < 0 )
    v8 = 0;
  if ( !*(_BYTE *)(a2 + 256) && *(int *)(a1 + 272) > 1 && *(int *)(a1 + 268) > 1 )
  {
    *(_DWORD *)(a2 + 272) = 1;
    HidpGetRemoteWakeEnableState(a2);
    v17 = *(_DEVICE_OBJECT **)(a2 + 48);
    *(_QWORD *)(a2 + 280) = &HidPdoWmiGuidList;
    *(_QWORD *)(a2 + 320) = 0LL;
    *(_QWORD *)(a2 + 288) = HidpQueryWmiRegInfo;
    *(_QWORD *)(a2 + 296) = HidpQueryWmiDataBlock;
    *(_QWORD *)(a2 + 304) = HidpSetWmiDataBlock;
    *(_QWORD *)(a2 + 312) = HidpSetWmiDataItem;
    *(_QWORD *)(a2 + 328) = 0LL;
    IoWMIRegistrationControl(v17, 1u);
    if ( !*(_BYTE *)(a2 + 256) )
    {
      v18 = *(_QWORD *)(a2 + 64);
      if ( *(int *)(v18 + 304) > 1
        && *(int *)(v18 + 300) > 1
        && !_InterlockedCompareExchange64((volatile signed __int64 *)(a2 + 96), 0LL, 0LL)
        && HidpCheckRemoteWakeEnabled(a2) )
      {
        HidpCreateRemoteWakeIrp((PVOID)a2);
      }
    }
  }
  v9 = *(_DWORD **)(a1 + 200);
  if ( v9 && v9 != MmBadPointer )
  {
    v10 = 0;
    if ( *v9 )
    {
      while ( *(_QWORD *)(*(_QWORD *)&v9[2 * v10 + 2] + 64LL) != -32LL
           && (PVOID)(*(_QWORD *)(*(_QWORD *)&v9[2 * v10 + 2] + 64LL) + 32LL) != MmBadPointer )
      {
        if ( *(_DWORD *)(*(_QWORD *)(*(_QWORD *)&v9[2 * v10 + 2] + 64LL) + 36LL) == 1 )
        {
          if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
          {
            v19 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)&v9[2 * v10 + 2] + 64LL) + 96LL);
            v20 = *(_QWORD *)(v19 + 32);
            LOBYTE(v19) = 5;
            WPP_RECORDER_SF_qdqLd(
              *(_QWORD *)(a1 + 600),
              v19,
              2,
              40,
              (__int64)&WPP_80bdf131a16a32b292c653ac33e07eff_Traceguids,
              v20,
              *(_DWORD *)(*(_QWORD *)(*(_QWORD *)&v9[2 * v10 + 2] + 64LL) + 40LL),
              *(_QWORD *)(*(_QWORD *)(*(_QWORD *)&v9[2 * v10 + 2] + 64LL) + 80LL),
              *(_DWORD *)(*(_QWORD *)(*(_QWORD *)&v9[2 * v10 + 2] + 64LL) + 36LL),
              0);
          }
          return (unsigned int)v8;
        }
        if ( (unsigned int)++v10 >= *v9 )
          goto LABEL_22;
      }
    }
    else
    {
LABEL_22:
      HidpFdoUpdatePdosInStableState(a1, 1);
    }
  }
  return (unsigned int)v8;
}
