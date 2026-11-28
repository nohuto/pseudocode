/*
 * XREFs of _lambda_faeac713c2c818dcef7c74a603a1c626_::operator() @ 0x18031DDF0
 * Callers:
 *     ?Run@?$CTaskWrapper@V_lambda_faeac713c2c818dcef7c74a603a1c626_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x18031EB50 (-Run@-$CTaskWrapper@V_lambda_faeac713c2c818dcef7c74a603a1c626_@@@ComTaskPool@Internal@Windows@@U.c)
 * Callees:
 *     TemplateEventDescriptor @ 0x18006E168 (TemplateEventDescriptor.c)
 *     Template_z @ 0x1800830F4 (Template_z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     Template_zq @ 0x1802B7CE4 (Template_zq.c)
 *     ?DownloadImages@CImageDownloadTaskGroup@@QEAAJXZ @ 0x18031E270 (-DownloadImages@CImageDownloadTaskGroup@@QEAAJXZ.c)
 *     ?_CheckIfShutdown@CImageDownloader@@AEAAJXZ @ 0x18031F08C (-_CheckIfShutdown@CImageDownloader@@AEAAJXZ.c)
 *     ?_ClearOutstandingPreFetchImageTaskGroup@CImageDownloader@@AEAAXXZ @ 0x18031F128 (-_ClearOutstandingPreFetchImageTaskGroup@CImageDownloader@@AEAAXXZ.c)
 *     ?_SetOutstandingPreFetchImageTaskGroup@CImageDownloader@@AEAAJPEAVCImageDownloadTaskGroup@@@Z @ 0x18031F2B0 (-_SetOutstandingPreFetchImageTaskGroup@CImageDownloader@@AEAAJPEAVCImageDownloadTaskGroup@@@Z.c)
 */

ULONG __fastcall lambda_faeac713c2c818dcef7c74a603a1c626_::operator()(__int64 a1)
{
  __int64 v2; // rcx
  int ImageTaskGroup; // edi
  ULONG result; // eax

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x400000) != 0 )
    Template_z(a1, &ConnectedSearch_ImageDownloaderPreFetchTaskStart, *(const wchar_t **)(a1 + 8));
  ImageTaskGroup = CImageDownloader::_CheckIfShutdown(*(CImageDownloader **)a1);
  if ( ImageTaskGroup >= 0 )
  {
    ImageTaskGroup = CImageDownloader::_SetOutstandingPreFetchImageTaskGroup(
                       *(CImageDownloader **)a1,
                       *(struct CImageDownloadTaskGroup **)(a1 + 40));
    if ( ImageTaskGroup >= 0 )
    {
      ImageTaskGroup = CImageDownloadTaskGroup::DownloadImages(*(CImageDownloadTaskGroup **)(a1 + 40));
      CImageDownloader::_ClearOutstandingPreFetchImageTaskGroup(*(CImageDownloader **)a1);
      (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(*(_QWORD *)a1 + 48LL) + 232LL))(
        *(_QWORD *)(*(_QWORD *)a1 + 48LL),
        *(_QWORD *)(a1 + 8));
    }
  }
  result = Microsoft_Windows_Immersive_ShellEnableBits;
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x400000) != 0 )
  {
    Template_zq(v2, &ConnectedSearch_ImageDownloaderPreFetchTaskStop, *(const wchar_t **)(a1 + 8), ImageTaskGroup);
    result = Microsoft_Windows_Immersive_ShellEnableBits;
  }
  if ( (result & 4) != 0 )
    return TemplateEventDescriptor(
             Microsoft_Windows_Immersive_ShellHandle,
             &ConnectedSearch_DownloadPrefetchImages_Stop);
  return result;
}
