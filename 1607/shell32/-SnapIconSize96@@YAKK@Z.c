/*
 * XREFs of ?SnapIconSize96@@YAKK@Z @ 0x1800421CC
 * Callers:
 *     ?Draw@CSprocketsAdorner@@UEAAJPEAUHDC__@@@Z @ 0x180012620 (-Draw@CSprocketsAdorner@@UEAAJPEAUHDC__@@@Z.c)
 *     ?ComputeBounds@CSprocketsAdorner@@UEAAJPEAUtagRECT@@0@Z @ 0x1800128A0 (-ComputeBounds@CSprocketsAdorner@@UEAAJPEAUtagRECT@@0@Z.c)
 *     ?_SelectShadowTemplate@CDropShadowAdorner@@IEAAJH@Z @ 0x180041A0C (-_SelectShadowTemplate@CDropShadowAdorner@@IEAAJH@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall SnapIconSize96(unsigned int a1)
{
  int v1; // r8d
  unsigned int *i; // rdx

  v1 = 0;
  for ( i = (unsigned int *)&unk_180613D20; a1 > *i; ++i )
  {
    if ( (unsigned __int64)++v1 >= 5 )
      return a1;
  }
  return *i;
}
