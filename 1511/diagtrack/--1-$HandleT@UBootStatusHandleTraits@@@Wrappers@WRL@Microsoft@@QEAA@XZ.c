/*
 * XREFs of ??1?$HandleT@UBootStatusHandleTraits@@@Wrappers@WRL@Microsoft@@QEAA@XZ @ 0x1800CA55C
 * Callers:
 *     _Microsoft::Diagnostics::COsEvents::PerformAbnormalShutdownCheck_::_1_::dtor$0 @ 0x18009909A (_Microsoft--Diagnostics--COsEvents--PerformAbnormalShutdownCheck_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::WRL::Wrappers::HandleT<BootStatusHandleTraits>::~HandleT<BootStatusHandleTraits>(__int64 a1)
{
  *(_QWORD *)a1 = &Microsoft::WRL::Wrappers::HandleT<BootStatusHandleTraits>::`vftable';
  Microsoft::WRL::Wrappers::HandleT<ModuleHandleTraits>::Close(a1);
}
