/*
 * XREFs of ?_GetMaxImageCount@CPreviewThumbnailInner@@AEAAHXZ @ 0x180392424
 * Callers:
 *     ?_UpdateItems@CPreviewThumbnailInner@@AEAAJHH@Z @ 0x18000B5D4 (-_UpdateItems@CPreviewThumbnailInner@@AEAAJHH@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ?_EnsureItemThumbnail@CThumbnailControlHost@@IEAAJXZ @ 0x180391AAC (-_EnsureItemThumbnail@CThumbnailControlHost@@IEAAJXZ.c)
 *     ?_GetThumbnailControlHost@CPreviewThumbnailInner@@AEAAJPEAPEAVCThumbnailControlHost@@@Z @ 0x1803925D4 (-_GetThumbnailControlHost@CPreviewThumbnailInner@@AEAAJPEAPEAVCThumbnailControlHost@@@Z.c)
 */

__int64 __fastcall CPreviewThumbnailInner::_GetMaxImageCount(CPreviewThumbnailInner *this)
{
  __int64 v1; // rdx
  __int64 v2; // r8
  struct CThumbnailControlHost *v3; // rbx
  struct CThumbnailControlHost *v5; // [rsp+20h] [rbp-28h] BYREF
  unsigned int v6; // [rsp+28h] [rbp-20h] BYREF

  v6 = 1;
  if ( (int)CPreviewThumbnailInner::_GetThumbnailControlHost(this, &v5) >= 0 )
  {
    v6 = 1;
    v3 = v5;
    if ( (int)CThumbnailControlHost::_EnsureItemThumbnail(v5, v1, v2) >= 0 )
      (*(void (__fastcall **)(_QWORD, unsigned int *))(**((_QWORD **)v3 + 24) + 72LL))(*((_QWORD *)v3 + 24), &v6);
  }
  return v6;
}
