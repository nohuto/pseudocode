/*
 * XREFs of NtfsCommonSetVolumeInfo @ 0x1C01484D8
 * Callers:
 *     NtfsFspDispatch @ 0x1C001D150 (NtfsFspDispatch.c)
 *     NtfsFsdDispatchSwitch @ 0x1C00CA8F0 (NtfsFsdDispatchSwitch.c)
 * Callees:
 *     NtfsCleanupTransaction @ 0x1C0005780 (NtfsCleanupTransaction.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000D340 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsDecodeFileObject @ 0x1C00158B4 (NtfsDecodeFileObject.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquireExclusiveVcb @ 0x1C0104F90 (NtfsAcquireExclusiveVcb.c)
 *     NtfsSetFsLabelInfo @ 0x1C014867C (NtfsSetFsLabelInfo.c)
 *     NtfsUpdateQuotaDefaults @ 0x1C01B2AA4 (NtfsUpdateQuotaDefaults.c)
 *     NtfsSetFsVolumeObjectIdInfo @ 0x1C01EC58C (NtfsSetFsVolumeObjectIdInfo.c)
 */

__int64 __fastcall NtfsCommonSetVolumeInfo(__int64 a1, __int64 a2)
{
  int v4; // edi
  __int64 v5; // rax
  int v6; // ebx
  int v7; // eax
  __int64 v8; // r9
  __int64 v9; // rsi
  unsigned __int32 v10; // eax
  unsigned __int32 v11; // ebx
  int v12; // r8d
  unsigned int v13; // ebx
  _BYTE v15[8]; // [rsp+40h] [rbp-38h] BYREF
  _BYTE v16[48]; // [rsp+48h] [rbp-30h] BYREF
  NTSTATUS v17; // [rsp+88h] [rbp+10h]
  __int64 v18; // [rsp+90h] [rbp+18h] BYREF
  __int64 v19; // [rsp+98h] [rbp+20h] BYREF

  v4 = 0;
  if ( (_BYTE)NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, -1073741437, 2359714);
  v5 = *(_QWORD *)(a2 + 184);
  v6 = *(_DWORD *)(v5 + 16);
  v7 = NtfsDecodeFileObject(a1, *(_QWORD *)(v5 + 48), (__int64)&v18, &v19, (__int64)v16, (__int64)v15, 1);
  if ( v7 == 4 )
  {
    v9 = v18;
    goto LABEL_5;
  }
  if ( v7 == 6 && v6 == 6 )
  {
    v9 = v18;
    if ( v19 == *(_QWORD *)(*(_QWORD *)(v18 + 136) + 168LL) )
    {
LABEL_5:
      if ( (*(_DWORD *)(v9 + 4) & 0x2000000) != 0 )
      {
        v13 = -1073741662;
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, -1073741662, 2359752);
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, -1073741662, 2359753);
        goto LABEL_25;
      }
      NtfsAcquireExclusiveVcb(a1, v9, 1);
      if ( (*(_DWORD *)(v9 + 4) & 1) != 0 )
      {
        switch ( v6 )
        {
          case 2:
            v10 = NtfsSetFsLabelInfo(a1);
LABEL_9:
            v11 = v10;
            v17 = v10;
            goto LABEL_23;
          case 6:
            if ( *(_QWORD *)(v9 + 136) )
            {
              NtfsUpdateQuotaDefaults(a1);
              v11 = 0;
            }
            else
            {
              v11 = -1073741811;
            }
            goto LABEL_22;
          case 8:
            v10 = NtfsSetFsVolumeObjectIdInfo(a1);
            goto LABEL_9;
        }
        v11 = -1073741811;
        if ( (_BYTE)NtfsStatusDebugFlags )
        {
          v12 = 2359797;
LABEL_20:
          NtfsStatusTraceAndDebugInternal(0LL, v11, v12);
        }
      }
      else
      {
        v11 = -1073741672;
        if ( (_BYTE)NtfsStatusDebugFlags )
        {
          v12 = 2359803;
          goto LABEL_20;
        }
      }
      v9 = v18;
LABEL_22:
      v17 = v11;
LABEL_23:
      NtfsCleanupTransaction(a1, v11, 0);
      ExReleaseResourceLite((PERESOURCE)(v9 + 2176));
      if ( (_BYTE)NtfsStatusDebugFlags && v17 )
        NtfsStatusTraceAndDebugInternal(a1, v17, 2359820);
      v13 = v17;
      LOBYTE(v4) = v17 >= 0;
LABEL_25:
      LOBYTE(v8) = 1;
      NtfsExtendedCompleteRequestInternal(a1, a2, v13, v8, v4);
      return v13;
    }
  }
  v13 = -1073741790;
  if ( (_BYTE)NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(a1, -1073741790, 2359742);
  LOBYTE(v8) = 1;
  NtfsExtendedCompleteRequestInternal(a1, a2, -1073741790, v8, 0);
  if ( (_BYTE)NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, -1073741790, 2359743);
  return v13;
}
