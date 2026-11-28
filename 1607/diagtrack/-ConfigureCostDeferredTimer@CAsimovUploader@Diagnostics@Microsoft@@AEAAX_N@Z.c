/*
 * XREFs of ?ConfigureCostDeferredTimer@CAsimovUploader@Diagnostics@Microsoft@@AEAAX_N@Z @ 0x18000CDF8
 * Callers:
 *     ?NotifySettingUpdate@CAsimovUploader@Diagnostics@Microsoft@@UEAAXXZ @ 0x18000B1B0 (-NotifySettingUpdate@CAsimovUploader@Diagnostics@Microsoft@@UEAAXXZ.c)
 *     ??0CAsimovUploader@Diagnostics@Microsoft@@QEAA@XZ @ 0x18000D078 (--0CAsimovUploader@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ?try_create@?$event_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAX$0A@$$T@details@wil@@@details@wil@@Uerr_exception_policy@3@@wil@@QEAA_NW4EventOptions@2@PEBGPEAU_SECURITY_ATTRIBUTES@@PEA_N@Z @ 0x180006658 (-try_create@-$event_t@V-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@Z$1-CloseHandle@details@.c)
 *     ?RegisterConditionalTimer@CSystemStateManager@Diagnostics@Microsoft@@QEAAXPEAXPEBG@Z @ 0x180016EC8 (-RegisterConditionalTimer@CSystemStateManager@Diagnostics@Microsoft@@QEAAXPEAXPEBG@Z.c)
 *     ?ConfigureTimer@CSystemStateManager@Diagnostics@Microsoft@@QEAAXPEAXAEBUConfig@CConditionalTimer@23@@Z @ 0x180016FAC (-ConfigureTimer@CSystemStateManager@Diagnostics@Microsoft@@QEAAXPEAXAEBUConfig@CConditionalTimer.c)
 *     ?UpdateConfigFromSettings@CConditionalTimer@Diagnostics@Microsoft@@SAXPEBGAEAUConfig@123@@Z @ 0x180036A6C (-UpdateConfigFromSettings@CConditionalTimer@Diagnostics@Microsoft@@SAXPEBGAEAUConfig@123@@Z.c)
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18005283C (-Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

void __fastcall Microsoft::Diagnostics::CAsimovUploader::ConfigureCostDeferredTimer(wil::details **this, char a2)
{
  const char *v3; // r9
  _DWORD v4[10]; // [rsp+30h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  if ( a2 )
  {
    if ( !wil::event_t<wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,0,std::nullptr_t>>,wil::err_exception_policy>::try_create(
            this + 3,
            0,
            0LL,
            0LL) )
    {
      wil::details::in1diag3::Throw_GetLastError(
        retaddr,
        (void *)0x14BD,
        (unsigned int)"internal\\sdk\\inc\\wil\\ResultMacros.h",
        v3);
      JUMPOUT(0x1800633A0LL);
    }
    Microsoft::Diagnostics::CSystemStateManager::RegisterConditionalTimer(
      xmmword_1801CF040,
      this[3],
      L"CostDeferredUploadTimer");
  }
  v4[4] = -1;
  v4[0] = 900000;
  v4[3] = -1;
  v4[6] = 900000;
  v4[1] = 14400000;
  v4[2] = 14400000;
  v4[5] = 14400000;
  Microsoft::Diagnostics::CConditionalTimer::UpdateConfigFromSettings(
    L"CostDeferredTimer",
    (struct Microsoft::Diagnostics::CConditionalTimer::Config *)v4);
  Microsoft::Diagnostics::CSystemStateManager::ConfigureTimer(
    xmmword_1801CF040,
    this[3],
    (const struct Microsoft::Diagnostics::CConditionalTimer::Config *)v4);
}
