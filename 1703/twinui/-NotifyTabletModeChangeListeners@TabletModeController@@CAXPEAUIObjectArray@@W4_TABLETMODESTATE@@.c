/*
 * XREFs of ?NotifyTabletModeChangeListeners@TabletModeController@@CAXPEAUIObjectArray@@W4_TABLETMODESTATE@@@Z @ 0x18047421C
 * Callers:
 *     _lambda_2bfdcd731751a89f3237d8cf4c48dd67_::operator() @ 0x180473A94 (_lambda_2bfdcd731751a89f3237d8cf4c48dd67_--operator().c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEBAXXZ @ 0x180034070 (-InternalAddRef@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x1800340A4 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049378 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@VVirtualDesktopTabletModeNotificationListener@@@WRL@Microsoft@@IEAAKXZ @ 0x180099DC4 (-InternalRelease@-$ComPtr@VVirtualDesktopTabletModeNotificationListener@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?GetCurrentObject@Iterator@?$ObjectArrayAdapter@UITabletModeChangeListener@@@@AEAAXXZ @ 0x18047408C (-GetCurrentObject@Iterator@-$ObjectArrayAdapter@UITabletModeChangeListener@@@@AEAAXXZ.c)
 */

void __fastcall TabletModeController::NotifyTabletModeChangeListeners(IObjectArray *listeners, unsigned int mode)
{
  IObjectArray_vtbl *v4; // rax
  HRESULT v5; // eax
  ObjectArrayAdapter<ITabletModeChangeListener>::Iterator *v6; // rcx
  ITabletModeChangeListener *ptr; // rbx
  Microsoft::WRL::ComPtr<IObjectArray> v8; // [rsp+20h] [rbp-40h] BYREF
  unsigned int v9; // [rsp+28h] [rbp-38h] BYREF
  ObjectArrayAdapter<ITabletModeChangeListener>::Iterator v10; // [rsp+30h] [rbp-30h] BYREF
  ObjectArrayAdapter<ITabletModeChangeListener>::Iterator v11; // [rsp+48h] [rbp-18h] BYREF
  void *retaddr; // [rsp+68h] [rbp+8h]
  Microsoft::WRL::ComPtr<VirtualDesktopTabletModeNotificationListener> v13; // [rsp+70h] [rbp+10h] BYREF

  v8.ptr_ = listeners;
  Microsoft::WRL::ComPtr<IObjectArray>::InternalAddRef(&v8);
  v4 = listeners->__vftable;
  v9 = 0;
  v5 = v4->GetCount(listeners, &v9);
  if ( v5 < 0 )
    wil::details::in1diag3::_Log_Hr(retaddr, 0xDu, "shell\\inc\\objectarrayadapter.h", v5);
  v10.m_index = 0;
  v10.m_currentObject.ptr_ = 0LL;
  v10.m_adapter = (const ObjectArrayAdapter<ITabletModeChangeListener> *const)&v8;
  ObjectArrayAdapter<ITabletModeChangeListener>::Iterator::GetCurrentObject(&v10);
  v6 = &v11;
  v11.m_currentObject.ptr_ = 0LL;
  v11.m_index = v9;
  v11.m_adapter = (const ObjectArrayAdapter<ITabletModeChangeListener> *const)&v8;
  while ( 1 )
  {
    ObjectArrayAdapter<ITabletModeChangeListener>::Iterator::GetCurrentObject(v6);
    if ( v10.m_index == v11.m_index && v10.m_adapter == v11.m_adapter )
      break;
    ptr = v10.m_currentObject.ptr_;
    v13.ptr_ = (VirtualDesktopTabletModeNotificationListener *)v10.m_currentObject.ptr_;
    if ( v10.m_currentObject.ptr_ )
      v10.m_currentObject.ptr_->AddRef(v10.m_currentObject.ptr_);
    ptr->TabletModeChanged(ptr, (_TABLETMODESTATE)mode);
    Microsoft::WRL::ComPtr<VirtualDesktopTabletModeNotificationListener>::InternalRelease(&v13);
    ++v10.m_index;
    v6 = &v10;
  }
  Microsoft::WRL::ComPtr<VirtualDesktopTabletModeNotificationListener>::InternalRelease((Microsoft::WRL::ComPtr<VirtualDesktopTabletModeNotificationListener> *)&v11.m_currentObject);
  Microsoft::WRL::ComPtr<VirtualDesktopTabletModeNotificationListener>::InternalRelease((Microsoft::WRL::ComPtr<VirtualDesktopTabletModeNotificationListener> *)&v10.m_currentObject);
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&v8);
}
