/*
 * XREFs of ?PropCtrlToDrawTextFlags@@YAIHPEAUHDC__@@@Z @ 0x18046B5C8
 * Callers:
 *     ?v_DrawContent@CHyperlinkPropertyControl@@EEAAJPEAUHDC__@@PEAUtagRECT@@HH@Z @ 0x18032C800 (-v_DrawContent@CHyperlinkPropertyControl@@EEAAJPEAUHDC__@@PEAUtagRECT@@HH@Z.c)
 *     ?Paint@CDisplayElement@@UEAAXPEAUHDC__@@PEBUtagRECT@@1PEAU3@2@Z @ 0x18040E9B0 (-Paint@CDisplayElement@@UEAAXPEAUHDC__@@PEBUtagRECT@@1PEAU3@2@Z.c)
 *     ?v_GetDrawTextFlags@CPropertyControlBase@@MEAAIHHPEAUHDC__@@@Z @ 0x18046AF70 (-v_GetDrawTextFlags@CPropertyControlBase@@MEAAIHHPEAUHDC__@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall PropCtrlToDrawTextFlags(__int16 a1, HDC a2)
{
  int v2; // ebx
  int v3; // eax
  unsigned int v4; // ebx
  DWORD Layout; // eax

  v2 = 0;
  if ( (a1 & 0xC0) != 0 )
  {
    if ( (a1 & 0xC0) == 0x40 )
    {
      v2 = 1;
    }
    else if ( (a1 & 0xC0) == 0x80 )
    {
      v2 = 2;
    }
  }
  v3 = a1 & 0x30;
  if ( (a1 & 0x30) != 0 )
  {
    if ( v3 == 16 )
    {
      v2 |= 4u;
    }
    else if ( v3 == 32 )
    {
      v2 |= 8u;
    }
  }
  if ( (a1 & 0x400) == 0 || (a1 & 0x10) != 0 || (a1 & 0x20) != 0 )
    v4 = v2 | 0x20;
  else
    v4 = v2 | 0x2010;
  if ( (a1 & 0x200) != 0 )
  {
    v4 |= 0x20000u;
    if ( a2 )
    {
      Layout = GetLayout(a2);
      if ( Layout != -1 && (Layout & 1) != 0 )
      {
        if ( (v4 & 3) != 0 )
        {
          if ( (v4 & 2) != 0 )
            v4 &= ~2u;
        }
        else
        {
          v4 |= 2u;
        }
        if ( (v4 & 0x20000) != 0 )
          v4 &= ~0x20000u;
      }
    }
  }
  return v4;
}
