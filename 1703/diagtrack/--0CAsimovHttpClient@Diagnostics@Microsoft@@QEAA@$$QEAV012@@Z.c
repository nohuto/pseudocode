/*
 * XREFs of ??0CAsimovHttpClient@Diagnostics@Microsoft@@QEAA@$$QEAV012@@Z @ 0x18001AA04
 * Callers:
 *     ??0EndpointState@CAsimovUploader@Diagnostics@Microsoft@@QEAA@$$QEAU0123@@Z @ 0x180071C98 (--0EndpointState@CAsimovUploader@Diagnostics@Microsoft@@QEAA@$$QEAU0123@@Z.c)
 * Callees:
 *     ??0?$CDynamicConfig@K@Diagnostics@Microsoft@@QEAA@$$QEAV012@@Z @ 0x18001B5C0 (--0-$CDynamicConfig@K@Diagnostics@Microsoft@@QEAA@$$QEAV012@@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@$$QEAV01@@Z @ 0x180046ED0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@$$QEAV01@@Z.c)
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall Microsoft::Diagnostics::CAsimovHttpClient::CAsimovHttpClient(__int64 a1, __int64 a2)
{
  std::wstring::wstring(a1, a2);
  std::wstring::wstring(a1 + 32, a2 + 32);
  std::wstring::wstring(a1 + 64, a2 + 64);
  *(_DWORD *)(a1 + 96) = *(_DWORD *)(a2 + 96);
  *(_WORD *)(a1 + 100) = *(_WORD *)(a2 + 100);
  std::wstring::wstring(a1 + 104, a2 + 104);
  *(_QWORD *)(a1 + 136) = *(_QWORD *)(a2 + 136);
  *(_QWORD *)(a2 + 136) = 0LL;
  Microsoft::Diagnostics::CDynamicConfig<unsigned long>::CDynamicConfig<unsigned long>((struct Microsoft::Diagnostics::ISettingReceiver *)(a1 + 144));
  Microsoft::Diagnostics::CDynamicConfig<unsigned long>::CDynamicConfig<unsigned long>((struct Microsoft::Diagnostics::ISettingReceiver *)(a1 + 368));
  Microsoft::Diagnostics::CDynamicConfig<unsigned long>::CDynamicConfig<unsigned long>((struct Microsoft::Diagnostics::ISettingReceiver *)(a1 + 592));
  Microsoft::Diagnostics::CDynamicConfig<unsigned long>::CDynamicConfig<unsigned long>((struct Microsoft::Diagnostics::ISettingReceiver *)(a1 + 816));
  return a1;
}
