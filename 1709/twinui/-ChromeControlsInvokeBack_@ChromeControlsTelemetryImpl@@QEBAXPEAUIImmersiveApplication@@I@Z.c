/*
 * XREFs of ?ChromeControlsInvokeBack_@ChromeControlsTelemetryImpl@@QEBAXPEAUIImmersiveApplication@@I@Z @ 0x18049A3B4
 * Callers:
 *     ??$ChromeControlsInvokeBack@AEAPEAUIImmersiveApplication@@AEAI@ChromeControlsTelemetryImpl@@SAXAEAPEAUIImmersiveApplication@@AEAI@Z @ 0x18049A1B4 (--$ChromeControlsInvokeBack@AEAPEAUIImmersiveApplication@@AEAI@ChromeControlsTelemetryImpl@@SAXA.c)
 * Callees:
 *     _TlgCreateWsz @ 0x18004FCD8 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x18004FD10 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18004FD34 (_TlgWrite.c)
 *     ?get@?$static_lazy@VWindowManagementLogging@@@details@wil@@QEAAPEAVWindowManagementLogging@@P6AXXZ@Z @ 0x1800519D4 (-get@-$static_lazy@VWindowManagementLogging@@@details@wil@@QEAAPEAVWindowManagementLogging@@P6AX.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18006145C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

void __fastcall ChromeControlsTelemetryImpl::ChromeControlsInvokeBack_(
        ChromeControlsTelemetryImpl *this,
        IImmersiveApplication *pApp,
        unsigned int uResult)
{
  wil::details::static_lazy<WindowManagementLogging> *v4; // rcx
  WindowManagementLogging *v5; // rax
  const _TlgProvider_t *v6; // r10
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszAppId; // [rsp+30h] [rbp-19h] BYREF
  _EVENT_DATA_DESCRIPTOR _TlgData[4]; // [rsp+50h] [rbp+7h] BYREF
  unsigned int v9; // [rsp+C0h] [rbp+77h] BYREF

  v9 = uResult;
  memset(&spszAppId, 0, sizeof(spszAppId));
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszAppId);
  spszAppId._cchStringData = -1LL;
  spszAppId._cchStringDataCapacity = -1LL;
  if ( pApp->GetApplicationId(pApp, (wchar_t **)&spszAppId) >= 0 )
  {
    v5 = wil::details::static_lazy<WindowManagementLogging>::get(
           v4,
           (void (__fastcall *)())lambda_f79d5b8d2c405e687024ad1f66b4c06d_::_lambda_invoker_cdecl_);
    if ( v5->m_providerHandle->LevelPlus1 > 5 )
    {
      if ( TlgKeywordOn(v5->m_providerHandle, 0x400000000000uLL) )
      {
        TlgCreateWsz(&_TlgData[2], spszAppId._pszStringData);
        _TlgData[3].Reserved = 0;
        _TlgData[3].Ptr = (unsigned __int64)&v9;
        _TlgData[3].Size = 4;
        TlgWrite(
          v6,
          (char *)&`ChromeControlsTelemetryImpl::ChromeControlsInvokeBack_'::`7'::_TlgEvent._TlgChannel,
          0LL,
          0LL,
          4u,
          _TlgData);
      }
    }
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszAppId);
}
