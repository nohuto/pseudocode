/*
 * XREFs of ?OnSelect@CTrackPopupBar@@UEAAJK@Z @ 0x18055CA50
 * Callers:
 *     <none>
 * Callees:
 *     ?CancelMenu@CMenuAgent@@QEAAXPEBX@Z @ 0x18055C718 (-CancelMenu@CMenuAgent@@QEAAXPEBX@Z.c)
 */

__int64 __fastcall CTrackPopupBar::OnSelect(void **this, int a2)
{
  if ( (unsigned int)(a2 - 1) <= 1 )
    CMenuAgent::CancelMenu((CMenuAgent *)this, this[19]);
  return 0LL;
}
