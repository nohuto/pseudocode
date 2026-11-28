/*
 * XREFs of ?_SetAndFetch@CPreviewThumbnailInner@@AEAAJPEAUIShellItemArray@@HHH@Z @ 0x180002D74
 * Callers:
 *     ?_UpdateItems@CPreviewThumbnailInner@@AEAAJHH@Z @ 0x180116450 (-_UpdateItems@CPreviewThumbnailInner@@AEAAJHH@Z.c)
 *     ?Dispatch@CPreviewThumbnailDevirtualizeSelectionWorkItem@@UEAAJXZ @ 0x180422290 (-Dispatch@CPreviewThumbnailDevirtualizeSelectionWorkItem@@UEAAJXZ.c)
 * Callees:
 *     ?_FetchThumbnail@CPreviewThumbnailInner@@AEAAJPEAVCThumbnailControlHost@@UtagSIZE@@@Z @ 0x180002E30 (-_FetchThumbnail@CPreviewThumbnailInner@@AEAAJPEAVCThumbnailControlHost@@UtagSIZE@@@Z.c)
 *     ?SetItems@CThumbnailControlHost@@QEAAJPEAUIShellItemArray@@W4ITSIF@@@Z @ 0x1800033FC (-SetItems@CThumbnailControlHost@@QEAAJPEAUIShellItemArray@@W4ITSIF@@@Z.c)
 *     ?_GetThumbnailControlHost@CPreviewThumbnailInner@@AEAAJPEAPEAVCThumbnailControlHost@@@Z @ 0x180116690 (-_GetThumbnailControlHost@CPreviewThumbnailInner@@AEAAJPEAPEAVCThumbnailControlHost@@@Z.c)
 */

__int64 __fastcall CPreviewThumbnailInner::_SetAndFetch(
        struct tagSIZE *this,
        struct IShellItemArray *a2,
        int a3,
        int a4,
        int a5)
{
  __int64 result; // rax
  LONG cx; // eax
  int v11; // ecx
  struct CThumbnailControlHost *v12; // [rsp+20h] [rbp-18h] BYREF

  result = CPreviewThumbnailInner::_GetThumbnailControlHost((CPreviewThumbnailInner *)this, &v12);
  if ( (int)result >= 0 )
  {
    cx = this[37].cx;
    if ( !cx || (v11 = 8, this[34].cy) )
      v11 = 0;
    if ( cx )
      v11 |= 0x10u;
    result = CThumbnailControlHost::SetItems(v12, a2, v11 | (a4 != 0 ? 2 : 0) | (unsigned int)(a3 != 0));
    if ( a5 && (_DWORD)result == 1 )
      result = 0LL;
    if ( !(_DWORD)result )
      return CPreviewThumbnailInner::_FetchThumbnail((CPreviewThumbnailInner *)this, v12, this[36]);
  }
  return result;
}
