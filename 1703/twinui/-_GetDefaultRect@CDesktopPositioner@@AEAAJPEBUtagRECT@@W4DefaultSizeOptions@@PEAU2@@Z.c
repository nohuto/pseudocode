/*
 * XREFs of ?_GetDefaultRect@CDesktopPositioner@@AEAAJPEBUtagRECT@@W4DefaultSizeOptions@@PEAU2@@Z @ 0x18006F434
 * Callers:
 *     ?_FixPosition@CDesktopPositioner@@AEAAJW4PositionScenario@@PEAUIApplicationViewPosition@@PEAPEAU3@@Z @ 0x18006EC3C (-_FixPosition@CDesktopPositioner@@AEAAJW4PositionScenario@@PEAUIApplicationViewPosition@@PEAPEAU.c)
 *     ?_GetLaunchPosition@CDesktopPositioner@@AEAAJPEAUIApplicationView@@W4PositionerOptions@@PEAPEAUIApplicationViewPosition@@@Z @ 0x18006F044 (-_GetLaunchPosition@CDesktopPositioner@@AEAAJPEAUIApplicationView@@W4PositionerOptions@@PEAPEAUI.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_GetOffsetRectFromSize@CDesktopPositioner@@AEAAJPEBUtagRECT@@0UtagSIZE@@PEAU2@@Z @ 0x18006F650 (-_GetOffsetRectFromSize@CDesktopPositioner@@AEAAJPEBUtagRECT@@0UtagSIZE@@PEAU2@@Z.c)
 *     ?_GetDefaultSizeForRect@CDesktopPositioner@@AEAAJW4DefaultSizeOptions@@PEBUtagRECT@@PEAUtagSIZE@@@Z @ 0x18006FBD4 (-_GetDefaultSizeForRect@CDesktopPositioner@@AEAAJW4DefaultSizeOptions@@PEBUtagRECT@@PEAUtagSIZE@.c)
 */

__int64 __fastcall CDesktopPositioner::_GetDefaultRect(
        CDesktopPositioner *this,
        const tagRECT *pDestRect,
        DefaultSizeOptions options,
        tagRECT *pDefaultRect)
{
  HRESULT DefaultSizeForRect; // ebx
  unsigned int v9; // edx
  tagSIZE desiredSize; // [rsp+30h] [rbp-18h] BYREF
  void *retaddr; // [rsp+48h] [rbp+0h]

  DefaultSizeForRect = CDesktopPositioner::_GetDefaultSizeForRect(this, options, pDestRect, &desiredSize);
  if ( DefaultSizeForRect < 0 )
  {
    v9 = 701;
  }
  else
  {
    DefaultSizeForRect = CDesktopPositioner::_GetOffsetRectFromSize(this, pDestRect, 0LL, desiredSize, pDefaultRect);
    if ( DefaultSizeForRect >= 0 )
      return 0LL;
    v9 = 712;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    v9,
    "shell\\twinui\\shellpositioners\\lib\\desktoppositioner.cpp",
    DefaultSizeForRect);
  return (unsigned int)DefaultSizeForRect;
}
