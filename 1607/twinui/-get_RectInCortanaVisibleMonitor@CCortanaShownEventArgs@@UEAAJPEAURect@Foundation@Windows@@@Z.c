/*
 * XREFs of ?get_RectInCortanaVisibleMonitor@CCortanaShownEventArgs@@UEAAJPEAURect@Foundation@Windows@@@Z @ 0x1801E81D0
 * Callers:
 *     ?get_SelectionRect@CAppointmentHostedWindowActivationInfo@@WEA@EAAJPEAURect@Foundation@Windows@@@Z @ 0x1801DC850 (-get_SelectionRect@CAppointmentHostedWindowActivationInfo@@WEA@EAAJPEAURect@Foundation@Windows@@.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CCortanaShownEventArgs::get_RectInCortanaVisibleMonitor(
        CCortanaShownEventArgs *this,
        struct Windows::Foundation::Rect *a2)
{
  __int64 result; // rax

  result = 0LL;
  *(_OWORD *)a2 = *((_OWORD *)this + 2);
  return result;
}
