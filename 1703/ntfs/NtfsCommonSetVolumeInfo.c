/*
 * XREFs of NtfsCommonSetVolumeInfo @ 0x1C015BEA8
 * Callers:
 *     NtfsFspDispatch @ 0x1C001FD80 (NtfsFspDispatch.c)
 *     NtfsFsdDispatchSwitch @ 0x1C00CBDA0 (NtfsFsdDispatchSwitch.c)
 * Callees:
 *     NtfsCleanupTransaction @ 0x1C0005078 (NtfsCleanupTransaction.c)
 *     NtfsDecodeFileObject @ 0x1C0005124 (NtfsDecodeFileObject.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C0009D00 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquireExclusiveVcb @ 0x1C010C5F4 (NtfsAcquireExclusiveVcb.c)
 *     NtfsSetFsLabelInfo @ 0x1C015C028 (NtfsSetFsLabelInfo.c)
 *     NtfsUpdateQuotaDefaults @ 0x1C01CD5C0 (NtfsUpdateQuotaDefaults.c)
 *     NtfsSetFsVolumeObjectIdInfo @ 0x1C020DEF0 (NtfsSetFsVolumeObjectIdInfo.c)
 */

__int64 __fastcall NtfsCommonSetVolumeInfo(__int64 a1, _IRP *a2)
{
  __int64 v4; // rax
  int v5; // ebx
  int v6; // eax
  __int64 v7; // r9
  __int64 v8; // rdi
  unsigned __int32 v9; // eax
  unsigned __int32 v10; // ebx
  __int64 v11; // r8
  unsigned int v12; // ebx
  BOOL v14; // [rsp+20h] [rbp-58h]
  __int64 v15; // [rsp+40h] [rbp-38h] BYREF
  __int64 v16; // [rsp+48h] [rbp-30h] BYREF
  signed __int32 v17; // [rsp+88h] [rbp+10h]
  __int64 v18; // [rsp+90h] [rbp+18h] BYREF
  __int64 v19; // [rsp+98h] [rbp+20h] BYREF

  v4 = *((_QWORD *)a2 + 23);
  v5 = *(_DWORD *)(v4 + 16);
  v6 = NtfsDecodeFileObject(a1, *(_QWORD *)(v4 + 48), (__int64)&v18, &v19, (__int64)&v16, (__int64)&v15, 1);
  if ( v6 == 4 )
  {
    v8 = v18;
    goto LABEL_3;
  }
  if ( v6 == 6 && v5 == 6 )
  {
    v8 = v18;
    if ( v19 == *(_QWORD *)(*(_QWORD *)(v18 + 136) + 168LL) )
    {
LABEL_3:
      if ( (*(_DWORD *)(v8 + 4) & 0x2000000) != 0 )
      {
        v12 = -1073741662;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xC00000A2, 2359754LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC00000A2, 2359755LL);
        v14 = 0;
        goto LABEL_23;
      }
      NtfsAcquireExclusiveVcb(a1, v8, 1);
      if ( (*(_DWORD *)(v8 + 4) & 1) != 0 )
      {
        switch ( v5 )
        {
          case 2:
            v9 = NtfsSetFsLabelInfo(a1);
LABEL_7:
            v10 = v9;
            v17 = v9;
            goto LABEL_21;
          case 6:
            if ( *(_QWORD *)(v8 + 136) )
            {
              NtfsUpdateQuotaDefaults(a1);
              v10 = 0;
            }
            else
            {
              v10 = -1073741811;
            }
            goto LABEL_20;
          case 8:
            v9 = NtfsSetFsVolumeObjectIdInfo(a1);
            goto LABEL_7;
        }
        v10 = -1073741811;
        if ( NtfsStatusDebugFlags )
        {
          v11 = 2359799LL;
LABEL_18:
          NtfsStatusTraceAndDebugInternal(0LL, v10, v11);
        }
      }
      else
      {
        v10 = -1073741672;
        if ( NtfsStatusDebugFlags )
        {
          v11 = 2359805LL;
          goto LABEL_18;
        }
      }
      v8 = v18;
LABEL_20:
      v17 = v10;
LABEL_21:
      NtfsCleanupTransaction(a1, v10, 0);
      ExReleaseResourceLite((PERESOURCE)(v8 + 2232));
      if ( NtfsStatusDebugFlags && v17 )
        NtfsStatusTraceAndDebugInternal(a1, v17, 2359822LL);
      v12 = v17;
      v14 = v17 >= 0;
LABEL_23:
      LOBYTE(v7) = 1;
      NtfsExtendedCompleteRequestInternal(a1, a2, v12, v7, v14);
      return v12;
    }
  }
  v12 = -1073741790;
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(a1, 0xC0000022, 2359744LL);
  LOBYTE(v7) = 1;
  NtfsExtendedCompleteRequestInternal(a1, a2, -1073741790, v7, 0);
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, 2359745LL);
  return v12;
}
