/*
 * XREFs of _lambda_abdac08ac16ca86d355e68ff9e9e4914_::operator() @ 0x18021E0D0
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_abdac08ac16ca86d355e68ff9e9e4914___::Run @ 0x18021EDF0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_abdac08ac16ca86d355e68ff9e9e4914___--Run.c)
 * Callees:
 *     Template_z @ 0x180043A58 (Template_z.c)
 *     TemplateEventDescriptor @ 0x18008960C (TemplateEventDescriptor.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     Template_zq @ 0x1801B0FD8 (Template_zq.c)
 *     ?DownloadImages@CImageDownloadTaskGroup@@QEAAJXZ @ 0x18021E570 (-DownloadImages@CImageDownloadTaskGroup@@QEAAJXZ.c)
 *     ?_CheckIfShutdown@CImageDownloader@@AEAAJXZ @ 0x18021F314 (-_CheckIfShutdown@CImageDownloader@@AEAAJXZ.c)
 *     ?_ClearOutstandingPreFetchImageTaskGroup@CImageDownloader@@AEAAXXZ @ 0x18021F3A8 (-_ClearOutstandingPreFetchImageTaskGroup@CImageDownloader@@AEAAXXZ.c)
 *     ?_SetOutstandingPreFetchImageTaskGroup@CImageDownloader@@AEAAJPEAVCImageDownloadTaskGroup@@@Z @ 0x18021F538 (-_SetOutstandingPreFetchImageTaskGroup@CImageDownloader@@AEAAJPEAVCImageDownloadTaskGroup@@@Z.c)
 */

ULONG __fastcall lambda_abdac08ac16ca86d355e68ff9e9e4914_::operator()(unsigned __int64 a1)
{
  unsigned __int64 v2; // rcx
  int ImageTaskGroup; // edi
  ULONG result; // eax

  if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 0x100000) != 0 )
    Template_z(a1, &ConnectedSearch_ImageDownloaderPreFetchTaskStart, *(const wchar_t **)(a1 + 8));
  ImageTaskGroup = CImageDownloader::_CheckIfShutdown(*(CImageDownloader **)a1);
  if ( ImageTaskGroup >= 0 )
  {
    ImageTaskGroup = CImageDownloader::_SetOutstandingPreFetchImageTaskGroup(
                       *(CImageDownloader **)a1,
                       *(CImageDownloadTaskGroup **)(a1 + 40));
    if ( ImageTaskGroup >= 0 )
    {
      ImageTaskGroup = CImageDownloadTaskGroup::DownloadImages(*(CImageDownloadTaskGroup **)(a1 + 40));
      CImageDownloader::_ClearOutstandingPreFetchImageTaskGroup(*(CImageDownloader **)a1);
      (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(*(_QWORD *)a1 + 48LL) + 232LL))(
        *(_QWORD *)(*(_QWORD *)a1 + 48LL),
        *(_QWORD *)(a1 + 8));
    }
  }
  result = Microsoft_Windows_Immersive_ShellEnableBits[0];
  if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 0x100000) != 0 )
  {
    Template_zq(v2, &ConnectedSearch_ImageDownloaderPreFetchTaskStop, *(const wchar_t **)(a1 + 8), ImageTaskGroup);
    result = Microsoft_Windows_Immersive_ShellEnableBits[0];
  }
  if ( (result & 4) != 0 )
    return TemplateEventDescriptor(
             Microsoft_Windows_Immersive_ShellHandle,
             &ConnectedSearch_DownloadPrefetchImages_Stop);
  return result;
}
