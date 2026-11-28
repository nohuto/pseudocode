/*
 * XREFs of ?GetLastPersistedEventTime@CAsimovUploader@Diagnostics@Microsoft@@QEBA_KXZ @ 0x18007D018
 * Callers:
 *     ?DownloadSettingsForNamespace@CSettingsManager@Diagnostics@Microsoft@@AEAAJAEAVCSettingsEndpoint@23@AEB_KAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEA_NPEAXAEAV?$shared_ptr@VCHttpRequest@@@6@@Z @ 0x180030510 (-DownloadSettingsForNamespace@CSettingsManager@Diagnostics@Microsoft@@AEAAJAEAVCSettingsEndpoint.c)
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall Microsoft::Diagnostics::CAsimovUploader::GetLastPersistedEventTime(
        Microsoft::Diagnostics::CAsimovUploader *this)
{
  return *((_QWORD *)this + 13);
}
