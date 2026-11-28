/*
 * XREFs of ?DialogOpened_@OpenWithTelemetry@@QEAAXPEBGAEBU_GUID@@@Z @ 0x1803942D8
 * Callers:
 *     ?_CreateAndShow@CImmersiveOpenWithUI@@AEAAJXZ @ 0x180397CD8 (-_CreateAndShow@CImmersiveOpenWithUI@@AEAAJXZ.c)
 * Callees:
 *     _TlgCreateSz @ 0x18010EE20 (_TlgCreateSz.c)
 *     _TlgKeywordOn @ 0x18012A8C4 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180153694 (_TlgWrite.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801CDF0C (memset_0.c)
 *     ?Instance@OpenWithLogging@@KAPEAV1@XZ @ 0x180394B18 (-Instance@OpenWithLogging@@KAPEAV1@XZ.c)
 *     ?_GeneratePageContextStrings@OpenWithTelemetry@@IEAA_NPEBGAEBU_GUID@@PEAD_K2H@Z @ 0x180399564 (-_GeneratePageContextStrings@OpenWithTelemetry@@IEAA_NPEBGAEBU_GUID@@PEAD_K2H@Z.c)
 */

void __fastcall OpenWithTelemetry::DialogOpened_(
        OpenWithTelemetry *this,
        const unsigned __int16 *a2,
        const struct _GUID *a3)
{
  OpenWithTelemetry *v5; // rcx
  struct OpenWithLogging *v6; // rax
  TraceLoggingHProvider v7; // r10
  unsigned __int64 cData; // [rsp+20h] [rbp-E0h]
  int v9; // [rsp+30h] [rbp-D0h]
  int v10; // [rsp+40h] [rbp-C0h] BYREF
  int v11; // [rsp+44h] [rbp-BCh] BYREF
  _BYTE pData[32]; // [rsp+50h] [rbp-B0h] BYREF
  _BYTE v13[16]; // [rsp+70h] [rbp-90h] BYREF
  _BYTE v14[16]; // [rsp+80h] [rbp-80h] BYREF
  const char *v15; // [rsp+90h] [rbp-70h]
  __int64 v16; // [rsp+98h] [rbp-68h]
  const char *v17; // [rsp+A0h] [rbp-60h]
  __int64 v18; // [rsp+A8h] [rbp-58h]
  const char *v19; // [rsp+B0h] [rbp-50h]
  __int64 v20; // [rsp+B8h] [rbp-48h]
  const char *v21; // [rsp+C0h] [rbp-40h]
  __int64 v22; // [rsp+C8h] [rbp-38h]
  int *v23; // [rsp+D0h] [rbp-30h]
  __int64 v24; // [rsp+D8h] [rbp-28h]
  _BYTE v25[16]; // [rsp+E0h] [rbp-20h] BYREF
  const char *v26; // [rsp+F0h] [rbp-10h]
  __int64 v27; // [rsp+F8h] [rbp-8h]
  int *v28; // [rsp+100h] [rbp+0h]
  __int64 v29; // [rsp+108h] [rbp+8h]
  const char *v30; // [rsp+110h] [rbp+10h]
  __int64 v31; // [rsp+118h] [rbp+18h]
  CHAR v32[48]; // [rsp+120h] [rbp+20h] BYREF
  CHAR psz[272]; // [rsp+150h] [rbp+50h] BYREF

  memset_0(psz, 0, 0x104uLL);
  memset_0(v32, 0, 0x27uLL);
  if ( OpenWithTelemetry::_GeneratePageContextStrings(v5, a2, a3, psz, cData, v32, v9) )
  {
    v6 = OpenWithLogging::Instance();
    if ( **((_DWORD **)v6 + 1) > 5u )
    {
      if ( TlgKeywordOn(*((TraceLoggingHProvider *)v6 + 1), 0x400000000000uLL) )
      {
        TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v13, "OpenWithDialog");
        TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v14, psz);
        v16 = 1LL;
        v15 = word_180643C05;
        v23 = &v10;
        v17 = word_180643C05;
        v18 = 1LL;
        v19 = word_180643C05;
        v20 = 1LL;
        v21 = word_180643C05;
        v22 = 1LL;
        v10 = 0;
        v24 = 4LL;
        TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v25, v32);
        v26 = word_180643C05;
        v28 = &v11;
        v11 = 0;
        v27 = 1LL;
        v29 = 4LL;
        v30 = word_180643C05;
        v31 = 1LL;
        TlgWrite(v7, &unk_18068C694, 0LL, 0LL, 0xDu, (EVENT_DATA_DESCRIPTOR *)pData);
      }
    }
  }
}
