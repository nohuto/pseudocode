/*
 * XREFs of ShellPositionerManager::DoWorkForEachMonitor__lambda_c12d08c8bc4ea2656d12d4ff6c9c4e8a___ @ 0x180414874
 * Callers:
 *     ?PerformPositionerHandoff@ShellPositionerManager@@AEAAJPEAUIObjectArray@@PEAUIImmersiveMonitor@@1W4SHELL_POSITIONER_TYPE@@2@Z @ 0x180415E98 (-PerformPositionerHandoff@ShellPositionerManager@@AEAAJPEAUIObjectArray@@PEAUIImmersiveMonitor@@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x1800340A4 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180034128 (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049378 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??4?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@QEAAAEAV012@PEAUIImmersiveMonitor@@@Z @ 0x18009F718 (--4-$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@QEAAAEAV012@PEAUIImmersiveMonitor@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIObjectCollection@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BD8F8 (-InternalRelease@-$ComPtr@UIObjectCollection@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     wil::ResultFromException__lambda_861f705751b11771d31eabb7df758499___ @ 0x180414BB0 (wil--ResultFromException__lambda_861f705751b11771d31eabb7df758499___.c)
 *     _lambda_c12d08c8bc4ea2656d12d4ff6c9c4e8a_::operator() @ 0x1804153BC (_lambda_c12d08c8bc4ea2656d12d4ff6c9c4e8a_--operator().c)
 *     ?_Buyheadnode@?$_Tree_alloc@$0A@U?$_Tree_base_types@U?$pair@$$CBKV?$ComPtr@UIObjectCollection@@@WRL@Microsoft@@@std@@V?$allocator@U?$pair@$$CBKV?$ComPtr@UIObjectCollection@@@WRL@Microsoft@@@std@@@2@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBKV?$ComPtr@UIObjectCollection@@@WRL@Microsoft@@@std@@PEAX@2@XZ @ 0x180416630 (-_Buyheadnode@-$_Tree_alloc@$0A@U-$_Tree_base_types@U-$pair@$$CBKV-$ComPtr@UIObjectCollection@@@.c)
 *     ?erase@?$_Tree@V?$_Tmap_traits@KV?$ComPtr@UIObjectCollection@@@WRL@Microsoft@@U?$less@K@std@@V?$allocator@U?$pair@$$CBKV?$ComPtr@UIObjectCollection@@@WRL@Microsoft@@@std@@@5@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBKV?$ComPtr@UIObjectCollection@@@WRL@Microsoft@@@std@@@std@@@std@@@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBKV?$ComPtr@UIObjectCollection@@@WRL@Microsoft@@@std@@@std@@@std@@@2@0@Z @ 0x180416720 (-erase@-$_Tree@V-$_Tmap_traits@KV-$ComPtr@UIObjectCollection@@@WRL@Microsoft@@U-$less@K@std@@V-$.c)
 */

// Hidden C++ exception states: #wind=10
__int64 __fastcall ShellPositionerManager::DoWorkForEachMonitor__lambda_c12d08c8bc4ea2656d12d4ff6c9c4e8a___(
        std::_Tree_alloc<0,std::_Tree_base_types<std::pair<unsigned long const ,Microsoft::WRL::ComPtr<IObjectCollection> >> > *viewArray,
        IImmersiveMonitor *oldMonitor,
        IImmersiveMonitor *newMonitor,
        IImmersiveMonitor *fnWork,
        IImmersiveMonitor *a5)
{
  HRESULT v9; // eax
  unsigned int v10; // ebx
  unsigned int v11; // edi
  int v12; // ebx
  IApplicationView *ptr; // rbx
  void *v14; // rcx
  HRESULT v15; // r9d
  unsigned int v16; // edx
  int v17; // eax
  std::_Tree_node<std::pair<unsigned long const ,Microsoft::WRL::ComPtr<IObjectCollection> >,void *> *Left; // rbx
  IObjectCollection *v19; // rdi
  IObjectArray_vtbl *Myhead; // rsi
  IImmersiveMonitor *v21; // rdx
  std::_Tree_node<std::pair<unsigned long const ,Microsoft::WRL::ComPtr<IObjectCollection> >,void *> *Right; // rax
  std::_Tree_node<std::pair<unsigned long const ,Microsoft::WRL::ComPtr<IObjectCollection> >,void *> *i; // rax
  Microsoft::WRL::ComPtr<IObjectCollection> viewCollection; // [rsp+30h] [rbp-50h] BYREF
  Microsoft::WRL::ComPtr<IImmersiveMonitor> monitor; // [rsp+38h] [rbp-48h] BYREF
  Microsoft::WRL::ComPtr<IApplicationView> view; // [rsp+40h] [rbp-40h] BYREF
  __int64 v28; // [rsp+48h] [rbp-38h]
  std::map<unsigned long,Microsoft::WRL::ComPtr<IObjectCollection>> monitorToViewsMap; // [rsp+50h] [rbp-30h] BYREF
  ShellPositionerManager::DoWorkForEachMonitor::__l25::<lambda_861f705751b11771d31eabb7df758499> functor; // [rsp+60h] [rbp-20h] BYREF
  void *retaddr; // [rsp+A8h] [rbp+28h]
  unsigned int count; // [rsp+B8h] [rbp+38h] BYREF

  v28 = -2LL;
  monitorToViewsMap._Mysize = 0LL;
  monitorToViewsMap._Myhead = std::_Tree_alloc<0,std::_Tree_base_types<std::pair<unsigned long const,Microsoft::WRL::ComPtr<IObjectCollection>>>>::_Buyheadnode(viewArray);
  v9 = oldMonitor->GetIdentity(oldMonitor, &count);
  v10 = v9;
  if ( v9 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x2B8u,
      "shell\\twinui\\shellpositioners\\lib\\shellpositionermanager.cpp",
      v9);
    goto LABEL_34;
  }
  v11 = 0;
  if ( count )
  {
    while ( 1 )
    {
      view.ptr_ = 0LL;
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&view);
      if ( ((int (__fastcall *)(IImmersiveMonitor *, _QWORD, GUID *, Microsoft::WRL::ComPtr<IApplicationView> *))oldMonitor->ConnectObject)(
             oldMonitor,
             v11,
             &GUID_9ac0b5c8_1484_4c5b_9533_4134a0f97cea,
             &view) >= 0 )
        break;
LABEL_15:
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&view);
      if ( ++v11 >= count )
        goto LABEL_16;
    }
    v12 = 0;
    monitor.ptr_ = 0LL;
    if ( fnWork )
    {
      Microsoft::WRL::ComPtr<IImmersiveMonitor>::operator=(&monitor, fnWork);
    }
    else
    {
      ptr = view.ptr_;
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&monitor);
      v12 = ptr->GetMonitor(ptr, &monitor.ptr_);
    }
    v14 = retaddr;
    if ( v12 >= 0 )
    {
      if ( monitor.ptr_->GetIdentity(monitor.ptr_, (unsigned int *)&viewCollection) < 0 )
        goto LABEL_14;
      functor.monitorToViewsMap = &monitorToViewsMap;
      functor.id = (unsigned int *)&viewCollection;
      functor.view = &view;
      v17 = wil::ResultFromException__lambda_861f705751b11771d31eabb7df758499___(&functor);
      v14 = retaddr;
      if ( v17 >= 0 )
        goto LABEL_14;
      v15 = v17;
      v16 = 732;
    }
    else
    {
      v15 = v12;
      v16 = 713;
    }
    wil::details::in1diag3::_Log_Hr(v14, v16, "shell\\twinui\\shellpositioners\\lib\\shellpositionermanager.cpp", v15);
LABEL_14:
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&monitor);
    goto LABEL_15;
  }
LABEL_16:
  Left = monitorToViewsMap._Myhead->_Left;
  while ( Left != monitorToViewsMap._Myhead )
  {
    v19 = Left->_Myval.second.ptr_;
    viewCollection.ptr_ = v19;
    Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&viewCollection);
    monitor.ptr_ = 0LL;
    Myhead = (IObjectArray_vtbl *)viewArray[8]._Myhead;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&monitor);
    if ( (*((int (__fastcall **)(IObjectArray_vtbl *, _QWORD, Microsoft::WRL::ComPtr<IImmersiveMonitor> *))Myhead->QueryInterface
          + 7))(
           Myhead,
           Left->_Myval.first,
           &monitor) >= 0 )
    {
      view.ptr_ = 0LL;
      Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease((Microsoft::WRL::ComPtr<IObjectArray> *)&view);
      if ( v19->QueryInterface(v19, &GUID_92ca9dcd_5622_4bba_a805_5e9f541bd8c9, (void **)&view.ptr_) >= 0 )
      {
        v21 = newMonitor;
        if ( !newMonitor )
          v21 = monitor.ptr_;
        lambda_c12d08c8bc4ea2656d12d4ff6c9c4e8a_::operator()(a5, v21, (IObjectArray *)monitor.ptr_);
      }
      Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease((Microsoft::WRL::ComPtr<IObjectArray> *)&view);
    }
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&monitor);
    Microsoft::WRL::ComPtr<IObjectCollection>::InternalRelease(&viewCollection);
    if ( !Left->_Isnil )
    {
      Right = Left->_Right;
      if ( Right->_Isnil )
      {
        for ( i = Left->_Parent; !i->_Isnil && Left == i->_Right; i = i->_Parent )
          Left = i;
        Left = i;
      }
      else
      {
        do
        {
          Left = Right;
          Right = Right->_Left;
        }
        while ( !Right->_Isnil );
      }
    }
  }
  v10 = 0;
LABEL_34:
  std::_Tree<std::_Tmap_traits<unsigned long,Microsoft::WRL::ComPtr<IObjectCollection>,std::less<unsigned long>,std::allocator<std::pair<unsigned long const,Microsoft::WRL::ComPtr<IObjectCollection>>>,0>>::erase(
    &monitorToViewsMap,
    (std::_Tree_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<unsigned long const ,Microsoft::WRL::ComPtr<IObjectCollection> > > > > *)&view,
    (std::_Tree_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<unsigned long const ,Microsoft::WRL::ComPtr<IObjectCollection> > > > >)monitorToViewsMap._Myhead->_Left,
    (std::_Tree_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<unsigned long const ,Microsoft::WRL::ComPtr<IObjectCollection> > > > >)monitorToViewsMap._Myhead);
  operator delete(monitorToViewsMap._Myhead);
  return v10;
}
