/*
 * XREFs of ?ChromeControlsInvokeAppBar_@ChromeControlsTelemetryImpl@@QEBAXPEAUIImmersiveApplication@@HW4CHROME_CONTROLS_SOURCE@@@Z @ 0x1804D27FC
 * Callers:
 *     ??$ChromeControlsInvokeAppBar@AEAPEAUIImmersiveApplication@@AEAHAEAW4CHROME_CONTROLS_SOURCE@@@ChromeControlsTelemetryImpl@@SAXAEAPEAUIImmersiveApplication@@AEAHAEAW4CHROME_CONTROLS_SOURCE@@@Z @ 0x1804D2634 (--$ChromeControlsInvokeAppBar@AEAPEAUIImmersiveApplication@@AEAHAEAW4CHROME_CONTROLS_SOURCE@@@Ch.c)
 * Callees:
 *     _TlgKeywordOn @ 0x18004E350 (_TlgKeywordOn.c)
 *     _TlgCreateWsz @ 0x18004E728 (_TlgCreateWsz.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180081130 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?get@?$static_lazy@VWindowManagementLogging@@@details@wil@@QEAAPEAVWindowManagementLogging@@P6AXXZ@Z @ 0x1800927F0 (-get@-$static_lazy@VWindowManagementLogging@@@details@wil@@QEAAPEAVWindowManagementLogging@@P6AX.c)
 *     _TlgWrite @ 0x1800931F4 (_TlgWrite.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

void __fastcall ChromeControlsTelemetryImpl::ChromeControlsInvokeAppBar_(
        ChromeControlsTelemetryImpl *this,
        IImmersiveApplication *pApp,
        int fFullScreen,
        CHROME_CONTROLS_SOURCE src)
{
  wil::details::static_lazy<WindowManagementLogging> *v6; // rcx
  WindowManagementLogging *v7; // rax
  const _TlgProvider_t *v8; // r10
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszAppId; // [rsp+38h] [rbp-39h] BYREF
  _EVENT_DATA_DESCRIPTOR _TlgData[5]; // [rsp+50h] [rbp-21h] BYREF
  int v11; // [rsp+A0h] [rbp+2Fh]
  int v12; // [rsp+A4h] [rbp+33h]
  int v13; // [rsp+E8h] [rbp+77h] BYREF

  v13 = fFullScreen;
  spszAppId._cchStringData = 0LL;
  spszAppId._cchStringDataCapacity = 0LL;
  _TlgData[0].Ptr = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&spszAppId._cchStringData);
  spszAppId._cchStringDataCapacity = -1LL;
  _TlgData[0].Ptr = -1LL;
  if ( pApp->GetApplicationId(pApp, (wchar_t **)&spszAppId._cchStringData) >= 0 )
  {
    v7 = wil::details::static_lazy<WindowManagementLogging>::get(
           v6,
           (void (__fastcall *)())lambda_f79d5b8d2c405e687024ad1f66b4c06d_::_lambda_invoker_cdecl_);
    if ( v7->m_providerHandle->LevelPlus1 > 5 )
    {
      if ( TlgKeywordOn(v7->m_providerHandle, 0x200000000000uLL) )
      {
        TlgCreateWsz((_EVENT_DATA_DESCRIPTOR *)&_TlgData[2].Size, (const wchar_t *)spszAppId._cchStringData);
        v12 = 0;
        *(_QWORD *)&_TlgData[3].Size = &v13;
        _TlgData[4].Ptr = 4LL;
        v11 = 4;
        LODWORD(spszAppId._pszStringData) = src;
        *(_QWORD *)&_TlgData[4].Size = &spszAppId;
        TlgWrite(
          v8,
          (char *)&`ChromeControlsTelemetryImpl::ChromeControlsInvokeAppBar_'::`7'::_TlgEvent._TlgChannel,
          0LL,
          0LL,
          5u,
          (_EVENT_DATA_DESCRIPTOR *)&_TlgData[0].Size);
      }
    }
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&spszAppId._cchStringData);
}
