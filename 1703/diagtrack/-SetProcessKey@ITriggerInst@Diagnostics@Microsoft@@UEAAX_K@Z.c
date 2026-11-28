/*
 * XREFs of ?SetProcessKey@ITriggerInst@Diagnostics@Microsoft@@UEAAX_K@Z @ 0x1800412F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::ITriggerInst::SetProcessKey(
        Microsoft::Diagnostics::ITriggerInst *this,
        __int64 a2)
{
  *((_QWORD *)this + 34) = a2;
}
