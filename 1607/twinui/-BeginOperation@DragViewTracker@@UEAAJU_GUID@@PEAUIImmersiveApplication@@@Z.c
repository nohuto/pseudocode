/*
 * XREFs of ?BeginOperation@DragViewTracker@@UEAAJU_GUID@@PEAUIImmersiveApplication@@@Z @ 0x180349C60
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??4?$ComPtr@UIAutoplayHandler@@@WRL@Microsoft@@QEAAAEAV012@PEAUIAutoplayHandler@@@Z @ 0x18006B824 (--4-$ComPtr@UIAutoplayHandler@@@WRL@Microsoft@@QEAAAEAV012@PEAUIAutoplayHandler@@@Z.c)
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockExclusive@Details@234@XZ @ 0x1800882B0 (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockExclusive@Details@234@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180181E98 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     ?HasOperation@DragViewTracker@@UEAAJU_GUID@@PEAH@Z @ 0x18034A750 (-HasOperation@DragViewTracker@@UEAAJU_GUID@@PEAH@Z.c)
 *     ?push_back@?$vector@UDragDropOperationInfo@DragViewTracker@@V?$allocator@UDragDropOperationInfo@DragViewTracker@@@std@@@std@@QEAAXAEBUDragDropOperationInfo@DragViewTracker@@@Z @ 0x18034B330 (-push_back@-$vector@UDragDropOperationInfo@DragViewTracker@@V-$allocator@UDragDropOperationInfo@.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall DragViewTracker::BeginOperation(
        DragViewTracker *this,
        struct _GUID *a2,
        struct IImmersiveApplication *a3)
{
  int HasOperation; // ebx
  __int64 result; // rax
  const char *v8; // r9
  RTL_SRWLOCK *v9[2]; // [rsp+20h] [rbp-58h] BYREF
  GUID v10; // [rsp+30h] [rbp-48h] BYREF
  __int64 v11; // [rsp+40h] [rbp-38h] BYREF
  int v12; // [rsp+48h] [rbp-30h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  v9[1] = (RTL_SRWLOCK *)-2LL;
  v10 = *a2;
  HasOperation = DragViewTracker::HasOperation(this, &v10, (int *)v9);
  result = 0LL;
  if ( HasOperation >= 0 )
  {
    if ( !LODWORD(v9[0]) )
    {
      v10 = GUID_NULL;
      v11 = 0LL;
      v12 = 0;
      v10 = *a2;
      Microsoft::WRL::ComPtr<IAutoplayHandler>::operator=(&v11, (__int64)a3);
      try
      {
        Microsoft::WRL::Wrappers::SRWLock::LockExclusive((__int64)this + 64, (__int64)v9);
        std::vector<DragViewTracker::DragDropOperationInfo>::push_back((char *)this + 40, &v10);
        Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(v9);
      }
      catch ( ... )
      {
        LODWORD(v9[0]) = wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x55,
                           (__int64)"shell\\twinui\\dragdrop\\lib\\dragview.cpp",
                           v8);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v11);
        return LODWORD(v9[0]);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v11);
      return 0LL;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x48,
      (__int64)"shell\\twinui\\dragdrop\\lib\\dragview.cpp",
      (const char *)(unsigned int)HasOperation);
    return (unsigned int)HasOperation;
  }
  return result;
}
