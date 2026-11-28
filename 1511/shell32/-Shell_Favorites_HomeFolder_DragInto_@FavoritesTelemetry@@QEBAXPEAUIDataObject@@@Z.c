/*
 * XREFs of ?Shell_Favorites_HomeFolder_DragInto_@FavoritesTelemetry@@QEBAXPEAUIDataObject@@@Z @ 0x1802B0330
 * Callers:
 *     ?DragOver@CDVDropTarget@@QEAAJKU_POINTL@@PEAK@Z @ 0x180162C10 (-DragOver@CDVDropTarget@@QEAAJKU_POINTL@@PEAK@Z.c)
 * Callees:
 *     ?IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ @ 0x1800AAA60 (-IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ.c)
 *     _TlgKeywordOn @ 0x1800AC5E0 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180123BF0 (_TlgWrite.c)
 *     _TlgCreateWsz @ 0x180123CAC (_TlgCreateWsz.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?Instance@FavoritesTelemetry@@KAPEAV1@XZ @ 0x1802AC6D0 (-Instance@FavoritesTelemetry@@KAPEAV1@XZ.c)
 *     ?_GetHashedIdListFromDataObject@FavoritesTelemetry@@AEBAXPEAUIDataObject@@PEAG_K@Z @ 0x1802B6B28 (-_GetHashedIdListFromDataObject@FavoritesTelemetry@@AEBAXPEAUIDataObject@@PEAG_K@Z.c)
 */

void __fastcall FavoritesTelemetry::Shell_Favorites_HomeFolder_DragInto_(
        FavoritesTelemetry *this,
        struct IDataObject *a2)
{
  wil::TraceLoggingProvider *v4; // rax
  unsigned __int64 v5; // r9
  struct FavoritesTelemetry *v6; // rax
  TraceLoggingHProvider v7; // r10
  _BYTE pData[32]; // [rsp+30h] [rbp-258h] BYREF
  _BYTE v9[16]; // [rsp+50h] [rbp-238h] BYREF
  WCHAR pwsz[264]; // [rsp+60h] [rbp-228h] BYREF

  v4 = FavoritesTelemetry::Instance();
  if ( wil::TraceLoggingProvider::IsEnabled_(v4) )
  {
    FavoritesTelemetry::_GetHashedIdListFromDataObject(this, a2, pwsz, v5);
    v6 = FavoritesTelemetry::Instance();
    if ( **((_DWORD **)v6 + 1) > 5u )
    {
      if ( TlgKeywordOn(*((TraceLoggingHProvider *)v6 + 1), 0x200000000000uLL) )
      {
        TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v9, pwsz);
        TlgWrite(v7, &unk_180646C27, 0LL, 0LL, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
      }
    }
  }
}
