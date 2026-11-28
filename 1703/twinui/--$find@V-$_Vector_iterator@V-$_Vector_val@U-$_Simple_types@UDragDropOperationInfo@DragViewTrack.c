/*
 * XREFs of ??$find@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UDragDropOperationInfo@DragViewTracker@@@std@@@std@@@std@@U_GUID@@@std@@YA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UDragDropOperationInfo@DragViewTracker@@@std@@@std@@@0@V10@0AEBU_GUID@@@Z @ 0x18024D3F8
 * Callers:
 *     ?GetOperationStates@DragViewTracker@@UEAAJU_GUID@@PEAW4DRAG_VIEW_OPERATION_STATES@@@Z @ 0x18024E340 (-GetOperationStates@DragViewTracker@@UEAAJU_GUID@@PEAW4DRAG_VIEW_OPERATION_STATES@@@Z.c)
 *     ?GetOperationView@DragViewTracker@@UEAAJU_GUID@@PEAPEAUIImmersiveApplication@@@Z @ 0x18024E3D0 (-GetOperationView@DragViewTracker@@UEAAJU_GUID@@PEAPEAUIImmersiveApplication@@@Z.c)
 *     ?ObliterateOperation@DragViewTracker@@UEAAJU_GUID@@@Z @ 0x18024E590 (-ObliterateOperation@DragViewTracker@@UEAAJU_GUID@@@Z.c)
 *     ?UpdateOperationStates@DragViewTracker@@UEAAJU_GUID@@W4DRAG_VIEW_OPERATION_STATES@@1@Z @ 0x18024E7A0 (-UpdateOperationStates@DragViewTracker@@UEAAJU_GUID@@W4DRAG_VIEW_OPERATION_STATES@@1@Z.c)
 * Callees:
 *     <none>
 */

std::_Vector_iterator<std::_Vector_val<std::_Simple_types<DragViewTracker::DragDropOperationInfo> > > *__fastcall std::find<std::_Vector_iterator<std::_Vector_val<std::_Simple_types<DragViewTracker::DragDropOperationInfo>>>,_GUID>(
        std::_Vector_iterator<std::_Vector_val<std::_Simple_types<DragViewTracker::DragDropOperationInfo> > > *result,
        std::_Vector_iterator<std::_Vector_val<std::_Simple_types<DragViewTracker::DragDropOperationInfo> > > _First,
        std::_Vector_iterator<std::_Vector_val<std::_Simple_types<DragViewTracker::DragDropOperationInfo> > > _Last,
        const _GUID *_Val)
{
  __int64 v4; // rax

  while ( _First._Ptr != _Last._Ptr )
  {
    v4 = *(_QWORD *)&_Val->Data1 - *(_QWORD *)&_First._Ptr->operationId.Data1;
    if ( *(_QWORD *)&_Val->Data1 == *(_QWORD *)&_First._Ptr->operationId.Data1 )
      v4 = *(_QWORD *)_Val->Data4 - *(_QWORD *)_First._Ptr->operationId.Data4;
    if ( !v4 )
      break;
    ++_First._Ptr;
  }
  result->_Ptr = _First._Ptr;
  return result;
}
