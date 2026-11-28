/*
 * XREFs of ?Close@CAutoDeleteFile@@QEAAXXZ @ 0x180012208
 * Callers:
 *     ??1CAutoDeleteFile@@QEAA@XZ @ 0x180013854 (--1CAutoDeleteFile@@QEAA@XZ.c)
 *     ?Attach@CAutoDeleteFile@@QEAAXPEAX@Z @ 0x180013880 (-Attach@CAutoDeleteFile@@QEAAXPEAX@Z.c)
 *     ?PersistDownload@CSettingsDownloader@Diagnostics@Microsoft@@SAJ_N0AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@1AEAVCAutoDeleteFile@@@Z @ 0x18007E380 (-PersistDownload@CSettingsDownloader@Diagnostics@Microsoft@@SAJ_N0AEBV-$basic_string@GU-$char_tr.c)
 *     ?ConvertScenariosToXml@Utils@Diagnostics@Microsoft@@SAJPEBGPEAXK@Z @ 0x18007E47C (-ConvertScenariosToXml@Utils@Diagnostics@Microsoft@@SAJPEBGPEAXK@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CAutoDeleteFile::Close(CAutoDeleteFile *this)
{
  void *v2; // rcx
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+30h] [rbp-18h] BYREF

  v2 = (void *)*((_QWORD *)this + 2);
  if ( v2 != (void *)-1LL && !*(_BYTE *)this )
    NtSetInformationFile(
      v2,
      &IoStatusBlock,
      &`CAutoDeleteFile::MarkFileForDelete'::`2'::disposition,
      1u,
      FileDispositionInformation);
  Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HANDLETraits>::Close((__int64)this + 8);
}
