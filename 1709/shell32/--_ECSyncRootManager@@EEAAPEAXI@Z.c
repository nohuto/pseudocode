/*
 * XREFs of ??_ECSyncRootManager@@EEAAPEAXI@Z @ 0x18003F7B0
 * Callers:
 *     <none>
 * Callees:
 *     ??_GCSyncRootManagerCache@@QEAAPEAXI@Z @ 0x1801107F0 (--_GCSyncRootManagerCache@@QEAAPEAXI@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

CSyncRootManager *__fastcall CSyncRootManager::`vector deleting destructor'(CSyncRootManager *this, char a2)
{
  CSyncRootManagerCache *v4; // rcx
  __int64 v5; // rcx
  HANDLE ProcessHeap; // rax

  *(_QWORD *)this = &CSyncRootManager::`vftable';
  *((_QWORD *)this + 5) = &CSyncRootManager::`vftable'{for `ISyncRootManager'};
  *((_QWORD *)this + 6) = &CSyncRootManager::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,ISyncRootManagerPriv>'};
  v4 = (CSyncRootManagerCache *)*((_QWORD *)this + 9);
  if ( v4 )
  {
    *((_QWORD *)this + 9) = 0LL;
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)v4, 0xFFFFFFFF) == 1 )
      CSyncRootManagerCache::`scalar deleting destructor'(v4, a2);
  }
  *((_DWORD *)this + 15) = -1073741823;
  v5 = *((_QWORD *)this + 4);
  if ( v5 )
  {
    *((_QWORD *)this + 4) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  }
  if ( (a2 & 1) != 0 )
  {
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, this);
  }
  return this;
}
