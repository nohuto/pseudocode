/*
 * XREFs of ?SourceSizeChanged@CDCompWindowThumbnail@@UEAAJPEAXAEBUtagSIZE@@AEBUtagRECT@@W4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x180012F60
 * Callers:
 *     <none>
 * Callees:
 *     ?_InitializeCenterTransform@CDCompAbstractThumbnail@@IEAAJXZ @ 0x18000F100 (-_InitializeCenterTransform@CDCompAbstractThumbnail@@IEAAJXZ.c)
 *     ?_SetFrameSize@CDCompAbstractThumbnail@@IEAAXXZ @ 0x18000F35C (-_SetFrameSize@CDCompAbstractThumbnail@@IEAAXXZ.c)
 *     ?_SetProjectionTransformMatrix@CDCompAbstractThumbnail@@IEAAJXZ @ 0x18000F3B4 (-_SetProjectionTransformMatrix@CDCompAbstractThumbnail@@IEAAJXZ.c)
 *     ?_CreateChildVisual@CDCompWindowThumbnail@@AEAAJAEBUtagSIZE@@PEAUtagRECT@@@Z @ 0x1800B0340 (-_CreateChildVisual@CDCompWindowThumbnail@@AEAAJAEBUtagSIZE@@PEAUtagRECT@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?_SetBorderBackgroundScale@CDCompAbstractThumbnail@@IEAAJXZ @ 0x180348678 (-_SetBorderBackgroundScale@CDCompAbstractThumbnail@@IEAAJXZ.c)
 *     ?_SetBorderVisualOffset@CDCompAbstractThumbnail@@IEAAJPEAUIDCompositionVisual@@@Z @ 0x1803486C4 (-_SetBorderVisualOffset@CDCompAbstractThumbnail@@IEAAJPEAUIDCompositionVisual@@@Z.c)
 */

__int64 __fastcall CDCompWindowThumbnail::SourceSizeChanged(
        _QWORD *a1,
        __int64 a2,
        const struct tagSIZE *a3,
        __int64 a4,
        unsigned int a5,
        __int64 a6)
{
  int ChildVisual; // ebx
  CDCompAbstractThumbnail *v10; // rdi
  struct IDCompositionVisual *v11; // rdx

  ChildVisual = 0;
  if ( a2 != a1[72] )
    return (unsigned int)ChildVisual;
  v10 = (CDCompAbstractThumbnail *)(a1 - 2);
  ChildVisual = CDCompWindowThumbnail::_CreateChildVisual((CDCompWindowThumbnail *)(a1 - 2), a3, 0LL);
  if ( ChildVisual < 0 )
    return (unsigned int)ChildVisual;
  a1[2] = *a3;
  ChildVisual = CDCompAbstractThumbnail::_InitializeCenterTransform(v10);
  if ( ChildVisual >= 0 )
  {
    v11 = (struct IDCompositionVisual *)*((_QWORD *)v10 + 19);
    if ( !v11 )
    {
LABEL_5:
      if ( ChildVisual < 0 )
        return (unsigned int)ChildVisual;
      CDCompAbstractThumbnail::_SetFrameSize(v10);
      goto LABEL_7;
    }
    ChildVisual = CDCompAbstractThumbnail::_SetBorderVisualOffset(v10, v11);
    if ( ChildVisual >= 0 )
    {
      ChildVisual = CDCompAbstractThumbnail::_SetBorderBackgroundScale(v10);
      goto LABEL_5;
    }
  }
LABEL_7:
  if ( ChildVisual >= 0 )
  {
    ChildVisual = (*(__int64 (__fastcall **)(_QWORD *, __int64, _QWORD, __int64))(*a1 + 24LL))(a1, a4, a5, a6);
    if ( ChildVisual >= 0 )
      return (unsigned int)CDCompAbstractThumbnail::_SetProjectionTransformMatrix(v10);
  }
  return (unsigned int)ChildVisual;
}
