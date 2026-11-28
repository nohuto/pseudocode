/*
 * XREFs of ?SetPosition@CImmersiveOpenWithUI@@UEAAJUtagPOINT@@@Z @ 0x1801E3490
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CImmersiveOpenWithUI::SetPosition(CImmersiveOpenWithUI *this, struct tagPOINT a2)
{
  *(struct tagPOINT *)((char *)this + 492) = a2;
  return 0LL;
}
