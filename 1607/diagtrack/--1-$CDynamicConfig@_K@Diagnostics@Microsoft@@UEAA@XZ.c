/*
 * XREFs of ??1?$CDynamicConfig@_K@Diagnostics@Microsoft@@UEAA@XZ @ 0x180048634
 * Callers:
 *     ??0CAsimovUploader@Diagnostics@Microsoft@@QEAA@XZ @ 0x18000D078 (--0CAsimovUploader@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     _Microsoft::Diagnostics::CAsimovUploader::CAsimovUploader_::_1_::dtor$28 @ 0x1800552C7 (_Microsoft--Diagnostics--CAsimovUploader--CAsimovUploader_--_1_--dtor$28.c)
 *     _Microsoft::Diagnostics::CAsimovUploader::CAsimovUploader_::_1_::dtor$31 @ 0x1800552EB (_Microsoft--Diagnostics--CAsimovUploader--CAsimovUploader_--_1_--dtor$31.c)
 *     ??1CBandwidthMonitor@Diagnostics@Microsoft@@UEAA@XZ @ 0x18008C1DC (--1CBandwidthMonitor@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     _Microsoft::Diagnostics::CBandwidthMonitor::_CBandwidthMonitor_::_1_::dtor$2 @ 0x18008C249 (_Microsoft--Diagnostics--CBandwidthMonitor--_CBandwidthMonitor_--_1_--dtor$2.c)
 *     ??_G?$CDynamicConfig@_K@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1800A8100 (--_G-$CDynamicConfig@_K@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18002DD50 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ?CloseHandle@details@wil@@YAXPEAX@Z @ 0x18004E3D8 (-CloseHandle@details@wil@@YAXPEAX@Z.c)
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x1800809E8 (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     ?UnregisterSettingsReceiver@CSettingsManager@Diagnostics@Microsoft@@QEAAXPEAVISettingReceiver@23@@Z @ 0x1800A7408 (-UnregisterSettingsReceiver@CSettingsManager@Diagnostics@Microsoft@@QEAAXPEAVISettingReceiver@23.c)
 */

// Hidden C++ exception states: #wind=6
void **__fastcall Microsoft::Diagnostics::CDynamicConfig<unsigned __int64>::~CDynamicConfig<unsigned __int64>(
        struct Microsoft::Diagnostics::ISettingReceiver *a1,
        void *a2)
{
  HKEY v3; // rcx
  wil::details *v4; // rcx
  void **result; // rax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  *(_QWORD *)a1 = &Microsoft::Diagnostics::CDynamicConfig<unsigned __int64>::`vftable';
  if ( *((_BYTE *)a1 + 32) )
  {
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_1801CEF90, 0LL, 0LL) )
      Microsoft::Diagnostics::CSettingsManager::UnregisterSettingsReceiver(xmmword_1801CEF90, a1);
    else
      wil::details::in1diag3::Log_Hr(
        retaddr,
        (void *)0xFB,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\dynamicconfig.cpp",
        (const char *)0x15,
        -2);
  }
  v3 = (HKEY)*((_QWORD *)a1 + 19);
  if ( v3 )
    RegCloseKey(v3);
  v4 = (wil::details *)*((_QWORD *)a1 + 18);
  if ( v4 )
    wil::details::CloseHandle(v4, a2);
  std::wstring::_Tidy((_QWORD *)a1 + 14, 1, 0LL);
  std::wstring::_Tidy((_QWORD *)a1 + 10, 1, 0LL);
  std::wstring::_Tidy((_QWORD *)a1 + 5, 1, 0LL);
  result = &Microsoft::Diagnostics::ISettingReceiver::`vftable';
  *(_QWORD *)a1 = &Microsoft::Diagnostics::ISettingReceiver::`vftable';
  return result;
}
