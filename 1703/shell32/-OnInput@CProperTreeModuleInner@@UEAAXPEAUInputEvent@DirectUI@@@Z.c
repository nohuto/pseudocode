/*
 * XREFs of ?OnInput@CProperTreeModuleInner@@UEAAXPEAUInputEvent@DirectUI@@@Z @ 0x180399690
 * Callers:
 *     <none>
 * Callees:
 *     ?_OnInputExpando@CProperTreeModuleInner@@AEAAHPEAUInputEvent@DirectUI@@@Z @ 0x180399860 (-_OnInputExpando@CProperTreeModuleInner@@AEAAHPEAUInputEvent@DirectUI@@@Z.c)
 */

void __fastcall CProperTreeModuleInner::OnInput(CProperTreeModuleInner *this, struct DirectUI::InputEvent *a2)
{
  __int64 v4; // rcx
  __int64 v5; // rax

  v4 = *((_QWORD *)this + 35);
  if ( !v4
    || (v5 = *((_QWORD *)this + 34)) == 0
    || *(_QWORD *)a2 != v5 && *(_QWORD *)a2 != v4
    || !(unsigned int)CProperTreeModuleInner::_OnInputExpando(this, a2) )
  {
    DirectUI::Element::OnInput(this, a2);
  }
}
