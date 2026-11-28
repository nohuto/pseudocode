/*
 * XREFs of CollectRecvFastPathFailureTelemetry @ 0x1C01A1A08
 * Callers:
 *     FlpValidateNetBufferListChain @ 0x1C0020860 (FlpValidateNetBufferListChain.c)
 * Callees:
 *     _TlgKeywordOn @ 0x1C008707C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x1C00B6ACC (_TlgWrite.c)
 *     __security_check_cookie @ 0x1C00C09C0 (__security_check_cookie.c)
 */

char CollectRecvFastPathFailureTelemetry()
{
  ULONG MaximumProcessorCount; // eax
  int *v1; // rdx
  __int64 v2; // r10
  int v3; // r8d
  _DWORD *v4; // r9
  __int64 v5; // r11
  const GUID *v6; // r8
  const GUID *v7; // r9
  __int64 v9; // [rsp+30h] [rbp-D0h] BYREF
  int v10; // [rsp+38h] [rbp-C8h] BYREF
  int v11; // [rsp+3Ch] [rbp-C4h] BYREF
  int v12; // [rsp+40h] [rbp-C0h] BYREF
  int v13; // [rsp+44h] [rbp-BCh] BYREF
  int v14; // [rsp+48h] [rbp-B8h] BYREF
  int v15; // [rsp+4Ch] [rbp-B4h] BYREF
  int v16; // [rsp+50h] [rbp-B0h] BYREF
  int v17; // [rsp+54h] [rbp-ACh] BYREF
  int v18; // [rsp+58h] [rbp-A8h] BYREF
  int v19; // [rsp+5Ch] [rbp-A4h] BYREF
  int v20; // [rsp+60h] [rbp-A0h] BYREF
  int v21; // [rsp+64h] [rbp-9Ch] BYREF
  unsigned __int64 v22; // [rsp+68h] [rbp-98h] BYREF
  _BYTE pData[32]; // [rsp+70h] [rbp-90h] BYREF
  unsigned __int64 *v24; // [rsp+90h] [rbp-70h]
  __int64 v25; // [rsp+98h] [rbp-68h]
  __int64 *v26; // [rsp+A0h] [rbp-60h]
  __int64 v27; // [rsp+A8h] [rbp-58h]
  char *v28; // [rsp+B0h] [rbp-50h]
  __int64 v29; // [rsp+B8h] [rbp-48h]
  int *v30; // [rsp+C0h] [rbp-40h]
  __int64 v31; // [rsp+C8h] [rbp-38h]
  int *v32; // [rsp+D0h] [rbp-30h]
  __int64 v33; // [rsp+D8h] [rbp-28h]
  int *v34; // [rsp+E0h] [rbp-20h]
  __int64 v35; // [rsp+E8h] [rbp-18h]
  int *v36; // [rsp+F0h] [rbp-10h]
  __int64 v37; // [rsp+F8h] [rbp-8h]
  int *v38; // [rsp+100h] [rbp+0h]
  __int64 v39; // [rsp+108h] [rbp+8h]
  int *v40; // [rsp+110h] [rbp+10h]
  __int64 v41; // [rsp+118h] [rbp+18h]
  int *v42; // [rsp+120h] [rbp+20h]
  __int64 v43; // [rsp+128h] [rbp+28h]
  int *v44; // [rsp+130h] [rbp+30h]
  __int64 v45; // [rsp+138h] [rbp+38h]
  int *v46; // [rsp+140h] [rbp+40h]
  __int64 v47; // [rsp+148h] [rbp+48h]
  int *v48; // [rsp+150h] [rbp+50h]
  __int64 v49; // [rsp+158h] [rbp+58h]
  int *v50; // [rsp+160h] [rbp+60h]
  __int64 v51; // [rsp+168h] [rbp+68h]
  int *v52; // [rsp+170h] [rbp+70h]
  __int64 v53; // [rsp+178h] [rbp+78h]

  MaximumProcessorCount = KeQueryMaximumProcessorCountEx(0xFFFFu);
  v1 = (int *)FlGlobalPerProcessorStatistics;
  v2 = 14LL;
  do
  {
    if ( MaximumProcessorCount > 1 )
    {
      v3 = *v1;
      v4 = v1 + 15;
      v5 = MaximumProcessorCount - 1;
      do
      {
        v3 += *v4;
        v4 += 15;
        *v1 = v3;
        --v5;
      }
      while ( v5 );
    }
    ++v1;
    --v2;
  }
  while ( v2 );
  if ( hProvider > 5u )
  {
    LOBYTE(MaximumProcessorCount) = TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x400000000000uLL);
    if ( (_BYTE)MaximumProcessorCount )
    {
      v22 = MEMORY[0xFFFFF78000000008] / 0x2710uLL;
      v25 = 8LL;
      v9 = *(_QWORD *)FlGlobalPerProcessorStatistics;
      v10 = *((_DWORD *)FlGlobalPerProcessorStatistics + 2);
      v11 = *((_DWORD *)FlGlobalPerProcessorStatistics + 3);
      v12 = *((_DWORD *)FlGlobalPerProcessorStatistics + 4);
      v13 = *((_DWORD *)FlGlobalPerProcessorStatistics + 5);
      v14 = *((_DWORD *)FlGlobalPerProcessorStatistics + 6);
      v15 = *((_DWORD *)FlGlobalPerProcessorStatistics + 7);
      v16 = *((_DWORD *)FlGlobalPerProcessorStatistics + 8);
      v17 = *((_DWORD *)FlGlobalPerProcessorStatistics + 9);
      v18 = *((_DWORD *)FlGlobalPerProcessorStatistics + 10);
      v19 = *((_DWORD *)FlGlobalPerProcessorStatistics + 11);
      v20 = *((_DWORD *)FlGlobalPerProcessorStatistics + 12);
      v21 = *((_DWORD *)FlGlobalPerProcessorStatistics + 13);
      v24 = &v22;
      v26 = &v9;
      v28 = (char *)&v9 + 4;
      v30 = &v10;
      v32 = &v11;
      v34 = &v12;
      v36 = &v13;
      v38 = &v14;
      v40 = &v15;
      v42 = &v16;
      v44 = &v17;
      v46 = &v18;
      v48 = &v19;
      v50 = &v20;
      v52 = &v21;
      v27 = 4LL;
      v29 = 4LL;
      v31 = 4LL;
      v33 = 4LL;
      v35 = 4LL;
      v37 = 4LL;
      v39 = 4LL;
      v41 = 4LL;
      v43 = 4LL;
      v45 = 4LL;
      v47 = 4LL;
      v49 = 4LL;
      v51 = 4LL;
      v53 = 4LL;
      LOBYTE(MaximumProcessorCount) = TlgWrite(
                                        (TraceLoggingHProvider)&hProvider,
                                        &unk_1C01AF876,
                                        v6,
                                        v7,
                                        0x11u,
                                        (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  return MaximumProcessorCount;
}
