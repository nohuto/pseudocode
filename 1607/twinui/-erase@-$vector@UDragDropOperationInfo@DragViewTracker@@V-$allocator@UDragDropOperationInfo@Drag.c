/*
 * XREFs of ?erase@?$vector@UDragDropOperationInfo@DragViewTracker@@V?$allocator@UDragDropOperationInfo@DragViewTracker@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UDragDropOperationInfo@DragViewTracker@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@UDragDropOperationInfo@DragViewTracker@@@std@@@std@@@2@@Z @ 0x18034B280
 * Callers:
 *     ?ObliterateOperation@DragViewTracker@@UEAAJU_GUID@@@Z @ 0x18034A870 (-ObliterateOperation@DragViewTracker@@UEAAJU_GUID@@@Z.c)
 *     ?UpdateOperationStates@DragViewTracker@@UEAAJU_GUID@@W4DRAG_VIEW_OPERATION_STATES@@1@Z @ 0x18034AA60 (-UpdateOperationStates@DragViewTracker@@UEAAJU_GUID@@W4DRAG_VIEW_OPERATION_STATES@@1@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Destroy@?$vector@UDragDropOperationInfo@DragViewTracker@@V?$allocator@UDragDropOperationInfo@DragViewTracker@@@std@@@std@@IEAAXPEAUDragDropOperationInfo@DragViewTracker@@0@Z @ 0x18034AB1C (-_Destroy@-$vector@UDragDropOperationInfo@DragViewTracker@@V-$allocator@UDragDropOperationInfo@D.c)
 */

_QWORD *__fastcall std::vector<DragViewTracker::DragDropOperationInfo>::erase(__int64 a1, _QWORD *a2, __int64 a3)
{
  _OWORD *v3; // rbp
  _OWORD *v4; // rsi
  __int64 v7; // r14
  __int64 v8; // rdi
  __int64 v9; // rcx
  __int64 v10; // rax
  __int64 v11; // rax
  __int64 v13; // [rsp+50h] [rbp+8h] BYREF
  __int64 v14; // [rsp+60h] [rbp+18h]

  v14 = a3;
  v3 = *(_OWORD **)(a1 + 8);
  v4 = (_OWORD *)(a3 + 32);
  if ( (_OWORD *)(a3 + 32) != v3 )
  {
    v7 = a3 + 16;
    v8 = a3 + 48;
    do
    {
      v9 = 0LL;
      *(_OWORD *)(v7 - 16) = *v4;
      if ( &v13 != (__int64 *)v8 )
      {
        v9 = *(_QWORD *)v8;
        *(_QWORD *)v8 = 0LL;
      }
      v10 = *(_QWORD *)v7;
      *(_QWORD *)v7 = v9;
      v13 = v10;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
      v4 += 2;
      *(_DWORD *)(v7 + 8) = *(_DWORD *)(v8 + 8);
      v8 += 32LL;
      v7 += 32LL;
    }
    while ( v4 != v3 );
  }
  std::vector<DragViewTracker::DragDropOperationInfo>::_Destroy(a1, *(_QWORD *)(a1 + 8) - 32LL, *(_QWORD *)(a1 + 8));
  v11 = v14;
  *(_QWORD *)(a1 + 8) -= 32LL;
  *a2 = v11;
  return a2;
}
