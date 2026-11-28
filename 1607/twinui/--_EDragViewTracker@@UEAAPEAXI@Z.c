/*
 * XREFs of ??_EDragViewTracker@@UEAAPEAXI@Z @ 0x180349BC0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Destroy@?$vector@UDragDropOperationInfo@DragViewTracker@@V?$allocator@UDragDropOperationInfo@DragViewTracker@@@std@@@std@@IEAAXPEAUDragDropOperationInfo@DragViewTracker@@0@Z @ 0x18034AB1C (-_Destroy@-$vector@UDragDropOperationInfo@DragViewTracker@@V-$allocator@UDragDropOperationInfo@D.c)
 */

DragViewTracker *__fastcall DragViewTracker::`vector deleting destructor'(DragViewTracker *this, char a2)
{
  __int64 v4; // rdx

  v4 = *((_QWORD *)this + 5);
  if ( v4 )
  {
    std::vector<DragViewTracker::DragDropOperationInfo>::_Destroy(this, v4, *((_QWORD *)this + 6));
    operator delete(*((void **)this + 5));
    *((_QWORD *)this + 5) = 0LL;
    *((_QWORD *)this + 6) = 0LL;
    *((_QWORD *)this + 7) = 0LL;
  }
  *((_DWORD *)this + 9) = -1073741823;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 3);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
