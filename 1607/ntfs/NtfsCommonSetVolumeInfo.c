/*
 * XREFs of NtfsCommonSetVolumeInfo @ 0x1C02028DC
 * Callers:
 *     NtfsFspDispatch @ 0x1C001FC50 (NtfsFspDispatch.c)
 *     NtfsFsdDispatchSwitch @ 0x1C00C9790 (NtfsFsdDispatchSwitch.c)
 * Callees:
 *     NtfsDecodeFileObject @ 0x1C0006170 (NtfsDecodeFileObject.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000D780 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsCleanupTransaction @ 0x1C0017AFC (NtfsCleanupTransaction.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquireExclusiveVcb @ 0x1C0114EE0 (NtfsAcquireExclusiveVcb.c)
 *     NtfsUpdateQuotaDefaults @ 0x1C01AF28C (NtfsUpdateQuotaDefaults.c)
 *     NtfsSetFsLabelInfo @ 0x1C0202B98 (NtfsSetFsLabelInfo.c)
 *     NtfsSetFsVolumeObjectIdInfo @ 0x1C0202D7C (NtfsSetFsVolumeObjectIdInfo.c)
 */

__int64 __fastcall NtfsCommonSetVolumeInfo(_QWORD *a1, _IRP *a2)
{
  int v4; // edi
  __int64 v5; // rax
  int v6; // ebx
  __int64 v7; // r15
  int v8; // eax
  __int64 v9; // rsi
  unsigned int v10; // ebx
  unsigned __int32 v12; // ebx
  __int64 v13; // r8
  unsigned __int32 v14; // eax
  _BYTE v15[8]; // [rsp+40h] [rbp-38h] BYREF
  _BYTE v16[48]; // [rsp+48h] [rbp-30h] BYREF
  signed __int32 v17; // [rsp+88h] [rbp+10h]
  __int64 v18; // [rsp+90h] [rbp+18h] BYREF
  __int64 v19; // [rsp+98h] [rbp+20h] BYREF

  v4 = 0;
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 0xC0000183, 2359714LL);
  v5 = *((_QWORD *)a2 + 23);
  v6 = *(_DWORD *)(v5 + 16);
  v7 = *((_QWORD *)a2 + 3);
  v8 = NtfsDecodeFileObject((__int64)a1, *(_QWORD *)(v5 + 48), (__int64)&v18, &v19, (__int64)v16, (__int64)v15, 1);
  if ( v8 == 4 )
  {
    v9 = v18;
    goto LABEL_13;
  }
  if ( v8 == 6 && v6 == 6 )
  {
    v9 = v18;
    if ( v19 == *(_QWORD *)(*(_QWORD *)(v18 + 136) + 168LL) )
    {
LABEL_13:
      if ( (*(_DWORD *)(v9 + 4) & 0x2000000) != 0 )
      {
        v10 = -1073741662;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xC00000A2, 2359752LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC00000A2, 2359753LL);
LABEL_18:
        NtfsExtendedCompleteRequestInternal((__int64)a1, a2, v10, 1u, v4);
        return v10;
      }
      NtfsAcquireExclusiveVcb((__int64)a1, (struct _ERESOURCE *)v9, 1);
      if ( (*(_DWORD *)(v9 + 4) & 1) != 0 )
      {
        switch ( v6 )
        {
          case 2:
            v14 = NtfsSetFsLabelInfo((int)a1);
            break;
          case 6:
            if ( *(_QWORD *)(v9 + 136) )
            {
              NtfsUpdateQuotaDefaults(a1, v9, v7);
              v12 = 0;
            }
            else
            {
              v12 = -1073741811;
            }
            goto LABEL_35;
          case 8:
            v14 = NtfsSetFsVolumeObjectIdInfo((int)a1);
            break;
          default:
            v12 = -1073741811;
            if ( NtfsStatusDebugFlags )
            {
              v13 = 2359797LL;
LABEL_33:
              NtfsStatusTraceAndDebugInternal(0LL, v12, v13);
              goto LABEL_34;
            }
            goto LABEL_34;
        }
        v12 = v14;
        v17 = v14;
        goto LABEL_36;
      }
      v12 = -1073741672;
      if ( NtfsStatusDebugFlags )
      {
        v13 = 2359803LL;
        goto LABEL_33;
      }
LABEL_34:
      v9 = v18;
LABEL_35:
      v17 = v12;
LABEL_36:
      NtfsCleanupTransaction((__int64)a1, v12, 0);
      ExReleaseResourceLite((PERESOURCE)(v9 + 2184));
      if ( NtfsStatusDebugFlags && v17 )
        NtfsStatusTraceAndDebugInternal((__int64)a1, v17, 2359820LL);
      v10 = v17;
      LOBYTE(v4) = v17 >= 0;
      goto LABEL_18;
    }
  }
  v10 = -1073741790;
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC0000022, 2359742LL);
  NtfsExtendedCompleteRequestInternal((__int64)a1, a2, -1073741790, 1u, 0);
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, 2359743LL);
  return v10;
}
