/*
 * XREFs of ?OnDismissCommand@CImmersiveOpenWithUI@@QEAAJPEAUIPopupWindow@@@Z @ 0x1803959E0
 * Callers:
 *     <none>
 * Callees:
 *     ?IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ @ 0x18012C1F8 (-IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ.c)
 *     ?DialogDismissed_@OpenWithTelemetry@@QEAAXPEBGAEBU_GUID@@@Z @ 0x180394114 (-DialogDismissed_@OpenWithTelemetry@@QEAAXPEBGAEBU_GUID@@@Z.c)
 *     ?Instance@OpenWithTelemetry@@KAPEAV1@XZ @ 0x180394BB0 (-Instance@OpenWithTelemetry@@KAPEAV1@XZ.c)
 *     ?_OnClose@CImmersiveOpenWithUI@@AEAAXW4OPENWITH_CLOSE_REASON@1@W4OPENWITH_MSFT_FEATURED_ACTION@1@PEAUIAssocHandler@@@Z @ 0x18039A674 (-_OnClose@CImmersiveOpenWithUI@@AEAAXW4OPENWITH_CLOSE_REASON@1@W4OPENWITH_MSFT_FEATURED_ACTION@1.c)
 */

__int64 __fastcall CImmersiveOpenWithUI::OnDismissCommand(CImmersiveOpenWithUI *this, struct IPopupWindow *a2)
{
  __int64 v3; // rsi
  wil::TraceLoggingProvider *v4; // rax
  const unsigned __int16 *v5; // rbx
  OpenWithTelemetry *v6; // rcx

  if ( !*((_BYTE *)this + 498) )
  {
    v3 = *((_QWORD *)this + 205);
    v4 = OpenWithTelemetry::Instance();
    if ( wil::TraceLoggingProvider::IsEnabled_(v4) )
    {
      v5 = (const unsigned __int16 *)*((_QWORD *)this + 40);
      OpenWithTelemetry::Instance();
      OpenWithTelemetry::DialogDismissed_(v6, v5, (const struct _GUID *)(v3 + 8));
    }
    CImmersiveOpenWithUI::_OnClose(this, 6LL, 2LL, 0LL);
    *((_BYTE *)this + 496) = 1;
  }
  return 0LL;
}
