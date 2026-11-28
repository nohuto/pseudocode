/*
 * XREFs of TraceLoggingPreparsedDataLengthTruncated @ 0x1C0011D84
 * Callers:
 *     AllocDeviceResources @ 0x1C002022C (AllocDeviceResources.c)
 * Callees:
 *     _TlgKeywordOn @ 0x1C0004268 (_TlgKeywordOn.c)
 *     __security_check_cookie @ 0x1C00072E0 (__security_check_cookie.c)
 *     _TlgWrite @ 0x1C000D210 (_TlgWrite.c)
 */

void __fastcall TraceLoggingPreparsedDataLengthTruncated(
        const struct _TlgProvider_t *a1,
        ULONGLONG a2,
        __int64 a3,
        __int64 a4,
        __int16 a5,
        __int16 a6,
        __int16 a7,
        __int16 a8,
        __int16 a9)
{
  __int64 v9; // rcx
  const GUID *v10; // r8
  const GUID *v11; // r9
  __int16 v12; // r10
  __int16 v13; // [rsp+30h] [rbp-D0h] BYREF
  __int16 v14; // [rsp+34h] [rbp-CCh] BYREF
  __int16 v15; // [rsp+38h] [rbp-C8h] BYREF
  __int16 v16; // [rsp+3Ch] [rbp-C4h] BYREF
  __int16 v17; // [rsp+40h] [rbp-C0h] BYREF
  __int16 v18; // [rsp+44h] [rbp-BCh] BYREF
  __int16 v19; // [rsp+48h] [rbp-B8h] BYREF
  __int16 v20; // [rsp+4Ch] [rbp-B4h] BYREF
  __int16 v21; // [rsp+50h] [rbp-B0h] BYREF
  int v22; // [rsp+54h] [rbp-ACh] BYREF
  EVENT_DATA_DESCRIPTOR pData; // [rsp+60h] [rbp-A0h] BYREF
  __int16 *v24; // [rsp+80h] [rbp-80h]
  __int64 v25; // [rsp+88h] [rbp-78h]
  __int16 *v26; // [rsp+90h] [rbp-70h]
  __int64 v27; // [rsp+98h] [rbp-68h]
  __int16 *v28; // [rsp+A0h] [rbp-60h]
  __int64 v29; // [rsp+A8h] [rbp-58h]
  int *v30; // [rsp+B0h] [rbp-50h]
  __int64 v31; // [rsp+B8h] [rbp-48h]
  __int16 *v32; // [rsp+C0h] [rbp-40h]
  __int64 v33; // [rsp+C8h] [rbp-38h]
  __int16 *v34; // [rsp+D0h] [rbp-30h]
  __int64 v35; // [rsp+D8h] [rbp-28h]
  __int16 *v36; // [rsp+E0h] [rbp-20h]
  __int64 v37; // [rsp+E8h] [rbp-18h]
  __int16 *v38; // [rsp+F0h] [rbp-10h]
  __int64 v39; // [rsp+F8h] [rbp-8h]
  __int16 *v40; // [rsp+100h] [rbp+0h]
  __int64 v41; // [rsp+108h] [rbp+8h]
  __int16 *v42; // [rsp+110h] [rbp+10h]
  __int64 v43; // [rsp+118h] [rbp+18h]

  if ( (unsigned int)dword_1C001A010 > 5 && TlgKeywordOn(a1, a2) )
  {
    if ( v9 )
      v13 = *(_WORD *)(v9 + 32);
    else
      v13 = 0;
    if ( v9 )
      v14 = *(_WORD *)(v9 + 34);
    else
      v14 = 0;
    v18 = a5;
    v15 = a6;
    v16 = a7;
    v17 = a8;
    v19 = a9;
    v24 = &v13;
    v26 = &v14;
    v28 = &v21;
    v30 = &v22;
    v32 = &v20;
    v34 = &v18;
    v36 = &v15;
    v38 = &v16;
    v40 = &v17;
    v42 = &v19;
    v21 = v12;
    v22 = (int)v10;
    v20 = (__int16)v11;
    v25 = 2LL;
    v27 = 2LL;
    v29 = 2LL;
    v31 = 4LL;
    v33 = 2LL;
    v35 = 2LL;
    v37 = 2LL;
    v39 = 2LL;
    v41 = 2LL;
    v43 = 2LL;
    TlgWrite((TraceLoggingHProvider)v9, &unk_1C0016B1C, v10, v11, 0xCu, &pData);
  }
}
