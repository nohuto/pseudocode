/*
 * XREFs of ?WindowlessDraw@CDrawProgressBar@@UEAAJPEAUHDC__@@PEBUtagRECT@@H@Z @ 0x180329D80
 * Callers:
 *     <none>
 * Callees:
 *     TemplateEventDescriptor @ 0x18006D3A0 (TemplateEventDescriptor.c)
 *     ?_DrawMarquee@CDrawProgressBase@@IEAAJPEAUHDC__@@PEBUtagRECT@@KW4FILLSTATES@@IH@Z @ 0x18032A4D4 (-_DrawMarquee@CDrawProgressBase@@IEAAJPEAUHDC__@@PEBUtagRECT@@KW4FILLSTATES@@IH@Z.c)
 *     ?_DrawNormal@CDrawProgressBase@@IEAAJPEAUHDC__@@PEBUtagRECT@@KW4TRANSPARENTBARSTATES@@W4FILLSTATES@@II@Z @ 0x18032A64C (-_DrawNormal@CDrawProgressBase@@IEAAJPEAUHDC__@@PEBUtagRECT@@KW4TRANSPARENTBARSTATES@@W4FILLSTAT.c)
 *     ?v_MakeColor@CDrawProgressBase@@MEAAXPEAKPEAW4FILLSTATES@@KH@Z @ 0x18032D450 (-v_MakeColor@CDrawProgressBase@@MEAAXPEAKPEAW4FILLSTATES@@KH@Z.c)
 */

__int64 __fastcall CDrawProgressBar::WindowlessDraw(CDrawProgressBar *this, HDC a2, const struct tagRECT *a3, char a4)
{
  unsigned int v8; // ebx
  unsigned int v9; // eax
  unsigned int v11[4]; // [rsp+40h] [rbp-28h] BYREF
  enum FILLSTATES v12; // [rsp+70h] [rbp+8h] BYREF

  v8 = -2147024809;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x20000) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &Properties_DrawProgressBar_WindowlessDraw_Start);
  if ( !*((_DWORD *)this + 17) )
  {
    CDrawProgressBase::v_MakeColor(this, v11, &v12, *((_DWORD *)this + 14), a4);
    if ( (*((_BYTE *)this + 56) & 1) != 0 )
      v9 = CDrawProgressBase::_DrawMarquee(
             this,
             a2,
             a3,
             v11[0],
             v12,
             *((_DWORD *)this + 15),
             (*((unsigned __int8 *)this + 56) >> 1) & 1);
    else
      v9 = CDrawProgressBase::_DrawNormal(
             this,
             a2,
             a3,
             v11[0],
             PBBS_NORMAL,
             v12,
             *((_DWORD *)this + 15),
             *((_DWORD *)this + 16));
    v8 = v9;
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x20000) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &Properties_DrawProgressBar_WindowlessDraw_Stop);
  if ( !v8 )
    return 1;
  return v8;
}
