/*
 * XREFs of ??$DuplicateCreative@PEBGAEAU_FILETIME@@_N@SoftLandingTelemetry@@SAX$$QEAPEBGAEAU_FILETIME@@$$QEA_N@Z @ 0x1805109E4
 * Callers:
 *     ?_PresentCreative@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAAJXZ @ 0x180516B84 (-_PresentCreative@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAAJXZ.c)
 * Callees:
 *     _TlgCreateWsz @ 0x18010EE54 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x18012A8C4 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180153694 (_TlgWrite.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     ?Instance@SoftLandingLogging@@KAPEAV1@XZ @ 0x18036F4B0 (-Instance@SoftLandingLogging@@KAPEAV1@XZ.c)
 */

char __fastcall SoftLandingTelemetry::DuplicateCreative<unsigned short const *,_FILETIME &,bool>(
        LPCWSTR *a1,
        __int64 *a2,
        __int64 a3)
{
  struct SoftLandingLogging *v6; // rax
  __int64 v7; // rcx
  TraceLoggingHProvider v8; // r10
  __int64 v10; // [rsp+30h] [rbp-78h] BYREF
  _BYTE pData[32]; // [rsp+40h] [rbp-68h] BYREF
  _BYTE v12[16]; // [rsp+60h] [rbp-48h] BYREF
  __int64 *v13; // [rsp+70h] [rbp-38h]
  int v14; // [rsp+78h] [rbp-30h]
  int v15; // [rsp+7Ch] [rbp-2Ch]
  __int64 v16; // [rsp+80h] [rbp-28h]
  int v17; // [rsp+88h] [rbp-20h]
  int v18; // [rsp+8Ch] [rbp-1Ch]

  v6 = SoftLandingLogging::Instance();
  if ( **((_DWORD **)v6 + 1) > 5u )
  {
    LOBYTE(v6) = TlgKeywordOn(*((TraceLoggingHProvider *)v6 + 1), 0x400000000000uLL);
    if ( (_BYTE)v6 )
    {
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v12, *a1);
      v7 = *a2;
      v15 = 0;
      v18 = 0;
      v13 = &v10;
      v10 = v7;
      v14 = 8;
      v16 = a3;
      v17 = 1;
      LOBYTE(v6) = TlgWrite(v8, &unk_18069A574, 0LL, 0LL, 5u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  return (char)v6;
}
