/*
 * XREFs of ??1CThrottleMonitor@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800E3544
 * Callers:
 *     _Microsoft::Diagnostics::CTriggerListener::CTriggerListener_::_1_::dtor$0 @ 0x18008D6C0 (_Microsoft--Diagnostics--CTriggerListener--CTriggerListener_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::CTriggerListener::_CTriggerListener_::_1_::dtor$0 @ 0x1800E37C9 (_Microsoft--Diagnostics--CTriggerListener--_CTriggerListener_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::CAgentETWConsumer::CAgentETWConsumer_::_1_::dtor$14 @ 0x1801599FE (_Microsoft--Diagnostics--CAgentETWConsumer--CAgentETWConsumer_--_1_--dtor$14.c)
 * Callees:
 *     ?erase@?$_Tree@V?$_Tset_traits@U_GUID@@ULessGuid@@V?$allocator@U_GUID@@@std@@$0A@@std@@@std@@QEAA?AV?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U_GUID@@@std@@@std@@@2@V32@0@Z @ 0x180054E18 (-erase@-$_Tree@V-$_Tset_traits@U_GUID@@ULessGuid@@V-$allocator@U_GUID@@@std@@$0A@@std@@@std@@QEA.c)
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x1800694AC (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 */

void __fastcall Microsoft::Diagnostics::CThrottleMonitor::~CThrottleMonitor(
        Microsoft::Diagnostics::CThrottleMonitor *this)
{
  char **v1; // rbx
  __int64 v3; // [rsp+30h] [rbp+8h] BYREF

  v1 = (char **)((char *)this + 88);
  std::_Tree<std::_Tset_traits<_GUID,LessGuid,std::allocator<_GUID>,0>>::erase(
    (_QWORD **)this + 11,
    &v3,
    **((_QWORD ***)this + 11),
    *((_QWORD **)this + 11));
  std::_Deallocate(*v1, 1uLL, 0x30uLL);
  _Mtx_destroy_in_situ((Microsoft::Diagnostics::CThrottleMonitor *)((char *)this + 8));
}
