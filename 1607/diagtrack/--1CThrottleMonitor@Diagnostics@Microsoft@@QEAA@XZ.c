/*
 * XREFs of ??1CThrottleMonitor@Diagnostics@Microsoft@@QEAA@XZ @ 0x180093DFC
 * Callers:
 *     _Microsoft::Diagnostics::CTriggerListener::CTriggerListener_::_1_::dtor$0 @ 0x1800571F1 (_Microsoft--Diagnostics--CTriggerListener--CTriggerListener_--_1_--dtor$0.c)
 * Callees:
 *     ?_Tidy@?$_Tree@V?$_Tset_traits@U_GUID@@ULessGuid@@V?$allocator@U_GUID@@@std@@$0A@@std@@@std@@IEAAXXZ @ 0x18003E7D8 (-_Tidy@-$_Tree@V-$_Tset_traits@U_GUID@@ULessGuid@@V-$allocator@U_GUID@@@std@@$0A@@std@@@std@@IEA.c)
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x180046354 (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 */

void __fastcall Microsoft::Diagnostics::CThrottleMonitor::~CThrottleMonitor(
        Microsoft::Diagnostics::CThrottleMonitor *this)
{
  std::_Tree<std::_Tset_traits<_GUID,LessGuid,std::allocator<_GUID>,0>>::_Tidy((_QWORD **)this + 11);
  std::_Deallocate(*((char **)this + 11), 1uLL, 0x30uLL);
  _Mtx_destroy_in_situ((Microsoft::Diagnostics::CThrottleMonitor *)((char *)this + 8));
}
