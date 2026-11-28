/*
 * XREFs of ?ChangeBrightness@CHardwareButtonFlyout@@QEAAXH@Z @ 0x180567158
 * Callers:
 *     ?OnEvent@CDUIHost@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x180568250 (-OnEvent@CDUIHost@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 * Callees:
 *     ?SetBrightness@CBacklightController@@QEAAJE@Z @ 0x1803D7D24 (-SetBrightness@CBacklightController@@QEAAJE@Z.c)
 */

void __fastcall CHardwareButtonFlyout::ChangeBrightness(CHardwareButtonFlyout *this, int a2)
{
  if ( a2 != *((unsigned __int8 *)this + 212) )
  {
    *((_BYTE *)this + 213) = a2;
    CBacklightController::SetBrightness(*((CBacklightController **)this + 49), a2);
  }
}
