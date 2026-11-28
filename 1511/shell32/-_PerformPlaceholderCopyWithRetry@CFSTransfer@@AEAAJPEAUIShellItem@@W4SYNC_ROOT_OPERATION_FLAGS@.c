/*
 * XREFs of ?_PerformPlaceholderCopyWithRetry@CFSTransfer@@AEAAJPEAUIShellItem@@W4SYNC_ROOT_OPERATION_FLAGS@FilePlaceholderHelper@Internal@Windows@@K@Z @ 0x18043E5B0
 * Callers:
 *     ?CopyItem@CFSTransfer@@UEAAJPEAUIShellItem@@0PEBGKW4COPY_ITEM_FLAGS@@PEAPEAU2@@Z @ 0x180436C80 (-CopyItem@CFSTransfer@@UEAAJPEAUIShellItem@@0PEBGKW4COPY_ITEM_FLAGS@@PEAPEAU2@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x1800093C0 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?IShellItem_IsAvailableOnlineOnly@@YA_NPEAUIShellItem@@@Z @ 0x1803E2DAC (-IShellItem_IsAvailableOnlineOnly@@YA_NPEAUIShellItem@@@Z.c)
 *     ??$MakeAndInitialize@VCFilePlaceholderDownloadCallback@@V1@QEAVCFSTransfer@@@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@VCFilePlaceholderDownloadCallback@@@WRL@Microsoft@@@012@$$QEBQEAVCFSTransfer@@@Z @ 0x180435AB8 (--$MakeAndInitialize@VCFilePlaceholderDownloadCallback@@V1@QEAVCFSTransfer@@@Detail_ea_180435AB8.c)
 *     ?_CopyFilePlaceholderToNewFileAndWait@CFSTransfer@@AEAAJPEBG0PEAUIFilePlaceholder@@PEAVCFilePlaceholderDownloadCallback@@KW4FILL_PRIMARY_STREAM_CREATESTREAM_TYPE@FilePlaceholderHelper@Internal@Windows@@W4SYNC_ROOT_OPERATION_FLAGS@567@@Z @ 0x18043A5C8 (-_CopyFilePlaceholderToNewFileAndWait@CFSTransfer@@AEAAJPEBG0PEAUIFilePlaceholder@@PEAVCFilePlac.c)
 *     ?_HandleBaseApiErrorsDest@CFSTransfer@@AEAAJJK@Z @ 0x18043C67C (-_HandleBaseApiErrorsDest@CFSTransfer@@AEAAJJK@Z.c)
 *     ?_ShouldRetryCopy@CFSTransfer@@AEAAJJK@Z @ 0x18043F544 (-_ShouldRetryCopy@CFSTransfer@@AEAAJJK@Z.c)
 */

__int64 __fastcall CFSTransfer::_PerformPlaceholderCopyWithRetry(
        __int64 a1,
        struct IShellItem *a2,
        int a3,
        unsigned int a4)
{
  int ShouldRetryCopy; // edi
  __int64 v9; // rcx
  int v10; // eax
  __int64 v11; // rcx
  DWORD FileAttributesW; // eax
  int v13; // ebx
  __int64 v15; // [rsp+28h] [rbp-38h]
  struct ITransferAdviseSink *v16; // [rsp+40h] [rbp-20h] BYREF
  __int64 v17; // [rsp+48h] [rbp-18h] BYREF
  void **v18; // [rsp+50h] [rbp-10h] BYREF

  do
  {
    v17 = 0LL;
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v17);
    ShouldRetryCopy = (*(__int64 (__fastcall **)(_QWORD, _QWORD, const GUID *, GUID *, __int64 *))(**(_QWORD **)(a1 + 176)
                                                                                                 + 24LL))(
                        *(_QWORD *)(a1 + 176),
                        0LL,
                        &BHID_FilePlaceholder,
                        &GUID_e6240d00_fecd_40b1_a7e4_8ed12ca335fd,
                        &v17);
    if ( ShouldRetryCopy < 0 )
      goto LABEL_11;
    v18 = 0LL;
    v16 = (struct ITransferAdviseSink *)a1;
    ShouldRetryCopy = Microsoft::WRL::Details::MakeAndInitialize<CFilePlaceholderDownloadCallback,CFilePlaceholderDownloadCallback,CFSTransfer * const>(
                        (__int64 *)&v18,
                        &v16);
    if ( ShouldRetryCopy >= 0 )
    {
      v10 = CFSTransfer::_CopyFilePlaceholderToNewFileAndWait(
              v9,
              *(_QWORD *)(a1 + 184),
              *(_QWORD *)(a1 + 240),
              v17,
              v18,
              v15,
              ((unsigned __int8)a4 >> 1) & 1,
              a3);
      ShouldRetryCopy = v10;
      if ( v10 >= 0
        || (ShouldRetryCopy = CFSTransfer::_ShouldRetryCopy((CFSTransfer *)a1, v10, a4), ShouldRetryCopy >= 0)
        && (ShouldRetryCopy = CFSTransfer::_CopyFilePlaceholderToNewFileAndWait(
                                v11,
                                *(_QWORD *)(a1 + 184),
                                *(_QWORD *)(a1 + 240),
                                v17,
                                v18,
                                v15,
                                0,
                                a3),
            ShouldRetryCopy >= 0) )
      {
        if ( (a3 & 4) != 0 && IShellItem_IsAvailableOnlineOnly(a2) )
        {
          FileAttributesW = GetFileAttributesW(*(LPCWSTR *)(a1 + 240));
          if ( FileAttributesW != -1 )
            SetFileAttributesW(*(LPCWSTR *)(a1 + 240), FileAttributesW | 0x1000);
        }
      }
    }
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v18);
    if ( ShouldRetryCopy < 0 )
    {
LABEL_11:
      v13 = ShouldRetryCopy;
      ShouldRetryCopy = CFSTransfer::_HandleBaseApiErrorsDest((const unsigned __int16 **)a1, ShouldRetryCopy, a4);
      if ( ShouldRetryCopy == 2555907 )
        ShouldRetryCopy = v13;
    }
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v17);
  }
  while ( ShouldRetryCopy == 2555908 );
  return (unsigned int)ShouldRetryCopy;
}
