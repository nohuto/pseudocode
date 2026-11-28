/*
 * XREFs of ?GetOperationView@DragViewTracker@@UEAAJU_GUID@@PEAPEAUIImmersiveApplication@@@Z @ 0x18034A6B0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180006FAC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockShared@Details@234@XZ @ 0x1800882E0 (-LockShared@SRWLock@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockShared@Details@234@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18018E440 (-InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ??$find@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UDragDropOperationInfo@DragViewTracker@@@std@@@std@@@std@@U_GUID@@@std@@YA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UDragDropOperationInfo@DragViewTracker@@@std@@@std@@@0@V10@0AEBU_GUID@@@Z @ 0x1803496AC (--$find@V-$_Vector_iterator@V-$_Vector_val@U-$_Simple_types@UDragDropOperationInfo@DragViewTrack.c)
 */

__int64 __fastcall DragViewTracker::GetOperationView(
        RTL_SRWLOCK *this,
        struct _GUID *a2,
        struct IImmersiveApplication **a3)
{
  unsigned int v5; // esi
  __int64 v7; // r8
  struct IImmersiveApplication **v8; // rbx
  __int64 v10; // [rsp+20h] [rbp-28h] BYREF
  RTL_SRWLOCK *v11[4]; // [rsp+28h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v5 = 0;
  *a3 = 0LL;
  Microsoft::WRL::Wrappers::SRWLock::LockShared(this + 8, v11);
  std::find<std::_Vector_iterator<std::_Vector_val<std::_Simple_types<DragViewTracker::DragDropOperationInfo>>>,_GUID>(
    &v10,
    (_QWORD *)this[5].Ptr,
    (_QWORD *)this[6].Ptr,
    a2);
  if ( v10 == v7 )
  {
    v5 = -2147023728;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x82,
      (__int64)"shell\\twinui\\dragdrop\\lib\\dragview.cpp",
      (const char *)0x80070490LL);
  }
  else
  {
    v8 = (struct IImmersiveApplication **)(v10 + 16);
    Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((__int64 *)(v10 + 16));
    *a3 = *v8;
  }
  Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock(v11);
  return v5;
}
