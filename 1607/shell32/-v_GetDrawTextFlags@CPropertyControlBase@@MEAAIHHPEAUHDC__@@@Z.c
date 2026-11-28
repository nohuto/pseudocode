/*
 * XREFs of ?v_GetDrawTextFlags@CPropertyControlBase@@MEAAIHHPEAUHDC__@@@Z @ 0x18011E770
 * Callers:
 *     ?v_DrawContent@CPropertyControlBase@@MEAAJPEAUHDC__@@PEAUtagRECT@@HH@Z @ 0x18000E410 (-v_DrawContent@CPropertyControlBase@@MEAAJPEAUHDC__@@PEAUtagRECT@@HH@Z.c)
 *     ?v_DrawContent@CIconListControl@@EEAAJPEAUHDC__@@PEAUtagRECT@@HH@Z @ 0x18011F890 (-v_DrawContent@CIconListControl@@EEAAJPEAUHDC__@@PEAUtagRECT@@HH@Z.c)
 *     ?v_DrawContent@CPathPropertyControl@@EEAAJPEAUHDC__@@PEAUtagRECT@@HH@Z @ 0x180177410 (-v_DrawContent@CPathPropertyControl@@EEAAJPEAUHDC__@@PEAUtagRECT@@HH@Z.c)
 * Callees:
 *     ?PropCtrlToDrawTextFlags@@YAIHPEAUHDC__@@@Z @ 0x180120B00 (-PropCtrlToDrawTextFlags@@YAIHPEAUHDC__@@@Z.c)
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
