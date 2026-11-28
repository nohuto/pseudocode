/*
 * XREFs of ?EndDrag@JointResizeAcc@@UEAAX_N@Z @ 0x1802AAFC0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall JointResizeAcc::EndDrag(JointResizeAcc *this, bool cancel)
{
  UiaRaiseAutomationEvent((JointResizeAcc *)((char *)this - 16), !cancel + 20027);
}
