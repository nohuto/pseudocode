/*
 * XREFs of ?WindowlessDraw@CDrawProgressBar@@UEAAJPEAUHDC__@@PEBUtagRECT@@H@Z @ 0x180293BF0
 * Callers:
 *     <none>
 * Callees:
 *     TemplateEventDescriptor @ 0x180101830 (TemplateEventDescriptor.c)
 *     ?_DrawMarquee@CDrawProgressBase@@IEAAJPEAUHDC__@@PEBUtagRECT@@KW4FILLSTATES@@IH@Z @ 0x1802942D8 (-_DrawMarquee@CDrawProgressBase@@IEAAJPEAUHDC__@@PEBUtagRECT@@KW4FILLSTATES@@IH@Z.c)
 *     ?_DrawNormal@CDrawProgressBase@@IEAAJPEAUHDC__@@PEBUtagRECT@@KW4TRANSPARENTBARSTATES@@W4FILLSTATES@@II@Z @ 0x18029444C (-_DrawNormal@CDrawProgressBase@@IEAAJPEAUHDC__@@PEBUtagRECT@@KW4TRANSPARENTBARSTATES@@W4FILLSTAT.c)
 *     ?v_MakeColor@CDrawProgressBase@@MEAAXPEAKPEAW4FILLSTATES@@KH@Z @ 0x1802968F0 (-v_MakeColor@CDrawProgressBase@@MEAAXPEAKPEAW4FILLSTATES@@KH@Z.c)
 */

__int64 __fastcall CDrawProgressBar::WindowlessDraw(CDrawProgressBar *this, HDC a2, const struct tagRECT *a3, char a4)
{
  unsigned int v8; // ebx
  unsigned int v9; // eax
  unsigned int v10; // eax
  unsigned int v12[4]; // [rsp+40h] [rbp-28h] BYREF
  enum FILLSTATES v13; // [rsp+70h] [rbp+8h] BYREF

  v8 = -2147024809;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x20000) != 0 )
    TemplateEventDescriptor((__int64)this, &Properties_DrawProgressBar_WindowlessDraw_Start);
  if ( !*((_DWORD *)this + 17) )
  {
    CDrawProgressBase::v_MakeColor(this, v12, &v13, *((_DWORD *)this + 14), a4);
    v9 = *((_DWORD *)this + 14);
    if ( (v9 & 1) != 0 )
      v10 = CDrawProgressBase::_DrawMarquee(this, a2, a3, v12[0], v13, *((_DWORD *)this + 15), (v9 >> 1) & 1);
    else
      v10 = CDrawProgressBase::_DrawNormal(
              this,
              a2,
              a3,
              v12[0],
              PBBS_NORMAL,
              v13,
              *((_DWORD *)this + 15),
              *((_DWORD *)this + 16));
    v8 = v10;
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x20000) != 0 )
    TemplateEventDescriptor((__int64)this, &Properties_DrawProgressBar_WindowlessDraw_Stop);
  if ( !v8 )
    return 1;
  return v8;
}
