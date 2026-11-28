/*
 * XREFs of ??0Timer@@QEAA@H@Z @ 0x140038C90
 * Callers:
 *     ?WLGeneric_Unlocking_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140042F00 (-WLGeneric_Unlocking_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     <none>
 */

Timer *__fastcall Timer::Timer(Timer *this)
{
  *(_QWORD *)this = 0LL;
  *((_QWORD *)this + 1) = 0LL;
  GetSystemTimeAsFileTime((LPFILETIME)this);
  return this;
}
