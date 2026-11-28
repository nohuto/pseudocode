/*
 * XREFs of ?OnInvokeVerb@CEditElement@@UEAAJPEBG@Z @ 0x18042B3B0
 * Callers:
 *     <none>
 * Callees:
 *     ?_PostTriggerEditEvent@CEditElement@@AEAAXW4STATEEVENT_REASON@EditStateEvent@@PEBG@Z @ 0x18042B6B0 (-_PostTriggerEditEvent@CEditElement@@AEAAXW4STATEEVENT_REASON@EditStateEvent@@PEBG@Z.c)
 */

__int64 __fastcall CEditElement::OnInvokeVerb(CEditElement *this, const unsigned __int16 *a2)
{
  CEditElement::_PostTriggerEditEvent((char *)this - 312, 6LL);
  return 0LL;
}
