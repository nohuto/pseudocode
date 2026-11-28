/*
 * XREFs of RegisteredProviderEtwCallback @ 0x180078590
 * Callers:
 *     _TlgEnableCallback @ 0x1800784A0 (_TlgEnableCallback.c)
 * Callees:
 *     _TlgKeywordOn @ 0x1800A1DF0 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x1800AEA7C (_TlgWrite.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801044B8 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     FlushLookUpTableBucket @ 0x1804881F0 (FlushLookUpTableBucket.c)
 *     LookUpTableFlushPartial @ 0x1804887AC (LookUpTableFlushPartial.c)
 *     UpdateInternalStatsOnFlush @ 0x18048884C (UpdateInternalStatsOnFlush.c)
 */

__int64 (__fastcall *__fastcall RegisteredProviderEtwCallback(
        __int64 a1,
        unsigned int a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7))(__int64, _QWORD)
{
  unsigned int v7; // ebx
  __int64 (__fastcall *result)(__int64, _QWORD); // rax
  __int128 v10; // xmm0
  __int128 v11; // xmm1
  __int64 v12; // xmm0_8
  int v13; // [rsp+40h] [rbp-C0h] BYREF
  int v14; // [rsp+44h] [rbp-BCh] BYREF
  int v15; // [rsp+48h] [rbp-B8h] BYREF
  int v16; // [rsp+4Ch] [rbp-B4h] BYREF
  int v17; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v18; // [rsp+58h] [rbp-A8h] BYREF
  _OWORD v19[2]; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v20; // [rsp+80h] [rbp-80h]
  __int128 v21; // [rsp+88h] [rbp-78h] BYREF
  _BYTE pData[32]; // [rsp+A0h] [rbp-60h] BYREF
  __int128 *v23; // [rsp+C0h] [rbp-40h]
  __int64 v24; // [rsp+C8h] [rbp-38h]
  __int64 v25; // [rsp+D0h] [rbp-30h]
  __int64 v26; // [rsp+D8h] [rbp-28h]
  __int64 *v27; // [rsp+E0h] [rbp-20h]
  __int64 v28; // [rsp+E8h] [rbp-18h]
  __int64 v29; // [rsp+F0h] [rbp-10h]
  __int64 v30; // [rsp+F8h] [rbp-8h]
  int *v31; // [rsp+100h] [rbp+0h]
  __int64 v32; // [rsp+108h] [rbp+8h]
  int *v33; // [rsp+110h] [rbp+10h]
  __int64 v34; // [rsp+118h] [rbp+18h]
  int *v35; // [rsp+120h] [rbp+20h]
  __int64 v36; // [rsp+128h] [rbp+28h]
  int *v37; // [rsp+130h] [rbp+30h]
  __int64 v38; // [rsp+138h] [rbp+38h]
  int *v39; // [rsp+140h] [rbp+40h]
  __int64 v40; // [rsp+148h] [rbp+48h]

  v7 = 0;
  result = *(__int64 (__fastcall **)(__int64, _QWORD))(a7 + 312);
  if ( result )
    result = (__int64 (__fastcall *)(__int64, _QWORD))result(a1, a2);
  if ( a2 == 1 )
  {
    if ( *(_DWORD *)(a7 + 256) )
    {
      UpdateInternalStatsOnFlush(a7);
      if ( *(_QWORD *)(a7 + 272) )
      {
        if ( (unsigned int)dword_1805EE170 > 5
          && TlgKeywordOn((TraceLoggingHProvider)&dword_1805EE170, 0x400000000000uLL) )
        {
          v10 = *(_OWORD *)(*(_QWORD *)(*(_QWORD *)(a7 + 328) + 8LL) - 16LL);
          v23 = &v21;
          v25 = a7 + 280;
          v18 = *(unsigned int *)(a7 + 288);
          v27 = &v18;
          v13 = *(_DWORD *)(a7 + 292);
          v31 = &v13;
          v14 = *(_DWORD *)(a7 + 296);
          v33 = &v14;
          v15 = *(_DWORD *)(a7 + 300);
          v35 = &v15;
          v16 = *(_DWORD *)(a7 + 304);
          v37 = &v16;
          v17 = *(_DWORD *)(a7 + 308);
          v39 = &v17;
          v21 = v10;
          v24 = 16LL;
          v26 = 8LL;
          v28 = 8LL;
          v29 = a7 + 272;
          v30 = 8LL;
          v32 = 4LL;
          v34 = 4LL;
          v36 = 4LL;
          v38 = 4LL;
          v40 = 4LL;
          TlgWrite(
            (TraceLoggingHProvider)&dword_1805EE170,
            &unk_18056A1B6,
            0LL,
            0LL,
            0xBu,
            (EVENT_DATA_DESCRIPTOR *)pData);
        }
        memset_0(v19, 0, 0x28uLL);
        v11 = v19[1];
        *(_OWORD *)(a7 + 272) = v19[0];
        v12 = v20;
        *(_OWORD *)(a7 + 288) = v11;
        *(_QWORD *)(a7 + 304) = v12;
      }
      do
        result = (__int64 (__fastcall *)(__int64, _QWORD))FlushLookUpTableBucket(a7, v7++);
      while ( v7 < 0x20 );
    }
  }
  else if ( a2 == 2 )
  {
    return (__int64 (__fastcall *)(__int64, _QWORD))LookUpTableFlushPartial(a7);
  }
  return result;
}
