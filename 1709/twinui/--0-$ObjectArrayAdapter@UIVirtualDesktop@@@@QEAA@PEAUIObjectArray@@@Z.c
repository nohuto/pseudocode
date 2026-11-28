/*
 * XREFs of ??0?$ObjectArrayAdapter@UIVirtualDesktop@@@@QEAA@PEAUIObjectArray@@@Z @ 0x180445A6C
 * Callers:
 *     ?VirtualDesktopCollectionChanged@VirtualDesktopPersistence@@UEAAJPEAUIVirtualDesktopCollection@@@Z @ 0x180445D70 (-VirtualDesktopCollectionChanged@VirtualDesktopPersistence@@UEAAJPEAUIVirtualDesktopCollection@@.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEBAXXZ @ 0x180057260 (-InternalAddRef@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180088868 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall ObjectArrayAdapter<IVirtualDesktop>::ObjectArrayAdapter<IVirtualDesktop>(
        ObjectArrayAdapter<IVirtualDesktop> *this,
        IObjectArray *objectArray)
{
  HRESULT v4; // eax
  void *retaddr; // [rsp+38h] [rbp+0h]

  this->m_objectArray.ptr_ = objectArray;
  Microsoft::WRL::ComPtr<IObjectArray>::InternalAddRef((Microsoft::WRL::ComPtr<IObjectArray> *)&this->m_objectArray);
  this->m_count = 0;
  v4 = ((__int64 (__fastcall *)(IObjectArray *))objectArray->GetCount)(objectArray);
  if ( v4 < 0 )
    wil::details::in1diag3::_Log_Hr(retaddr, 0xDu, "Shell\\inc\\ObjectArrayAdapter.h", v4);
}
