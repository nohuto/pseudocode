/*
 * XREFs of ?OnDoDefaultAccessibilityAction@CProperTreeHost@@UEAAJPEAUIShellItem@@@Z @ 0x18039F910
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CProperTreeHost::OnDoDefaultAccessibilityAction(CProperTreeHost *this, struct IShellItem *a2)
{
  return CProperTreeHost::_NavigateTo((CProperTreeHost *)((char *)this - 320), a2);
}
