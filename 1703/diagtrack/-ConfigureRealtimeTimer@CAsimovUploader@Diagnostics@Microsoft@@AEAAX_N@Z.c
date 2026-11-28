/*
 * XREFs of ?ConfigureRealtimeTimer@CAsimovUploader@Diagnostics@Microsoft@@AEAAX_N@Z @ 0x1800254CC
 * Callers:
 *     ?NotifySettingUpdate@CAsimovUploader@Diagnostics@Microsoft@@UEAAXXZ @ 0x180022A50 (-NotifySettingUpdate@CAsimovUploader@Diagnostics@Microsoft@@UEAAXXZ.c)
 *     ??0CAsimovUploader@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800257F4 (--0CAsimovUploader@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ?RegisterConditionalTimer@CSystemStateManager@Diagnostics@Microsoft@@QEAAXPEAXPEBG@Z @ 0x18000C4BC (-RegisterConditionalTimer@CSystemStateManager@Diagnostics@Microsoft@@QEAAXPEAXPEBG@Z.c)
 *     ?ConfigureTimer@CSystemStateManager@Diagnostics@Microsoft@@QEAAXPEAXAEBUConfig@CConditionalTimer@23@@Z @ 0x18000C5A0 (-ConfigureTimer@CSystemStateManager@Diagnostics@Microsoft@@QEAAXPEAXAEBUConfig@CConditionalTimer.c)
 *     ?try_create@?$event_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAX$0A@$$T@details@wil@@@details@wil@@Uerr_exception_policy@3@@wil@@QEAA_NW4EventOptions@2@PEBGPEAU_SECURITY_ATTRIBUTES@@PEA_N@Z @ 0x1800176A8 (-try_create@-$event_t@V-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@Z$1-CloseHandle@details@.c)
 *     ?UpdateConfigFromSettings@CConditionalTimer@Diagnostics@Microsoft@@SAXPEBGAEAUConfig@123@@Z @ 0x18006D8C0 (-UpdateConfigFromSettings@CConditionalTimer@Diagnostics@Microsoft@@SAXPEBGAEAUConfig@123@@Z.c)
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800CFD90 (-Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

void __fastcall Microsoft::Diagnostics::CAsimovUploader::ConfigureRealtimeTimer(void **this, char a2)
{
  const char *v3; // r9
  _QWORD v4[2]; // [rsp+30h] [rbp-38h] BYREF
  int v5; // [rsp+40h] [rbp-28h]
  int v6; // [rsp+44h] [rbp-24h]
  int v7; // [rsp+48h] [rbp-20h]
  int v8; // [rsp+4Ch] [rbp-1Ch]
  int v9; // [rsp+50h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  if ( a2 )
  {
    if ( !wil::event_t<wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,0,std::nullptr_t>>,wil::err_exception_policy>::try_create(
            (__int64)(this + 4),
            0,
            0LL,
            0LL) )
    {
      wil::details::in1diag3::Throw_GetLastError(
        retaddr,
        (void *)0x15CC,
        (unsigned int)"internal\\sdk\\inc\\wil\\ResultMacros.h",
        v3);
      JUMPOUT(0x1800A4EDELL);
    }
    Microsoft::Diagnostics::CSystemStateManager::RegisterConditionalTimer(
      *((void ****)&xmmword_18024C558 + 1),
      this[4],
      L"RealtimeEventUploadTimer");
  }
  v9 = 0;
  v8 = 3600000;
  v4[0] = 0x3E8000003E8LL;
  v4[1] = 0x3E8000003E8LL;
  v6 = 1000;
  v5 = 1000;
  v7 = 1000;
  Microsoft::Diagnostics::CConditionalTimer::UpdateConfigFromSettings(
    L"RealtimeTimer",
    (struct Microsoft::Diagnostics::CConditionalTimer::Config *)v4);
  Microsoft::Diagnostics::CSystemStateManager::ConfigureTimer(
    *((Microsoft::Diagnostics::CSystemStateManager **)&xmmword_18024C558 + 1),
    this[4],
    (const struct Microsoft::Diagnostics::CConditionalTimer::Config *)v4);
}
