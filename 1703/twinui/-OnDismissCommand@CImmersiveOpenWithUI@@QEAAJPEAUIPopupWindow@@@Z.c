/*
 * XREFs of ?OnDismissCommand@CImmersiveOpenWithUI@@QEAAJPEAUIPopupWindow@@@Z @ 0x180295D50
 * Callers:
 *     <none>
 * Callees:
 *     ??$DialogDismissed@AEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEBU_GUID@@@OpenWithTelemetry@@SAXAEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEBU_GUID@@@Z @ 0x180292388 (--$DialogDismissed@AEAV-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@.c)
 *     ?_OnClose@CImmersiveOpenWithUI@@AEAAXW4OPENWITH_CLOSE_REASON@1@W4OPENWITH_MSFT_FEATURED_ACTION@1@PEAUIAssocHandler@@@Z @ 0x18029AE44 (-_OnClose@CImmersiveOpenWithUI@@AEAAXW4OPENWITH_CLOSE_REASON@1@W4OPENWITH_MSFT_FEATURED_ACTION@1.c)
 */

__int64 __fastcall CImmersiveOpenWithUI::OnDismissCommand(CImmersiveOpenWithUI *this, IPopupWindow *__formal)
{
  if ( !this->_fUserInvokedTile )
  {
    OpenWithTelemetry::DialogDismissed<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>> &,_GUID const &>(
      &this->_spszTypeId,
      &this->_telemetryActivity.m_pActivityData->m_Id);
    CImmersiveOpenWithUI::_OnClose(this, OW_CLOSE_CANCELED, OW_MSFT_FEATURED_NO_FEATURED_APP, 0LL);
    this->_fUserCancelled = 1;
  }
  return 0LL;
}
