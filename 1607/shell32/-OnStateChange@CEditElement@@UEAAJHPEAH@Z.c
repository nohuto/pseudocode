/*
 * XREFs of ?OnStateChange@CEditElement@@UEAAJHPEAH@Z @ 0x18042B570
 * Callers:
 *     <none>
 * Callees:
 *     ?_PostTriggerEditEvent@CEditElement@@AEAAXW4STATEEVENT_REASON@EditStateEvent@@PEBG@Z @ 0x18042B6B0 (-_PostTriggerEditEvent@CEditElement@@AEAAXW4STATEEVENT_REASON@EditStateEvent@@PEBG@Z.c)
 */

__int64 __fastcall CEditElement::OnStateChange(CEditElement *this, unsigned __int8 a2, int *a3)
{
  if ( (a2 & (unsigned __int8)~*(_BYTE *)a3 & 2) != 0 && (*(_BYTE *)a3 & 4) == 0 )
  {
    CEditElement::_PostTriggerEditEvent((char *)this - 312, 4LL);
    *a3 |= 2u;
  }
  return 0LL;
}
