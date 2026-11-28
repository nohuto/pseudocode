/*
 * XREFs of ?v_GetDrawTextFlags@CPropertyControlBase@@MEAAIHHPEAUHDC__@@@Z @ 0x180391040
 * Callers:
 *     ?v_DrawContent@CIconListControl@@EEAAJPEAUHDC__@@PEAUtagRECT@@HH@Z @ 0x180031250 (-v_DrawContent@CIconListControl@@EEAAJPEAUHDC__@@PEAUtagRECT@@HH@Z.c)
 *     ?v_DrawContent@CPathPropertyControl@@EEAAJPEAUHDC__@@PEAUtagRECT@@HH@Z @ 0x1802CE950 (-v_DrawContent@CPathPropertyControl@@EEAAJPEAUHDC__@@PEAUtagRECT@@HH@Z.c)
 * Callees:
 *     ?PropCtrlToDrawTextFlags@@YAIHPEAUHDC__@@@Z @ 0x180391618 (-PropCtrlToDrawTextFlags@@YAIHPEAUHDC__@@@Z.c)
 */

unsigned int __fastcall CPropertyControlBase::v_GetDrawTextFlags(CPropertyControlBase *this, char a2, int a3, HDC a4)
{
  unsigned int result; // eax

  if ( (a2 & 0x10) != 0 )
    result = 43536;
  else
    result = PropCtrlToDrawTextFlags(*((_DWORD *)this + 36), a4) | 0x8800;
  if ( a3 )
    return result & 0xFFFB7BFF | 0x400;
  return result;
}
