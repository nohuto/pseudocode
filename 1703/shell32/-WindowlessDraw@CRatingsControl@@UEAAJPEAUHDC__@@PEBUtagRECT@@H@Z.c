/*
 * XREFs of ?WindowlessDraw@CRatingsControl@@UEAAJPEAUHDC__@@PEBUtagRECT@@H@Z @ 0x180356DB0
 * Callers:
 *     <none>
 * Callees:
 *     TemplateEventDescriptor @ 0x180101830 (TemplateEventDescriptor.c)
 *     ?_Draw@CRatingsControl@@AEAAXPEAUHDC__@@AEBURatingValue@@PEBUtagRECT@@H@Z @ 0x180356F58 (-_Draw@CRatingsControl@@AEAAXPEAUHDC__@@AEBURatingValue@@PEBUtagRECT@@H@Z.c)
 */

__int64 __fastcall CRatingsControl::WindowlessDraw(CRatingsControl *this, HDC a2, const struct tagRECT *a3, int a4)
{
  __int64 v8; // rcx

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x20000) != 0 )
    TemplateEventDescriptor((__int64)this, &Properties_RatingsControl_WindowlessDraw_Start);
  CRatingsControl::_Draw((CRatingsControl *)((char *)this - 56), a2, (CRatingsControl *)((char *)this + 192), a3, a4);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x20000) != 0 )
    TemplateEventDescriptor(v8, &Properties_RatingsControl_WindowlessDraw_Stop);
  return 0LL;
}
