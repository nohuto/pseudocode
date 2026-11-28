/*
 * XREFs of sub_180532E00 @ 0x180532E00
 * Callers:
 *     sub_18053403C @ 0x18053403C (sub_18053403C.c)
 * Callees:
 *     sub_180532B38 @ 0x180532B38 (sub_180532B38.c)
 *     sub_180532C38 @ 0x180532C38 (sub_180532C38.c)
 */

int __fastcall sub_180532E00(__int64 a1, __int64 a2)
{
  HWND Capture; // rax

  if ( *(_BYTE *)(a1 + 316) )
  {
    LODWORD(Capture) = sub_180532C38(a1, 0, a2);
    *(_BYTE *)(a1 + 316) = 0;
  }
  else
  {
    Capture = GetCapture();
    if ( Capture == *(HWND *)(a1 + 144) )
      LODWORD(Capture) = (unsigned int)sub_180532B38(a1, a2);
  }
  if ( *(_QWORD *)(a1 + 144) )
  {
    Capture = GetCapture();
    if ( Capture == *(HWND *)(a1 + 144) )
      LODWORD(Capture) = ReleaseCapture();
  }
  return (int)Capture;
}
