/*
 * XREFs of ?UpdateTransferState@CFSTransfer@@UEAAJK@Z @ 0x1803C9BB0
 * Callers:
 *     ?_CheckAndDeleteFile@CFSTransfer@@AEAAJKPEAUIShellItem@@PEBGPEAPEAU2@@Z @ 0x1803C9CE0 (-_CheckAndDeleteFile@CFSTransfer@@AEAAJKPEAUIShellItem@@PEBGPEAPEAU2@@Z.c)
 *     ?_DeleteFile@CFSTransfer@@AEAAJ_KKPEAUIShellItem@@PEBGPEAPEAU2@@Z @ 0x1803CAF44 (-_DeleteFile@CFSTransfer@@AEAAJ_KKPEAUIShellItem@@PEBGPEAPEAU2@@Z.c)
 *     ?_DownloadPlaceholderFileInPlace@CFSTransfer@@AEAAJPEAUIShellItem@@@Z @ 0x1803CB0CC (-_DownloadPlaceholderFileInPlace@CFSTransfer@@AEAAJPEAUIShellItem@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CFSTransfer::UpdateTransferState(CFSTransfer *this)
{
  __int64 v1; // rcx

  v1 = *((_QWORD *)this + 7);
  if ( v1 )
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v1 + 32LL))(v1);
  else
    return 0LL;
}
