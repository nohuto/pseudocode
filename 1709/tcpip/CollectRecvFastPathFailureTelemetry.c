/*
 * XREFs of CollectRecvFastPathFailureTelemetry @ 0x1C01B4378
 * Callers:
 *     FlpValidateNetBufferListChain @ 0x1C0048C30 (FlpValidateNetBufferListChain.c)
 * Callees:
 *     _TlgWrite @ 0x1C0007274 (_TlgWrite.c)
 *     __security_check_cookie @ 0x1C00BB450 (__security_check_cookie.c)
 */

ULONG CollectRecvFastPathFailureTelemetry()
{
  ULONG result; // eax
  const GUID *v1; // r8
  const GUID *v2; // r9
  _DWORD *v3; // rdx
  __int64 v4; // r10
  __int64 v5; // r11
  __int64 v6; // [rsp+30h] [rbp-D0h] BYREF
  int v7; // [rsp+38h] [rbp-C8h] BYREF
  int v8; // [rsp+3Ch] [rbp-C4h] BYREF
  int v9; // [rsp+40h] [rbp-C0h] BYREF
  int v10; // [rsp+44h] [rbp-BCh] BYREF
  int v11; // [rsp+48h] [rbp-B8h] BYREF
  int v12; // [rsp+4Ch] [rbp-B4h] BYREF
  int v13; // [rsp+50h] [rbp-B0h] BYREF
  int v14; // [rsp+54h] [rbp-ACh] BYREF
  int v15; // [rsp+58h] [rbp-A8h] BYREF
  int v16; // [rsp+5Ch] [rbp-A4h] BYREF
  int v17; // [rsp+60h] [rbp-A0h] BYREF
  int v18; // [rsp+64h] [rbp-9Ch] BYREF
  unsigned __int64 v19; // [rsp+68h] [rbp-98h] BYREF
  _BYTE pData[32]; // [rsp+70h] [rbp-90h] BYREF
  unsigned __int64 *v21; // [rsp+90h] [rbp-70h]
  __int64 v22; // [rsp+98h] [rbp-68h]
  __int64 *v23; // [rsp+A0h] [rbp-60h]
  __int64 v24; // [rsp+A8h] [rbp-58h]
  char *v25; // [rsp+B0h] [rbp-50h]
  __int64 v26; // [rsp+B8h] [rbp-48h]
  int *v27; // [rsp+C0h] [rbp-40h]
  __int64 v28; // [rsp+C8h] [rbp-38h]
  int *v29; // [rsp+D0h] [rbp-30h]
  __int64 v30; // [rsp+D8h] [rbp-28h]
  int *v31; // [rsp+E0h] [rbp-20h]
  __int64 v32; // [rsp+E8h] [rbp-18h]
  int *v33; // [rsp+F0h] [rbp-10h]
  __int64 v34; // [rsp+F8h] [rbp-8h]
  int *v35; // [rsp+100h] [rbp+0h]
  __int64 v36; // [rsp+108h] [rbp+8h]
  int *v37; // [rsp+110h] [rbp+10h]
  __int64 v38; // [rsp+118h] [rbp+18h]
  int *v39; // [rsp+120h] [rbp+20h]
  __int64 v40; // [rsp+128h] [rbp+28h]
  int *v41; // [rsp+130h] [rbp+30h]
  __int64 v42; // [rsp+138h] [rbp+38h]
  int *v43; // [rsp+140h] [rbp+40h]
  __int64 v44; // [rsp+148h] [rbp+48h]
  int *v45; // [rsp+150h] [rbp+50h]
  __int64 v46; // [rsp+158h] [rbp+58h]
  int *v47; // [rsp+160h] [rbp+60h]
  __int64 v48; // [rsp+168h] [rbp+68h]
  int *v49; // [rsp+170h] [rbp+70h]
  __int64 v50; // [rsp+178h] [rbp+78h]

  result = KeQueryMaximumProcessorCountEx(0xFFFFu);
  v3 = FlGlobalPerProcessorStatistics;
  v4 = 14LL;
  do
  {
    if ( result > 1 )
    {
      LODWORD(v1) = *v3;
      v2 = (const GUID *)(v3 + 15);
      v5 = result - 1;
      do
      {
        v1 = (const GUID *)(v2->Data1 + (unsigned int)v1);
        v2 = (const GUID *)((char *)v2 + 60);
        *v3 = (_DWORD)v1;
        --v5;
      }
      while ( v5 );
    }
    ++v3;
    --v4;
  }
  while ( v4 );
  if ( hProvider > 5u && (qword_1C01EFB60 & 0x400000000000LL) != 0 )
  {
    result = 0;
    if ( (qword_1C01EFB68 & 0x400000000000LL) == qword_1C01EFB68 )
    {
      v19 = MEMORY[0xFFFFF78000000008] / 0x2710uLL;
      v22 = 8LL;
      v6 = *(_QWORD *)FlGlobalPerProcessorStatistics;
      v7 = *((_DWORD *)FlGlobalPerProcessorStatistics + 2);
      v8 = *((_DWORD *)FlGlobalPerProcessorStatistics + 3);
      v9 = *((_DWORD *)FlGlobalPerProcessorStatistics + 4);
      v10 = *((_DWORD *)FlGlobalPerProcessorStatistics + 5);
      v11 = *((_DWORD *)FlGlobalPerProcessorStatistics + 6);
      v12 = *((_DWORD *)FlGlobalPerProcessorStatistics + 7);
      v13 = *((_DWORD *)FlGlobalPerProcessorStatistics + 8);
      v14 = *((_DWORD *)FlGlobalPerProcessorStatistics + 9);
      v15 = *((_DWORD *)FlGlobalPerProcessorStatistics + 10);
      v16 = *((_DWORD *)FlGlobalPerProcessorStatistics + 11);
      v17 = *((_DWORD *)FlGlobalPerProcessorStatistics + 12);
      v18 = *((_DWORD *)FlGlobalPerProcessorStatistics + 13);
      v21 = &v19;
      v23 = &v6;
      v25 = (char *)&v6 + 4;
      v27 = &v7;
      v29 = &v8;
      v31 = &v9;
      v33 = &v10;
      v35 = &v11;
      v37 = &v12;
      v39 = &v13;
      v41 = &v14;
      v43 = &v15;
      v45 = &v16;
      v47 = &v17;
      v49 = &v18;
      v24 = 4LL;
      v26 = 4LL;
      v28 = 4LL;
      v30 = 4LL;
      v32 = 4LL;
      v34 = 4LL;
      v36 = 4LL;
      v38 = 4LL;
      v40 = 4LL;
      v42 = 4LL;
      v44 = 4LL;
      v46 = 4LL;
      v48 = 4LL;
      v50 = 4LL;
      return TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1C01C37DC, v1, v2, 0x11u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  return result;
}
