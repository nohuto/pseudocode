/*
 * XREFs of LookUpTableFlushComplete @ 0x1C021871C
 * Callers:
 *     RegisteredProviderEtwCallback @ 0x1C02186D0 (RegisteredProviderEtwCallback.c)
 *     TlgAggregateInternalProviderCallback @ 0x1C0218790 (TlgAggregateInternalProviderCallback.c)
 *     FlushWorkItemRoutineKernelMode @ 0x1C0222B60 (FlushWorkItemRoutineKernelMode.c)
 *     TlgUnregisterAggregateProvider @ 0x1C0222CA0 (TlgUnregisterAggregateProvider.c)
 * Callees:
 *     _TlgWrite @ 0x1C0007274 (_TlgWrite.c)
 *     __security_check_cookie @ 0x1C00BB450 (__security_check_cookie.c)
 *     memset @ 0x1C00BC240 (memset.c)
 *     FlushLookUpTableBucket @ 0x1C01B0430 (FlushLookUpTableBucket.c)
 *     UpdateInternalStatsOnFlush @ 0x1C0222C5C (UpdateInternalStatsOnFlush.c)
 */

_UNKNOWN **__fastcall LookUpTableFlushComplete(_DWORD *a1)
{
  _UNKNOWN **result; // rax
  unsigned int v2; // ebx
  __int64 v4; // rcx
  const GUID *v5; // r8
  const GUID *v6; // r9
  __int64 v7; // rsi
  __int128 v8; // xmm0
  __int128 v9; // xmm1
  __int64 v10; // xmm0_8
  int v11; // [rsp+38h] [rbp-D0h] BYREF
  int v12; // [rsp+3Ch] [rbp-CCh] BYREF
  int v13; // [rsp+40h] [rbp-C8h] BYREF
  int v14; // [rsp+44h] [rbp-C4h] BYREF
  __int64 v15; // [rsp+48h] [rbp-C0h] BYREF
  _QWORD v16[6]; // [rsp+50h] [rbp-B8h] BYREF
  __int128 v17; // [rsp+80h] [rbp-88h] BYREF
  _BYTE pData[32]; // [rsp+98h] [rbp-70h] BYREF
  __int128 *v19; // [rsp+B8h] [rbp-50h]
  __int64 v20; // [rsp+C0h] [rbp-48h]
  _DWORD *v21; // [rsp+C8h] [rbp-40h]
  __int64 v22; // [rsp+D0h] [rbp-38h]
  _QWORD *v23; // [rsp+D8h] [rbp-30h]
  __int64 v24; // [rsp+E0h] [rbp-28h]
  __int64 v25; // [rsp+E8h] [rbp-20h]
  __int64 v26; // [rsp+F0h] [rbp-18h]
  int *v27; // [rsp+F8h] [rbp-10h]
  __int64 v28; // [rsp+100h] [rbp-8h]
  int *v29; // [rsp+108h] [rbp+0h]
  __int64 v30; // [rsp+110h] [rbp+8h]
  int *v31; // [rsp+118h] [rbp+10h]
  __int64 v32; // [rsp+120h] [rbp+18h]
  int *v33; // [rsp+128h] [rbp+20h]
  __int64 v34; // [rsp+130h] [rbp+28h]
  __int64 *v35; // [rsp+138h] [rbp+30h]
  __int64 v36; // [rsp+140h] [rbp+38h]
  _UNKNOWN *retaddr; // [rsp+160h] [rbp+58h] BYREF

  result = &retaddr;
  v2 = 0;
  if ( a1[64] )
  {
    UpdateInternalStatsOnFlush();
    v7 = v4 + 288;
    if ( *(_QWORD *)(v4 + 288) )
    {
      if ( (unsigned int)dword_1C01F13B0 > 5
        && (qword_1C01F13C0 & 0x400000000000LL) != 0
        && (qword_1C01F13C8 & 0x400000000000LL) == qword_1C01F13C8 )
      {
        v8 = *(_OWORD *)(*(_QWORD *)(*(_QWORD *)(v4 + 344) + 8LL) - 16LL);
        v19 = &v17;
        v21 = a1 + 74;
        v16[0] = (unsigned int)a1[76];
        v23 = v16;
        v11 = a1[77];
        v27 = &v11;
        v12 = a1[78];
        v29 = &v12;
        v13 = a1[79];
        v31 = &v13;
        v14 = a1[80];
        v33 = &v14;
        LODWORD(v15) = a1[81];
        v35 = &v15;
        v17 = v8;
        v20 = 16LL;
        v22 = 8LL;
        v24 = 8LL;
        v25 = v4 + 288;
        v26 = 8LL;
        v28 = 4LL;
        v30 = 4LL;
        v32 = 4LL;
        v34 = 4LL;
        v36 = 4LL;
        TlgWrite((TraceLoggingHProvider)&dword_1C01F13B0, &unk_1C01C398C, v5, v6, 0xBu, (EVENT_DATA_DESCRIPTOR *)pData);
      }
      memset(&v16[1], 0, 0x28uLL);
      v9 = *(_OWORD *)&v16[3];
      *(_OWORD *)v7 = *(_OWORD *)&v16[1];
      v10 = v16[5];
      *(_OWORD *)(v7 + 16) = v9;
      *(_QWORD *)(v7 + 32) = v10;
    }
    do
      result = (_UNKNOWN **)FlushLookUpTableBucket((__int64)a1, v2++);
    while ( v2 < 0x20 );
  }
  return result;
}
