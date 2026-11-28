/*
 * XREFs of _lambda_bc0dda32adbc8e17392e28e617a020cb_::operator() @ 0x18031DD44
 * Callers:
 *     ?Run@?$CTaskWrapper@V_lambda_bc0dda32adbc8e17392e28e617a020cb_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x18031EB40 (-Run@-$CTaskWrapper@V_lambda_bc0dda32adbc8e17392e28e617a020cb_@@@ComTaskPool@Internal@Windows@@U.c)
 * Callees:
 *     TemplateEventDescriptor @ 0x18006E168 (TemplateEventDescriptor.c)
 *     Template_q @ 0x18006E17C (Template_q.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?DownloadImages@CImageDownloadTaskGroup@@QEAAJXZ @ 0x18031E270 (-DownloadImages@CImageDownloadTaskGroup@@QEAAJXZ.c)
 *     ?_CheckIfShutdown@CImageDownloader@@AEAAJXZ @ 0x18031F08C (-_CheckIfShutdown@CImageDownloader@@AEAAJXZ.c)
 *     ?_ClearOutstandingDeferredPreFetchImageTaskGroup@CImageDownloader@@AEAAXXZ @ 0x18031F0C8 (-_ClearOutstandingDeferredPreFetchImageTaskGroup@CImageDownloader@@AEAAXXZ.c)
 *     ?_SetOutstandingDeferredPreFetchImageTaskGroup@CImageDownloader@@AEAAJPEAVCImageDownloadTaskGroup@@@Z @ 0x18031F250 (-_SetOutstandingDeferredPreFetchImageTaskGroup@CImageDownloader@@AEAAJPEAVCImageDownloadTaskGrou.c)
 */

signed int __fastcall lambda_bc0dda32adbc8e17392e28e617a020cb_::operator()(CImageDownloader **a1)
{
  signed int result; // eax
  int v3; // ebx

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x400000) != 0 )
    TemplateEventDescriptor(
      Microsoft_Windows_Immersive_ShellHandle,
      &ConnectedSearch_ImageDownloaderDeferredPreFetchTaskStart);
  result = CImageDownloader::_CheckIfShutdown(*a1);
  v3 = result;
  if ( result >= 0 )
  {
    result = CImageDownloader::_SetOutstandingDeferredPreFetchImageTaskGroup(*a1, a1[1]);
    v3 = result;
    if ( result >= 0 )
    {
      v3 = CImageDownloadTaskGroup::DownloadImages(a1[1]);
      CImageDownloader::_ClearOutstandingDeferredPreFetchImageTaskGroup(*a1);
      result = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)*a1 + 6) + 232LL))(*((_QWORD *)*a1 + 6), 0LL);
    }
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x400000) != 0 )
    return Template_q(
             Microsoft_Windows_Immersive_ShellHandle,
             &ConnectedSearch_ImageDownloaderDeferredPreFetchTaskStop,
             v3);
  return result;
}
