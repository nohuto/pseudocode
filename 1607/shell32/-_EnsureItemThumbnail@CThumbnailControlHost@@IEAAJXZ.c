/*
 * XREFs of ?_EnsureItemThumbnail@CThumbnailControlHost@@IEAAJXZ @ 0x1800033C0
 * Callers:
 *     ?SetItems@CThumbnailControlHost@@QEAAJPEAUIShellItemArray@@W4ITSIF@@@Z @ 0x1800033FC (-SetItems@CThumbnailControlHost@@QEAAJPEAUIShellItemArray@@W4ITSIF@@@Z.c)
 *     ?SetMaxSize@CThumbnailControlHost@@QEAAJUtagSIZE@@PEAPEAUIFrameWorkItem@@@Z @ 0x180003450 (-SetMaxSize@CThumbnailControlHost@@QEAAJUtagSIZE@@PEAPEAUIFrameWorkItem@@@Z.c)
 *     ?_GetMaxImageCount@CPreviewThumbnailInner@@AEAAHXZ @ 0x18042290C (-_GetMaxImageCount@CPreviewThumbnailInner@@AEAAHXZ.c)
 * Callees:
 *     ?CItemThumbnail_CreateInstance@@YAJHHHHHAEBU_GUID@@PEAPEAX@Z @ 0x180001814 (-CItemThumbnail_CreateInstance@@YAJHHHHHAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall CThumbnailControlHost::_EnsureItemThumbnail(
        CThumbnailControlHost *this,
        unsigned __int64 a2,
        __int64 a3)
{
  void **ppv; // rcx
  __int64 result; // rax
  const struct _GUID *v5; // [rsp+28h] [rbp-20h]

  ppv = (void **)((char *)this + 192);
  result = 0LL;
  if ( !*ppv )
    return CItemThumbnail_CreateInstance(256, a2, a3, 7, 1, v5, ppv);
  return result;
}
