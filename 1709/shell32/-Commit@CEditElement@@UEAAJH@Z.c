/*
 * XREFs of ?Commit@CEditElement@@UEAAJH@Z @ 0x18039FAC0
 * Callers:
 *     <none>
 * Callees:
 *     ?_PostTriggerEditEvent@CEditElement@@AEAAXW4STATEEVENT_REASON@EditStateEvent@@PEBG@Z @ 0x1803A0244 (-_PostTriggerEditEvent@CEditElement@@AEAAXW4STATEEVENT_REASON@EditStateEvent@@PEBG@Z.c)
 */

__int64 __fastcall CEditElement::Commit(CEditElement *this)
{
  CEditElement::_PostTriggerEditEvent((char *)this - 312, 0LL);
  return 0LL;
}
