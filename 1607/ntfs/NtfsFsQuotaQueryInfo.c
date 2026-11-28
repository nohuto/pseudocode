/*
 * XREFs of NtfsFsQuotaQueryInfo @ 0x1C01AC75C
 * Callers:
 *     NtfsCommonQueryQuota @ 0x1C01AA750 (NtfsCommonQueryQuota.c)
 *     NtfsQueryQuotaUserSidList @ 0x1C01ADC40 (NtfsQueryQuotaUserSidList.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     EvaluateCurrentState @ 0x1C003462C (EvaluateCurrentState.c)
 *     NtOfsFreeReadContext @ 0x1C010C9F0 (NtOfsFreeReadContext.c)
 *     NtOfsReadRecords @ 0x1C010CA38 (NtOfsReadRecords.c)
 *     NtfsPackQuotaInfo @ 0x1C01AD4B8 (NtfsPackQuotaInfo.c)
 */

__int64 __fastcall NtfsFsQuotaQueryInfo(
        _DWORD *a1,
        __int64 a2,
        int a3,
        char a4,
        unsigned int **P,
        _DWORD *a6,
        __int64 a7)
{
  _DWORD *v10; // r14
  unsigned int *v12; // rdi
  char *PoolWithTag; // rax
  int v15; // ecx
  int *v16; // rsi
  int Records; // ebx
  __int64 v18; // rbx
  ULONG v19; // eax
  int v20; // [rsp+50h] [rbp-88h]
  __int64 v21; // [rsp+58h] [rbp-80h] BYREF
  int *v22; // [rsp+60h] [rbp-78h]
  _QWORD *v23; // [rsp+68h] [rbp-70h] BYREF
  int v24; // [rsp+70h] [rbp-68h] BYREF
  _DWORD **v25; // [rsp+78h] [rbp-60h]
  __int64 v26[2]; // [rsp+80h] [rbp-58h] BYREF
  unsigned int v27; // [rsp+90h] [rbp-48h]
  __int64 v28; // [rsp+98h] [rbp-40h]
  __int64 v29; // [rsp+A0h] [rbp-38h]
  unsigned int *v30; // [rsp+A8h] [rbp-30h]
  char *Pa; // [rsp+100h] [rbp+28h]

  LODWORD(v21) = 1;
  v23 = 0LL;
  v10 = a6;
  v20 = *a6;
  v12 = *P;
  if ( *a6 < 0x38u )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000023, 2753989LL);
    return 3221225507LL;
  }
  if ( !*(_QWORD *)(a2 + 136) )
    return 0LL;
  PoolWithTag = (char *)ExAllocatePoolWithTag((POOL_TYPE)17, 0x78uLL, 0x5146744Eu);
  Pa = PoolWithTag;
  v15 = a3 + 1;
  if ( (unsigned int)(a3 + 1) < 0x100 )
    v15 = 256;
  LODWORD(a6) = v15;
  v24 = 4;
  v25 = &a6;
  v16 = &v24;
  while ( 1 )
  {
    Records = NtOfsReadRecords(
                a1,
                *(_QWORD *)(a2 + 136),
                (__int64)&v23,
                (__int64)v16,
                (__int64)DummyCompareValues,
                0LL,
                (unsigned int *)&v21,
                (unsigned int *)v26,
                0x78u,
                PoolWithTag);
    if ( Records < 0 )
      break;
    if ( !EvaluateCurrentState((_DWORD **)&g_Feature_1683724603_62539911_FeatureDescriptorDetails) || (_DWORD)v21 )
    {
      v16 = 0LL;
      v22 = 0LL;
      v29 = 0LL;
      v18 = v28;
      if ( EvaluateCurrentState((_DWORD **)&g_Feature_1683724603_62539911_FeatureDescriptorDetails) )
      {
        if ( v27 < 0x38 )
          goto LABEL_13;
        if ( !RtlValidSid((PSID)(v18 + 48)) || (v19 = RtlLengthSid((PSID)(v18 + 48)), v27 < v19 + 48) )
        {
          v16 = v22;
          goto LABEL_13;
        }
        v16 = v22;
      }
      if ( (*(_DWORD *)(v18 + 4) & 4) == 0 )
      {
        Records = NtfsPackQuotaInfo((void *)(v18 + 48));
        if ( Records < 0 )
          break;
        LODWORD(a6) = *(_DWORD *)v26[1];
        if ( a4 )
          break;
        *P = v12;
        v12 = (unsigned int *)((char *)v12 + *v12);
        v30 = v12;
      }
    }
LABEL_13:
    PoolWithTag = Pa;
  }
  if ( v20 == *v10 )
  {
    if ( Records != -2147483643 )
    {
      Records = -2147483622;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0x8000001A, 2754130LL);
    }
  }
  else
  {
    Records = 0;
    if ( !a4 )
      **P = 0;
    if ( a7 )
      *(_DWORD *)(a7 + 96) = (_DWORD)a6;
    *v10 = v20;
  }
  ExFreePoolWithTag(Pa, 0);
  if ( v23 )
    NtOfsFreeReadContext(v23);
  return (unsigned int)Records;
}
