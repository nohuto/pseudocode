/*
 * XREFs of ?_SyncPrefetch@CItemThumbnail@@AEAAJHH@Z @ 0x180291D0C
 * Callers:
 *     ?GetContentBounds@CItemThumbnail@@UEAAJPEBUtagRECT@@PEAU2@@Z @ 0x1802900B0 (-GetContentBounds@CItemThumbnail@@UEAAJPEBUtagRECT@@PEAU2@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ @ 0x180039D98 (--1-$CComPtr@UIShellItem@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ?GetPrefetchTask@CItemThumbnail@@UEAAJHHPEAUIItemThumbnailCallback@@PEAPEAUIFrameWorkItem@@@Z @ 0x1802901A0 (-GetPrefetchTask@CItemThumbnail@@UEAAJHHPEAUIItemThumbnailCallback@@PEAPEAUIFrameWorkItem@@@Z.c)
 */

__int64 __fastcall CItemThumbnail::_SyncPrefetch(CItemThumbnail *this, int a2, int a3)
{
  int PrefetchTask; // ebx
  struct IFrameWorkItem *v5; // [rsp+30h] [rbp-18h] BYREF

  v5 = 0LL;
  PrefetchTask = CItemThumbnail::GetPrefetchTask(this, a2, a3, 0LL, &v5);
  if ( PrefetchTask >= 0 )
  {
    PrefetchTask = (*(__int64 (__fastcall **)(struct IFrameWorkItem *))(*(_QWORD *)v5 + 24LL))(v5);
    if ( PrefetchTask >= 0 )
      PrefetchTask = (*(__int64 (__fastcall **)(struct IFrameWorkItem *))(*(_QWORD *)v5 + 48LL))(v5);
  }
  ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)&v5);
  return (unsigned int)PrefetchTask;
}
