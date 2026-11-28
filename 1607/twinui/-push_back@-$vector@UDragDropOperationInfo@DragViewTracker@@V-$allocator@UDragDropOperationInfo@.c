/*
 * XREFs of ?push_back@?$vector@UDragDropOperationInfo@DragViewTracker@@V?$allocator@UDragDropOperationInfo@DragViewTracker@@@std@@@std@@QEAAXAEBUDragDropOperationInfo@DragViewTracker@@@Z @ 0x18034B330
 * Callers:
 *     ?BeginOperation@DragViewTracker@@UEAAJU_GUID@@PEAUIImmersiveApplication@@@Z @ 0x180349C60 (-BeginOperation@DragViewTracker@@UEAAJU_GUID@@PEAUIImmersiveApplication@@@Z.c)
 *     ?CreateOperation@DragViewTracker@@UEAAJU_GUID@@@Z @ 0x180349DB0 (-CreateOperation@DragViewTracker@@UEAAJU_GUID@@@Z.c)
 * Callees:
 *     ??0DragDropOperationInfo@DragViewTracker@@QEAA@AEBU01@@Z @ 0x180349790 (--0DragDropOperationInfo@DragViewTracker@@QEAA@AEBU01@@Z.c)
 *     ?_Reserve@?$vector@UDragDropOperationInfo@DragViewTracker@@V?$allocator@UDragDropOperationInfo@DragViewTracker@@@std@@@std@@IEAAX_K@Z @ 0x18034B204 (-_Reserve@-$vector@UDragDropOperationInfo@DragViewTracker@@V-$allocator@UDragDropOperationInfo@D.c)
 */

void __fastcall std::vector<DragViewTracker::DragDropOperationInfo>::push_back(
        __int64 *a1,
        const struct DragViewTracker::DragDropOperationInfo *a2)
{
  unsigned __int64 v2; // rax
  const struct DragViewTracker::DragDropOperationInfo *v3; // rdi
  unsigned __int64 v5; // rdi
  DragViewTracker::DragDropOperationInfo *v6; // rcx

  v2 = a1[1];
  v3 = a2;
  if ( (unsigned __int64)a2 >= v2 || *a1 > (unsigned __int64)a2 )
  {
    if ( v2 == a1[2] )
      std::vector<DragViewTracker::DragDropOperationInfo>::_Reserve(a1);
    v6 = (DragViewTracker::DragDropOperationInfo *)a1[1];
    if ( v6 )
      goto LABEL_10;
  }
  else
  {
    v5 = (unsigned __int64)a2 - *a1;
    if ( v2 == a1[2] )
      std::vector<DragViewTracker::DragDropOperationInfo>::_Reserve(a1);
    v6 = (DragViewTracker::DragDropOperationInfo *)a1[1];
    if ( v6 )
    {
      v3 = (const struct DragViewTracker::DragDropOperationInfo *)(*a1 + (v5 & 0xFFFFFFFFFFFFFFE0uLL));
LABEL_10:
      DragViewTracker::DragDropOperationInfo::DragDropOperationInfo(v6, v3);
    }
  }
  a1[1] += 32LL;
}
