/*
 * XREFs of ?GetPosFlagsFromElement@@YAHPEAVElement@DirectUI@@@Z @ 0x1804750D8
 * Callers:
 *     ?Paint@CDisplayElement@@UEAAXPEAUHDC__@@PEBUtagRECT@@1PEAU3@2@Z @ 0x18039F510 (-Paint@CDisplayElement@@UEAAXPEAUHDC__@@PEBUtagRECT@@1PEAU3@2@Z.c)
 *     ?UpdatePropertyPosFlagsFromElement@@YAXPEAUIPropertyControlBase@@PEAVElement@DirectUI@@@Z @ 0x180475160 (-UpdatePropertyPosFlagsFromElement@@YAXPEAUIPropertyControlBase@@PEAVElement@DirectUI@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall GetPosFlagsFromElement(struct DirectUI::Element *a1)
{
  unsigned int v2; // edi
  char ContentAlign; // si
  int v4; // esi

  v2 = 0;
  ContentAlign = DirectUI::Element::GetContentAlign(a1);
  if ( DirectUI::Element::IsRTL(a1) )
  {
    v2 = 512;
    if ( (ContentAlign & 3) != 0 )
    {
      if ( (ContentAlign & 3) == 2 )
        ContentAlign &= ~2u;
    }
    else
    {
      ContentAlign |= 2u;
    }
  }
  if ( (ContentAlign & 3) != 0 )
  {
    if ( (ContentAlign & 3) == 1 )
    {
      v2 |= 0x40u;
    }
    else if ( (ContentAlign & 3) == 2 )
    {
      v2 |= 0x80u;
    }
  }
  v4 = ContentAlign & 0xC;
  if ( v4 )
  {
    if ( v4 == 4 )
    {
      v2 |= 0x10u;
    }
    else if ( v4 == 8 )
    {
      v2 |= 0x20u;
    }
  }
  return v2;
}
