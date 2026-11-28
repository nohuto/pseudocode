/*
 * XREFs of ?ReadRealtimeUploadTimerConfig@CAsimovUploader@Diagnostics@Microsoft@@QEAAXAEAUConfig@CConditionalTimer@23@@Z @ 0x18000AD8C
 * Callers:
 *     ?NotifySettingUpdate@CAsimovUploader@Diagnostics@Microsoft@@UEAAXXZ @ 0x18000B530 (-NotifySettingUpdate@CAsimovUploader@Diagnostics@Microsoft@@UEAAXXZ.c)
 *     ??0CAsimovUploader@Diagnostics@Microsoft@@QEAA@KKKKAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180014280 (--0CAsimovUploader@Diagnostics@Microsoft@@QEAA@KKKKAEBV-$basic_string@GU-$char_traits@G@std@@V-$.c)
 * Callees:
 *     ?UpdateConfigFromSettings@CConditionalTimer@Diagnostics@Microsoft@@SAXPEBGAEAUConfig@123@_N@Z @ 0x180030F0C (-UpdateConfigFromSettings@CConditionalTimer@Diagnostics@Microsoft@@SAXPEBGAEAUConfig@123@_N@Z.c)
 */

void __fastcall Microsoft::Diagnostics::CAsimovUploader::ReadRealtimeUploadTimerConfig(
        Microsoft::Diagnostics::CAsimovUploader *this,
        struct Microsoft::Diagnostics::CConditionalTimer::Config *a2)
{
  int v4; // eax

  *(_DWORD *)a2 = *((_DWORD *)this + 5);
  *((_DWORD *)a2 + 1) = *((_DWORD *)this + 5);
  *((_DWORD *)a2 + 3) = *((_DWORD *)this + 5);
  v4 = *((_DWORD *)this + 5);
  *((_DWORD *)a2 + 5) = 0;
  *((_DWORD *)a2 + 2) = v4;
  Microsoft::Diagnostics::CConditionalTimer::UpdateConfigFromSettings(L"RealtimeTimer", a2, 1);
  *((_DWORD *)a2 + 4) = *((_DWORD *)this + 5);
}
