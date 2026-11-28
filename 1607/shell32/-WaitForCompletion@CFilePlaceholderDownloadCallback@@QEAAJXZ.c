/*
 * XREFs of ?WaitForCompletion@CFilePlaceholderDownloadCallback@@QEAAJXZ @ 0x180456AB0
 * Callers:
 *     ?_CopyFilePlaceholderToNewFileAndWait@CFSTransfer@@AEAAJPEBG0PEAUIFilePlaceholder@@PEAVCFilePlaceholderDownloadCallback@@KW4FILL_PRIMARY_STREAM_CREATESTREAM_TYPE@FilePlaceholderHelper@Internal@Windows@@W4SYNC_ROOT_OPERATION_FLAGS@567@@Z @ 0x180457580 (-_CopyFilePlaceholderToNewFileAndWait@CFSTransfer@@AEAAJPEBG0PEAUIFilePlaceholder@@PEAVCFilePlac.c)
 *     ?_DownloadPlaceholderFileInPlace@CFSTransfer@@AEAAJPEAUIShellItem@@@Z @ 0x180457CAC (-_DownloadPlaceholderFileInPlace@CFSTransfer@@AEAAJPEAUIShellItem@@@Z.c)
 * Callees:
 *     ?SHProcessMessagesUntilEventsEx@@YAKPEAUHWND__@@PEAPEAXKKKK@Z @ 0x1800749F0 (-SHProcessMessagesUntilEventsEx@@YAKPEAUHWND__@@PEAPEAXKKKK@Z.c)
 */

__int64 __fastcall CFilePlaceholderDownloadCallback::WaitForCompletion(void **this)
{
  if ( (unsigned int)SHProcessMessagesUntilEventsEx((HWND)this, this + 6, 1u, 0xFFFFFFFF, 0x1CFFu, 0) )
    return 2147500037LL;
  else
    return *((unsigned int *)this + 14);
}
