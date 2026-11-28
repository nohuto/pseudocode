/*
 * XREFs of ?erase@?$vector@UDragDropOperationInfo@DragViewTracker@@V?$allocator@UDragDropOperationInfo@DragViewTracker@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UDragDropOperationInfo@DragViewTracker@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@UDragDropOperationInfo@DragViewTracker@@@std@@@std@@@2@@Z @ 0x18024EF3C
 * Callers:
 *     ?ObliterateOperation@DragViewTracker@@UEAAJU_GUID@@@Z @ 0x18024E590 (-ObliterateOperation@DragViewTracker@@UEAAJU_GUID@@@Z.c)
 *     ?UpdateOperationStates@DragViewTracker@@UEAAJU_GUID@@W4DRAG_VIEW_OPERATION_STATES@@1@Z @ 0x18024E7A0 (-UpdateOperationStates@DragViewTracker@@UEAAJU_GUID@@W4DRAG_VIEW_OPERATION_STATES@@1@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 */

std::_Vector_iterator<std::_Vector_val<std::_Simple_types<DragViewTracker::DragDropOperationInfo> > > *__fastcall std::vector<DragViewTracker::DragDropOperationInfo>::erase(
        std::vector<DragViewTracker::DragDropOperationInfo> *this,
        std::_Vector_iterator<std::_Vector_val<std::_Simple_types<DragViewTracker::DragDropOperationInfo> > > *result,
        std::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<DragViewTracker::DragDropOperationInfo> > > _Where)
{
  DragViewTracker::DragDropOperationInfo *Mylast; // r15
  DragViewTracker::DragDropOperationInfo *v4; // rbp
  Microsoft::WRL::ComPtr<IImmersiveApplication> *p_spView; // rdi
  Microsoft::WRL::ComPtr<ICallingProcessInfo> v9; // rcx
  ICallingProcessInfo *ptr; // rax
  DragViewTracker::DragDropOperationInfo *v11; // rbp
  Microsoft::WRL::ComPtr<ICallingProcessInfo> *i; // rdi
  std::_Vector_iterator<std::_Vector_val<std::_Simple_types<DragViewTracker::DragDropOperationInfo> > > *v13; // rax
  Microsoft::WRL::ComPtr<ICallingProcessInfo> v14; // [rsp+40h] [rbp+8h] BYREF

  Mylast = this->_Mylast;
  v4 = _Where._Ptr + 1;
  if ( _Where._Ptr + 1 != Mylast )
  {
    p_spView = &_Where._Ptr[1].spView;
    do
    {
      v9.ptr_ = 0LL;
      *(_GUID *)&p_spView[-6].ptr_ = v4->operationId;
      if ( &v14 != (Microsoft::WRL::ComPtr<ICallingProcessInfo> *)p_spView )
      {
        v9.ptr_ = (ICallingProcessInfo *)p_spView->ptr_;
        p_spView->ptr_ = 0LL;
      }
      ptr = (ICallingProcessInfo *)p_spView[-4].ptr_;
      p_spView[-4].ptr_ = (IImmersiveApplication *)v9.ptr_;
      v14.ptr_ = ptr;
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v14);
      ++v4;
      LODWORD(p_spView[-3].ptr_) = p_spView[1].ptr_;
      p_spView += 4;
    }
    while ( v4 != Mylast );
  }
  v11 = this->_Mylast;
  for ( i = (Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&v11[-1];
        i != (Microsoft::WRL::ComPtr<ICallingProcessInfo> *)v11;
        i += 4 )
  {
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(i + 2);
  }
  --this->_Mylast;
  v13 = result;
  result->_Ptr = _Where._Ptr;
  return v13;
}
