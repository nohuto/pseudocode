/*
 * XREFs of ?Get@?$CDynamicConfig@_K@Diagnostics@Microsoft@@QEBAAEB_KXZ @ 0x1800485DC
 * Callers:
 *     ??0CAsimovUploader@Diagnostics@Microsoft@@QEAA@XZ @ 0x18000D078 (--0CAsimovUploader@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?CanUpload@CBandwidthMonitor@Diagnostics@Microsoft@@QEAA_N_K@Z @ 0x18008C484 (-CanUpload@CBandwidthMonitor@Diagnostics@Microsoft@@QEAA_N_K@Z.c)
 *     ?OnUsageChange@CSevilleBandwidthMonitor@Diagnostics@Microsoft@@MEAAXXZ @ 0x18008C5C0 (-OnUsageChange@CSevilleBandwidthMonitor@Diagnostics@Microsoft@@MEAAXXZ.c)
 * Callees:
 *     ?handle_wait@wil@@YA_NPEAXK@Z @ 0x18000FA08 (-handle_wait@wil@@YA_NPEAXK@Z.c)
 *     ?compare_exchange_strong@_Atomic_bool@std@@QEAA_NAEA_N_NW4memory_order@2@@Z @ 0x18000FA38 (-compare_exchange_strong@_Atomic_bool@std@@QEAA_NAEA_N_NW4memory_order@2@@Z.c)
 *     ?RegisterForValueChangeNotifications@Utils@Diagnostics@Microsoft@@SAJPEAXPEAUHKEY__@@PEBGAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@K@Z @ 0x180015DCC (-RegisterForValueChangeNotifications@Utils@Diagnostics@Microsoft@@SAJPEAXPEAUHKEY__@@PEBGAEAV-$u.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180016A04 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetRegistryKeyQWORD@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEA_K@Z @ 0x180019D9C (-GetRegistryKeyQWORD@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEA_K@Z.c)
 *     ?NotifySettingUpdateInternal@?$CDynamicConfig@_K@Diagnostics@Microsoft@@AEBA_NXZ @ 0x1800485A0 (-NotifySettingUpdateInternal@-$CDynamicConfig@_K@Diagnostics@Microsoft@@AEBA_NXZ.c)
 */

__int64 __fastcall Microsoft::Diagnostics::CDynamicConfig<unsigned __int64>::Get(__int64 a1)
{
  wil *v2; // rcx
  HKEY v4; // rcx
  const WCHAR *v5; // r8
  const WCHAR *v6; // rdi
  const unsigned __int16 *v7; // rdx
  int v8; // eax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  char v10; // [rsp+40h] [rbp+8h] BYREF
  unsigned __int64 v11; // [rsp+48h] [rbp+10h] BYREF

  v10 = 1;
  if ( std::_Atomic_bool::compare_exchange_strong(a1 + 72, (__int64)&v10)
    && _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_1801CEF90, 0LL, 0LL) )
  {
    if ( Microsoft::Diagnostics::CDynamicConfig<unsigned __int64>::NotifySettingUpdateInternal(a1) )
      return a1 + 8;
    *(_QWORD *)(a1 + 8) = *(_QWORD *)(a1 + 24);
  }
  v2 = *(wil **)(a1 + 144);
  if ( v2 )
  {
    if ( (unsigned __int8)wil::handle_wait(v2, 0LL) )
    {
      v5 = (const WCHAR *)(a1 + 112);
      if ( *(_QWORD *)(a1 + 136) >= 8uLL )
        v5 = *(const WCHAR **)v5;
      v6 = (const WCHAR *)(a1 + 80);
      if ( *(_QWORD *)(a1 + 104) < 8uLL )
        v7 = (const unsigned __int16 *)(a1 + 80);
      else
        v7 = *(const unsigned __int16 **)v6;
      if ( (int)Microsoft::Diagnostics::Utils::GetRegistryKeyQWORD(v4, v7, v5, &v11) >= 0 )
        *(_QWORD *)(a1 + 16) = v11;
      if ( *(_QWORD *)(a1 + 104) >= 8uLL )
        v6 = *(const WCHAR **)v6;
      v8 = Microsoft::Diagnostics::Utils::RegisterForValueChangeNotifications(
             *(HANDLE *)(a1 + 144),
             HKEY_LOCAL_MACHINE,
             v6,
             (HKEY *)(a1 + 152));
      if ( v8 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x14C,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\dynamicconfig.cpp",
          (const char *)(unsigned int)v8);
    }
    *(_QWORD *)(a1 + 8) = *(_QWORD *)(a1 + 16);
  }
  return a1 + 8;
}
