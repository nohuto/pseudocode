/*
 * XREFs of ??1?$ScopeExitFn@V_lambda_9826dc50b821ed268616e4e5881424bb_@@@details@wil@@QEAA@XZ @ 0x180275970
 * Callers:
 *     ?SetFrame@CDCompAbstractThumbnail@@MEAAJAEBUDCompThumbnailFrameInfo@@0@Z @ 0x1800A9AA0 (-SetFrame@CDCompAbstractThumbnail@@MEAAJAEBUDCompThumbnailFrameInfo@@0@Z.c)
 * Callees:
 *     ?_DestroyFrameVisuals@DCompThumbnailFrame@@AEAAXXZ @ 0x18027588C (-_DestroyFrameVisuals@DCompThumbnailFrame@@AEAAXXZ.c)
 */

void __fastcall wil::details::ScopeExitFn<_lambda_9826dc50b821ed268616e4e5881424bb_>::~ScopeExitFn<_lambda_9826dc50b821ed268616e4e5881424bb_>(
        __int64 a1)
{
  if ( *(_BYTE *)(a1 + 8) )
  {
    *(_BYTE *)(a1 + 8) = 0;
    DCompThumbnailFrame::_DestroyFrameVisuals(*(DCompThumbnailFrame **)a1);
  }
}
