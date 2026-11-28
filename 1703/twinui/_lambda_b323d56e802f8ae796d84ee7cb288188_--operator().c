/*
 * XREFs of _lambda_b323d56e802f8ae796d84ee7cb288188_::operator() @ 0x18021E190
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_b323d56e802f8ae796d84ee7cb288188___::Run @ 0x18021EE00 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_b323d56e802f8ae796d84ee7cb288188___--Run.c)
 * Callees:
 *     Template_q @ 0x1800818DC (Template_q.c)
 *     TemplateEventDescriptor @ 0x18008960C (TemplateEventDescriptor.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?DownloadImages@CImageDownloadTaskGroup@@QEAAJXZ @ 0x18021E570 (-DownloadImages@CImageDownloadTaskGroup@@QEAAJXZ.c)
 *     ?_CheckIfShutdown@CImageDownloader@@AEAAJXZ @ 0x18021F314 (-_CheckIfShutdown@CImageDownloader@@AEAAJXZ.c)
 *     ?_ClearOutstandingDeferredPreFetchImageTaskGroup@CImageDownloader@@AEAAXXZ @ 0x18021F34C (-_ClearOutstandingDeferredPreFetchImageTaskGroup@CImageDownloader@@AEAAXXZ.c)
 *     ?_SetOutstandingDeferredPreFetchImageTaskGroup@CImageDownloader@@AEAAJPEAVCImageDownloadTaskGroup@@@Z @ 0x18021F4D8 (-_SetOutstandingDeferredPreFetchImageTaskGroup@CImageDownloader@@AEAAJPEAVCImageDownloadTaskGrou.c)
 */

signed int __fastcall lambda_b323d56e802f8ae796d84ee7cb288188_::operator()(__int64 a1)
{
  signed int result; // eax
  unsigned int v3; // ebx

  if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 0x100000) != 0 )
    TemplateEventDescriptor(
      Microsoft_Windows_Immersive_ShellHandle,
      &ConnectedSearch_ImageDownloaderDeferredPreFetchTaskStart);
  result = CImageDownloader::_CheckIfShutdown(*(CImageDownloader **)a1);
  v3 = result;
  if ( result >= 0 )
  {
    result = CImageDownloader::_SetOutstandingDeferredPreFetchImageTaskGroup(
               *(CImageDownloader **)a1,
               *(CImageDownloadTaskGroup **)(a1 + 8));
    v3 = result;
    if ( result >= 0 )
    {
      v3 = CImageDownloadTaskGroup::DownloadImages(*(CImageDownloadTaskGroup **)(a1 + 8));
      CImageDownloader::_ClearOutstandingDeferredPreFetchImageTaskGroup(*(CImageDownloader **)a1);
      result = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(*(_QWORD *)a1 + 48LL) + 232LL))(
                 *(_QWORD *)(*(_QWORD *)a1 + 48LL),
                 0LL);
    }
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 0x100000) != 0 )
    return Template_q(
             Microsoft_Windows_Immersive_ShellHandle,
             &ConnectedSearch_ImageDownloaderDeferredPreFetchTaskStop,
             v3);
  return result;
}
