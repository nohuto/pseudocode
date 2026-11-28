/*
 * XREFs of ?CustomDrawText@CHyperlinkPropertyControl@@UEAAJPEAUHDC__@@PEBGHPEAUtagRECT@@IH@Z @ 0x180292C60
 * Callers:
 *     ?_OnNotify@CHyperlinkPropertyControl@@AEAAHPEAUtagNMHDR@@@Z @ 0x180294AEC (-_OnNotify@CHyperlinkPropertyControl@@AEAAHPEAUtagNMHDR@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CHyperlinkPropertyControl::CustomDrawText(
        CHyperlinkPropertyControl *this,
        HDC a2,
        const unsigned __int16 *a3,
        unsigned int a4,
        struct tagRECT *lprc,
        unsigned int a6,
        int a7)
{
  UINT format; // ebx
  COLORREF v9; // edx
  COLORREF TextColor; // [rsp+28h] [rbp-10h]

  format = a6 | 0x8000;
  v9 = 0;
  if ( (*((_DWORD *)this - 46) & 0x100) != 0 )
  {
    if ( a7 )
    {
      TextColor = GetTextColor(a2);
      DUIDrawShadowText(a2, a3, a4, lprc, format, TextColor);
    }
    else
    {
      if ( *((_DWORD *)this - 34) != -1879048193 )
        v9 = *((_DWORD *)this - 34);
      DUIDrawShadowText(a2, a3, a4, lprc, format, v9);
    }
  }
  else
  {
    if ( !a7 )
    {
      if ( *((_DWORD *)this - 34) != -1879048193 )
        v9 = *((_DWORD *)this - 34);
      SetTextColor(a2, v9);
    }
    DrawTextW(a2, a3, a4, lprc, format);
  }
  return 0LL;
}
