/*
 * XREFs of ?_MakeProjectionMatrix@CDCompAbstractThumbnail@@AEAA?AU_D3DMATRIX@@I@Z @ 0x18024C23C
 * Callers:
 *     ?Start3DAnimation@CDCompAbstractThumbnail@@MEAAJW4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x18024AEB0 (-Start3DAnimation@CDCompAbstractThumbnail@@MEAAJW4DCompThumbnailAnimation@@PEAUIUIAnimationStory.c)
 *     ?_SetProjectionTransformMatrix@CDCompAbstractThumbnail@@IEAAJXZ @ 0x18024C4E0 (-_SetProjectionTransformMatrix@CDCompAbstractThumbnail@@IEAAJXZ.c)
 * Callees:
 *     ?PerspectiveProjection@Matrix4x4F@D2D1@@SA?AV12@M@Z @ 0x180249DE4 (-PerspectiveProjection@Matrix4x4F@D2D1@@SA-AV12@M@Z.c)
 */

_D3DMATRIX *__fastcall CDCompAbstractThumbnail::_MakeProjectionMatrix(
        CDCompAbstractThumbnail *this,
        _D3DMATRIX *result,
        int depth)
{
  __int64 v3; // r9
  _D3DMATRIX *v4; // rax
  __int128 v5; // xmm2
  D2D1::Matrix4x4F d2dm; // [rsp+20h] [rbp-40h] BYREF

  D2D1::Matrix4x4F::PerspectiveProjection(&d2dm, (float)depth);
  v4 = (_D3DMATRIX *)v3;
  v5 = *(_OWORD *)&d2dm._11;
  *(_OWORD *)(v3 + 16) = *(_OWORD *)&d2dm.m[1][0];
  *(_OWORD *)(v3 + 32) = *(_OWORD *)&d2dm.m[2][0];
  *(_OWORD *)(v3 + 48) = *(_OWORD *)&d2dm.m[3][0];
  *(_OWORD *)v3 = v5;
  return v4;
}
