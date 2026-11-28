/*
 * XREFs of ?IndexForSize@@YAKKH@Z @ 0x18004219C
 * Callers:
 *     ?_GetAdornmentBitmap@CSprocketsAdorner@@MEAAPEAUHBITMAP__@@K@Z @ 0x1800124A0 (-_GetAdornmentBitmap@CSprocketsAdorner@@MEAAPEAUHBITMAP__@@K@Z.c)
 *     ?ComputeBounds@CSprocketsAdorner@@UEAAJPEAUtagRECT@@0@Z @ 0x1800128A0 (-ComputeBounds@CSprocketsAdorner@@UEAAJPEAUtagRECT@@0@Z.c)
 *     ?_SelectShadowTemplate@CDropShadowAdorner@@IEAAJH@Z @ 0x180041A0C (-_SelectShadowTemplate@CDropShadowAdorner@@IEAAJH@Z.c)
 *     ?Draw@CDropShadowAdorner@@UEAAJPEAUHDC__@@@Z @ 0x180041B70 (-Draw@CDropShadowAdorner@@UEAAJPEAUHDC__@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IndexForSize(unsigned int a1)
{
  if ( a1 == 16 )
    return 0LL;
  if ( a1 <= 0x20 )
    return 1LL;
  if ( a1 <= 0x30 )
    return 2LL;
  return (unsigned int)(a1 > 0x60) + 3;
}
