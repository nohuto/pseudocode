/*
 * XREFs of ?Close@CAutoDeleteFile@@QEAAXXZ @ 0x180048EF0
 * Callers:
 *     ??1CAutoDeleteFile@@QEAA@XZ @ 0x180048EBC (--1CAutoDeleteFile@@QEAA@XZ.c)
 *     ?ConvertScenariosToXml@Utils@Diagnostics@Microsoft@@SAJPEBGPEAXK@Z @ 0x18009F944 (-ConvertScenariosToXml@Utils@Diagnostics@Microsoft@@SAJPEBGPEAXK@Z.c)
 *     ?PersistDownload@CSettingsDownloader@Diagnostics@Microsoft@@SAJ_N0AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@1AEAVCAutoDeleteFile@@@Z @ 0x1800A43B8 (-PersistDownload@CSettingsDownloader@Diagnostics@Microsoft@@SAJ_N0AEBV-$basic_string@GU-$char_tr.c)
 * Callees:
 *     <none>
 */

void __fastcall CAutoDeleteFile::Close(CAutoDeleteFile *this)
{
  char *v1; // rbx
  char *v2; // r10
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+30h] [rbp-18h] BYREF

  v1 = (char *)this + 8;
  v2 = (char *)*((_QWORD *)this + 1);
  if ( (unsigned __int64)(v2 - 1) <= 0xFFFFFFFFFFFFFFFDuLL && !*(_BYTE *)this )
    NtSetInformationFile(
      v2,
      &IoStatusBlock,
      &`CAutoDeleteFile::MarkFileForDelete'::`2'::disposition,
      1u,
      FileDispositionInformation);
  wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
    v1,
    -1LL);
}
