/*
 * XREFs of ?ToLowercase@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18003ABD0
 * Callers:
 *     ?CalculateCommandLineHash@CAppIdMetadata@Diagnostics@Microsoft@@CAKAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18003AA50 (-CalculateCommandLineHash@CAppIdMetadata@Diagnostics@Microsoft@@CAKAEBV-$basic_string@GU-$char_t.c)
 *     ?InlineUpdate@CAppIdMetadata@Diagnostics@Microsoft@@QEAAXAEBV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@Z @ 0x180058100 (-InlineUpdate@CAppIdMetadata@Diagnostics@Microsoft@@QEAAXAEBV-$shared_ptr@VITrigger@Diagnostics@.c)
 *     ?GetPathlessProcessName@CGetMemoryInfoAction@Diagnostics@Microsoft@@CA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAU_SYSTEM_PROCESS_INFORMATION@@@Z @ 0x1800E4B10 (-GetPathlessProcessName@CGetMemoryInfoAction@Diagnostics@Microsoft@@CA-AV-$basic_string@GU-$char.c)
 *     ?Parse@CGetMemoryInfoAction@Diagnostics@Microsoft@@UEAAJAEAVCXMLFacade@23@PEAVCParsingErrorInfo@23@@Z @ 0x1800E4BE0 (-Parse@CGetMemoryInfoAction@Diagnostics@Microsoft@@UEAAJAEAVCXMLFacade@23@PEAVCParsingErrorInfo@.c)
 *     ?Parse@CRunExeWithArgsAction@Diagnostics@Microsoft@@UEAAJAEAVCXMLFacade@23@PEAVCParsingErrorInfo@23@@Z @ 0x1800FAFD0 (-Parse@CRunExeWithArgsAction@Diagnostics@Microsoft@@UEAAJAEAVCXMLFacade@23@PEAVCParsingErrorInfo.c)
 * Callees:
 *     <none>
 */

__int16 __fastcall Microsoft::Diagnostics::Utils::ToLowercase(__int64 *a1)
{
  __int64 *v1; // rsi
  unsigned __int64 v2; // rcx
  char *v3; // rbx
  __int64 *v4; // rdx
  unsigned __int64 v5; // rax
  __int64 v6; // rdi
  unsigned __int64 v7; // rbp
  __int64 v8; // rsi

  v1 = a1;
  v2 = a1[3];
  if ( v2 < 8 )
    v3 = (char *)v1;
  else
    v3 = (char *)*v1;
  if ( v2 < 8 )
    v4 = v1;
  else
    v4 = (__int64 *)*v1;
  v5 = (unsigned __int64)v4 + 2 * v1[2];
  if ( v2 >= 8 )
    v1 = (__int64 *)*v1;
  if ( v1 != (__int64 *)v5 )
  {
    v6 = 0LL;
    v7 = (v5 - (unsigned __int64)v1 + 1) >> 1;
    if ( (unsigned __int64)v1 > v5 )
      v7 = 0LL;
    if ( v7 )
    {
      v8 = (char *)v1 - v3;
      do
      {
        LOWORD(v5) = towlower(*(_WORD *)&v3[v8]);
        ++v6;
        *(_WORD *)v3 = v5;
        v3 += 2;
      }
      while ( v6 != v7 );
    }
  }
  return v5;
}
