/*
 * XREFs of ?LogMSEdgeInfo@ChangeDefaultBrowser@DefaultAssocTelemetry@@QEAAXXZ @ 0x18028B074
 * Callers:
 *     ?MakeDefaultPriv@CAssocHandler@@UEAAJE@Z @ 0x18028B2D0 (-MakeDefaultPriv@CAssocHandler@@UEAAJE@Z.c)
 * Callees:
 *     _TlgKeywordOn @ 0x1800AC5E0 (_TlgKeywordOn.c)
 *     ??I?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAUHKEY__@@XZ @ 0x1800B1404 (--I-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@Y.c)
 *     _TlgWrite @ 0x180123BF0 (_TlgWrite.c)
 *     _TlgCreateWsz @ 0x180123CAC (_TlgCreateWsz.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     _alloca_probe @ 0x180175380 (_alloca_probe.c)
 */

void __fastcall DefaultAssocTelemetry::ChangeDefaultBrowser::LogMSEdgeInfo(
        DefaultAssocTelemetry::ChangeDefaultBrowser *this)
{
  HKEY *phkResult; // rax
  __int64 v3; // r11
  __int64 v4; // r11
  TraceLoggingHProvider v5; // r10
  DWORD pcbData; // [rsp+40h] [rbp-C0h] BYREF
  DWORD pdwType; // [rsp+44h] [rbp-BCh] BYREF
  HKEY hkey; // [rsp+48h] [rbp-B8h] BYREF
  _BYTE v9[32]; // [rsp+50h] [rbp-B0h] BYREF
  _BYTE v10[16]; // [rsp+70h] [rbp-90h] BYREF
  _BYTE v11[16]; // [rsp+80h] [rbp-80h] BYREF
  _BYTE v12[16]; // [rsp+90h] [rbp-70h] BYREF
  _BYTE v13[16]; // [rsp+A0h] [rbp-60h] BYREF
  WCHAR v14[40]; // [rsp+B0h] [rbp-50h] BYREF
  WCHAR v15[120]; // [rsp+100h] [rbp+0h] BYREF
  WCHAR pvData[120]; // [rsp+1F0h] [rbp+F0h] BYREF
  WCHAR pwsz[2088]; // [rsp+2E0h] [rbp+1E0h] BYREF

  hkey = 0LL;
  pwsz[0] = 0;
  pvData[0] = 0;
  v15[0] = 0;
  v14[0] = 0;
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
    RegGetValueW(hkey, 0LL, L"NewTabPageFlightUrlKind", 0x20000002u, &pdwType, v14, &pcbData);
  }
  v3 = *((_QWORD *)this + 6);
  if ( **(_DWORD **)(v3 + 40) > 5u && TlgKeywordOn(*(TraceLoggingHProvider *)(v3 + 40), 0x800000000000uLL) )
  {
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v10, pwsz);
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v11, pvData);
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v12, v15);
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v13, v14);
    TlgWrite(v5, &unk_180645FF0, (LPCGUID)(v4 + 8), 0LL, 6u, (EVENT_DATA_DESCRIPTOR *)v9);
  }
  if ( hkey )
    RegCloseKey(hkey);
}
