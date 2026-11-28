/*
 * XREFs of ?CreateOperation@DragViewTracker@@UEAAJU_GUID@@@Z @ 0x180349DB0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockExclusive@Details@234@XZ @ 0x1800882B0 (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockExclusive@Details@234@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180181E98 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     ?HasOperation@DragViewTracker@@UEAAJU_GUID@@PEAH@Z @ 0x18034A750 (-HasOperation@DragViewTracker@@UEAAJU_GUID@@PEAH@Z.c)
 *     ?push_back@?$vector@UDragDropOperationInfo@DragViewTracker@@V?$allocator@UDragDropOperationInfo@DragViewTracker@@@std@@@std@@QEAAXAEBUDragDropOperationInfo@DragViewTracker@@@Z @ 0x18034B330 (-push_back@-$vector@UDragDropOperationInfo@DragViewTracker@@V-$allocator@UDragDropOperationInfo@.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall DragViewTracker::CreateOperation(DragViewTracker *this, struct _GUID *a2)
{
  int HasOperation; // ebx
  __int64 result; // rax
  const char *v6; // r9
  RTL_SRWLOCK *v7[2]; // [rsp+20h] [rbp-48h] BYREF
  GUID v8; // [rsp+30h] [rbp-38h] BYREF
  __int64 v9; // [rsp+40h] [rbp-28h] BYREF
  int v10; // [rsp+48h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  v7[1] = (RTL_SRWLOCK *)-2LL;
  v8 = *a2;
  HasOperation = DragViewTracker::HasOperation(this, &v8, (int *)v7);
  result = 0LL;
  if ( HasOperation >= 0 )
  {
    if ( !LODWORD(v7[0]) )
    {
      v8 = GUID_NULL;
      v9 = 0LL;
      v10 = 0;
      v8 = *a2;
      try
      {
        Microsoft::WRL::Wrappers::SRWLock::LockExclusive((__int64)this + 64, (__int64)v7);
        std::vector<DragViewTracker::DragDropOperationInfo>::push_back((char *)this + 40, &v8);
        Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(v7);
      }
      catch ( ... )
      {
        LODWORD(v7[0]) = wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x9A,
                           (__int64)"shell\\twinui\\dragdrop\\lib\\dragview.cpp",
                           v6);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v9);
        return LODWORD(v7[0]);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v9);
      return 0LL;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x8E,
      (__int64)"shell\\twinui\\dragdrop\\lib\\dragview.cpp",
      (const char *)(unsigned int)HasOperation);
    return (unsigned int)HasOperation;
  }
  return result;
}
