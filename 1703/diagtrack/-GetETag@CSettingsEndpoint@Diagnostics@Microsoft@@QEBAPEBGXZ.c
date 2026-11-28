/*
 * XREFs of ?GetETag@CSettingsEndpoint@Diagnostics@Microsoft@@QEBAPEBGXZ @ 0x18000815C
 * Callers:
 *     ?PerformDownload@CSettingsDownloader@Diagnostics@Microsoft@@SAJAEBVCSettingsEndpoint@23@_NQEBGAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@3AEAVCAutoDeleteFile@@AEAVCWideStringStream@23@AEAV?$shared_ptr@VCHttpRequest@@@6@PEAVCHttpRequestProxyWrapper@CProxyConfig@23@PEAX1KKKK@Z @ 0x180005F34 (-PerformDownload@CSettingsDownloader@Diagnostics@Microsoft@@SAJAEBVCSettingsEndpoint@23@_NQEBGAE.c)
 *     ?PerformNamespaceDownload@CSettingsManager@Diagnostics@Microsoft@@QEAAJAEAVCSettingsEndpoint@23@AEB_KAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEA_NPEAXAEAV?$shared_ptr@VCHttpRequest@@@6@@Z @ 0x18002EE14 (-PerformNamespaceDownload@CSettingsManager@Diagnostics@Microsoft@@QEAAJAEAVCSettingsEndpoint@23@.c)
 * Callees:
 *     <none>
 */

const unsigned __int16 *__fastcall Microsoft::Diagnostics::CSettingsEndpoint::GetETag(
        Microsoft::Diagnostics::CSettingsEndpoint *this)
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
