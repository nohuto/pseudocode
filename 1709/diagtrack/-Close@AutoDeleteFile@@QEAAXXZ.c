/*
 * XREFs of ?Close@AutoDeleteFile@@QEAAXXZ @ 0x18007D86C
 * Callers:
 *     ??1AutoDeleteFile@@QEAA@XZ @ 0x18007C938 (--1AutoDeleteFile@@QEAA@XZ.c)
 *     ?ConvertScenariosToXml@SettingsDownloader@Diagnostics@Microsoft@@CAJPEBGPEAXK@Z @ 0x18007E46C (-ConvertScenariosToXml@SettingsDownloader@Diagnostics@Microsoft@@CAJPEBGPEAXK@Z.c)
 *     ?PerformNamespaceDownload@SettingsManager@Diagnostics@Microsoft@@QEAAJAEAVSettingsEndpoint@23@AEB_KAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEA_NPEAXAEAV?$shared_ptr@VCHttpRequest@@@6@@Z @ 0x1800889A8 (-PerformNamespaceDownload@SettingsManager@Diagnostics@Microsoft@@QEAAJAEAVSettingsEndpoint@23@AE.c)
 *     ?PersistDownload@SettingsDownloader@Diagnostics@Microsoft@@SAJ_N0AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@1AEAVAutoDeleteFile@@@Z @ 0x18008A7EC (-PersistDownload@SettingsDownloader@Diagnostics@Microsoft@@SAJ_N0AEBV-$basic_string@GU-$char_tra.c)
 * Callees:
 *     <none>
 */

void __fastcall AutoDeleteFile::Close(AutoDeleteFile *this)
{
  void **v1; // rbx
  char *v2; // r10
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+30h] [rbp-18h] BYREF

  v1 = (void **)((char *)this + 8);
  v2 = (char *)*((_QWORD *)this + 1);
  if ( (unsigned __int64)(v2 - 1) <= 0xFFFFFFFFFFFFFFFDuLL && !*(_BYTE *)this )
    NtSetInformationFile(
      v2,
      &IoStatusBlock,
      &`AutoDeleteFile::MarkFileForDelete'::`2'::disposition,
      1u,
      FileDispositionInformation);
  wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
    v1,
    (void *)0xFFFFFFFFFFFFFFFFLL);
}
