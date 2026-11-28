/*
 * XREFs of ?LogMSEdgeInfo@ChangeDefaultBrowser@DefaultAssocTelemetry@@QEAAXXZ @ 0x1802F028C
 * Callers:
 *     ?MakeDefaultPriv@CAssocHandler@@UEAAJE@Z @ 0x1802F0510 (-MakeDefaultPriv@CAssocHandler@@UEAAJE@Z.c)
 * Callees:
 *     ??I?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAUHKEY__@@XZ @ 0x1800A45FC (--I-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@Y.c)
 *     _TlgWrite @ 0x1800A7A64 (_TlgWrite.c)
 *     _TlgKeywordOn @ 0x1800ABC40 (_TlgKeywordOn.c)
 *     _TlgCreateWsz @ 0x1800F6BF4 (_TlgCreateWsz.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     atexit @ 0x1801A3770 (atexit.c)
 *     _alloca_probe @ 0x1801B2190 (_alloca_probe.c)
 *     ?get@?$static_lazy@VDefaultAssocLogging@@@details@wil@@QEAAPEAVDefaultAssocLogging@@XZ @ 0x1802F4100 (-get@-$static_lazy@VDefaultAssocLogging@@@details@wil@@QEAAPEAVDefaultAssocLogging@@XZ.c)
 */

void __fastcall DefaultAssocTelemetry::ChangeDefaultBrowser::LogMSEdgeInfo(
        DefaultAssocTelemetry::ChangeDefaultBrowser *this)
{
  HKEY *phkResult; // rax
  __int64 v3; // rax
  TraceLoggingHProvider v4; // r10
  DWORD pcbData; // [rsp+40h] [rbp-C0h] BYREF
  DWORD pdwType; // [rsp+44h] [rbp-BCh] BYREF
  HKEY hkey; // [rsp+48h] [rbp-B8h] BYREF
  _BYTE v8[32]; // [rsp+50h] [rbp-B0h] BYREF
  _BYTE v9[16]; // [rsp+70h] [rbp-90h] BYREF
  _BYTE v10[16]; // [rsp+80h] [rbp-80h] BYREF
  _BYTE v11[16]; // [rsp+90h] [rbp-70h] BYREF
  _BYTE v12[16]; // [rsp+A0h] [rbp-60h] BYREF
  WCHAR v13[40]; // [rsp+B0h] [rbp-50h] BYREF
  WCHAR pvData[120]; // [rsp+100h] [rbp+0h] BYREF
  WCHAR v15[120]; // [rsp+1F0h] [rbp+F0h] BYREF
  WCHAR pwsz[2088]; // [rsp+2E0h] [rbp+1E0h] BYREF

  hkey = 0LL;
  pwsz[0] = 0;
  pvData[0] = 0;
  v15[0] = 0;
  v13[0] = 0;
  phkResult = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,0,std::nullptr_t>>>::operator&(&hkey);
  if ( !RegOpenKeyExW(
          HKEY_CLASSES_ROOT,
          L"Local Settings\\Software\\Microsoft\\Windows\\CurrentVersion\\AppContainer\\Storage\\microsoft.microsoftedge_8"
           "wekyb3d8bbwe\\MicrosoftEdge\\ServiceUI",
          0,
          0x20019u,
          phkResult) )
  {
    pdwType = 0;
    pcbData = 4170;
    RegGetValueW(hkey, 0LL, L"NewTabPageFlightId", 0x20000002u, &pdwType, pwsz, &pcbData);
    pcbData = 234;
    RegGetValueW(hkey, 0LL, L"NewTabPageFlightMUID", 0x20000002u, &pdwType, pvData, &pcbData);
    pcbData = 234;
    RegGetValueW(hkey, 0LL, L"NewTabPageFlightWebIG", 0x20000002u, &pdwType, v15, &pcbData);
    pcbData = 66;
    RegGetValueW(hkey, 0LL, L"NewTabPageFlightUrlKind", 0x20000002u, &pdwType, v13, &pcbData);
  }
  if ( (`DefaultAssocLogging::Instance'::`2'::`local static guard' & 1) == 0 )
  {
    `DefaultAssocLogging::Instance'::`2'::`local static guard' |= 1u;
    atexit(`DefaultAssocLogging::Instance'::`2'::`dynamic atexit destructor for 'wrapper'');
  }
  v3 = wil::details::static_lazy<DefaultAssocLogging>::get();
  if ( **(_DWORD **)(v3 + 8) > 5u && TlgKeywordOn(*(TraceLoggingHProvider *)(v3 + 8), 0x800000000000uLL) )
  {
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v9, pwsz);
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v10, pvData);
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v11, v15);
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v12, v13);
    TlgWrite(v4, &unk_18062FA81, (LPCGUID)(*((_QWORD *)this + 6) + 8LL), 0LL, 6u, (EVENT_DATA_DESCRIPTOR *)v8);
  }
  if ( hkey )
    RegCloseKey(hkey);
}
