/*
 * XREFs of ?GetETag@SettingsEndpoint@Diagnostics@Microsoft@@QEBAPEBGXZ @ 0x1800820D4
 * Callers:
 *     ?PerformDownload@SettingsDownloader@Diagnostics@Microsoft@@SAJW4OneSettingsVersion@23@AEBVSettingsEndpoint@23@_NQEBGAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@4AEAVAutoDeleteFile@@AEAVWideStringStream@23@AEAV?$shared_ptr@VCHttpRequest@@@7@2KKKK@Z @ 0x180088324 (-PerformDownload@SettingsDownloader@Diagnostics@Microsoft@@SAJW4OneSettingsVersion@23@AEBVSettin.c)
 *     ?PerformNamespaceDownload@SettingsManager@Diagnostics@Microsoft@@QEAAJAEAVSettingsEndpoint@23@AEB_KAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEA_NPEAXAEAV?$shared_ptr@VCHttpRequest@@@6@@Z @ 0x1800889A8 (-PerformNamespaceDownload@SettingsManager@Diagnostics@Microsoft@@QEAAJAEAVSettingsEndpoint@23@AE.c)
 * Callees:
 *     <none>
 */

const unsigned __int16 *__fastcall Microsoft::Diagnostics::SettingsEndpoint::GetETag(
        Microsoft::Diagnostics::SettingsEndpoint *this)
{
  const unsigned __int16 *result; // rax

  result = 0LL;
  if ( *((_QWORD *)this + 12) )
  {
    result = (const unsigned __int16 *)((char *)this + 80);
    if ( *((_QWORD *)this + 13) >= 8uLL )
      return *(const unsigned __int16 **)result;
  }
  return result;
}
