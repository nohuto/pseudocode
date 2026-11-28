/*
 * XREFs of ?EndDrag@JointResizeAcc@@UEAAX_N@Z @ 0x1803DC230
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall JointResizeAcc::EndDrag(IRawElementProviderSimple *this, char a2)
{
  UiaRaiseAutomationEvent(this - 2, 20028 - (a2 != 0));
}
