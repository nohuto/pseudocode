/*
 * XREFs of ??$WallpaperUpdateFailed@AEAY0CA@$$CBGAEAPEBGAEAJ@DesktopPersonalizationTelemetry@@SAXAEAY0CA@$$CBGAEAPEBGAEAJ@Z @ 0x1804C42C0
 * Callers:
 *     ?SetWallpaper@CDesktopWallpaper@@UEAAJPEBG0@Z @ 0x1804C5270 (-SetWallpaper@CDesktopWallpaper@@UEAAJPEBG0@Z.c)
 * Callees:
 *     ?get@?$static_lazy@VDesktopPersonalizationLogging@@@details@wil@@QEAAPEAVDesktopPersonalizationLogging@@XZ @ 0x180064378 (-get@-$static_lazy@VDesktopPersonalizationLogging@@@details@wil@@QEAAPEAVDesktopPersonalizationL.c)
 *     _TlgWrite @ 0x1800A7A64 (_TlgWrite.c)
 *     _TlgKeywordOn @ 0x1800ABC40 (_TlgKeywordOn.c)
 *     _TlgCreateWsz @ 0x1800F6BF4 (_TlgCreateWsz.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     atexit @ 0x1801A3770 (atexit.c)
 */

char __fastcall DesktopPersonalizationTelemetry::WallpaperUpdateFailed<unsigned short const (&)[32],unsigned short const * &,long &>(
        __int64 a1,
        LPCWSTR *a2,
        __int64 a3)
{
  TraceLoggingHProvider *v5; // rax
  TraceLoggingHProvider v6; // r10
  _BYTE pData[32]; // [rsp+30h] [rbp-68h] BYREF
  _BYTE v9[16]; // [rsp+50h] [rbp-48h] BYREF
  _BYTE v10[16]; // [rsp+60h] [rbp-38h] BYREF
  __int64 v11; // [rsp+70h] [rbp-28h]
  int v12; // [rsp+78h] [rbp-20h]
  int v13; // [rsp+7Ch] [rbp-1Ch]

  if ( (`DesktopPersonalizationLogging::Instance'::`2'::`local static guard' & 1) == 0 )
  {
    `DesktopPersonalizationLogging::Instance'::`2'::`local static guard' |= 1u;
    atexit(`DesktopPersonalizationLogging::Instance'::`2'::`dynamic atexit destructor for 'wrapper'');
  }
  v5 = (TraceLoggingHProvider *)wil::details::static_lazy<DesktopPersonalizationLogging>::get();
  if ( *(_DWORD *)v5[1] > 5u )
  {
    LOBYTE(v5) = TlgKeywordOn(v5[1], 0x400000000000uLL);
    if ( (_BYTE)v5 )
    {
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v9, L"CDesktopWallpaper::SetWallpaper");
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v10, *a2);
      v13 = 0;
      v11 = a3;
      v12 = 4;
      LOBYTE(v5) = TlgWrite(v6, &unk_18063346B, 0LL, 0LL, 5u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  return (char)v5;
}
