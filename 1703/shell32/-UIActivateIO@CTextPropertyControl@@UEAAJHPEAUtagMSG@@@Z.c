/*
 * XREFs of ?UIActivateIO@CTextPropertyControl@@UEAAJHPEAUtagMSG@@@Z @ 0x180293A20
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CTextPropertyControl::UIActivateIO(CTextPropertyControl *this, int a2, struct tagMSG *a3)
{
  if ( a2 )
    *((_DWORD *)this + 78) = 0;
  return CPropertyControlBase::UIActivateIO(this, a2, a3);
}
