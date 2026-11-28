/*
 * XREFs of ??0?$ObjectArrayAdapter@UIPenWorkspaceLayoutItem@@@@QEAA@PEAUIObjectArray@@@Z @ 0x18036F274
 * Callers:
 *     ?LoadOEMApps@RecentAppsCache@Discover@PenWorkspace@@AEAAJU_FILETIME@@PEAH@Z @ 0x1803703D4 (-LoadOEMApps@RecentAppsCache@Discover@PenWorkspace@@AEAAJU_FILETIME@@PEAH@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEBAXXZ @ 0x180034070 (-InternalAddRef@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049378 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall ObjectArrayAdapter<IPenWorkspaceLayoutItem>::ObjectArrayAdapter<IPenWorkspaceLayoutItem>(
        ObjectArrayAdapter<IPenWorkspaceLayoutItem> *this,
        IObjectArray *objectArray)
{
  HRESULT v4; // eax
  void *retaddr; // [rsp+38h] [rbp+0h]

  this->m_objectArray.ptr_ = objectArray;
  Microsoft::WRL::ComPtr<IObjectArray>::InternalAddRef((Microsoft::WRL::ComPtr<IObjectArray> *)&this->m_objectArray);
  this->m_count = 0;
  v4 = ((__int64 (__fastcall *)(IObjectArray *))objectArray->GetCount)(objectArray);
  if ( v4 < 0 )
    wil::details::in1diag3::_Log_Hr(retaddr, 0xDu, "internal\\shell\\private\\inc\\objectarrayadapter.h", v4);
}
