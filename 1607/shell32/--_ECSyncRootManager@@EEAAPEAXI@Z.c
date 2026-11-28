/*
 * XREFs of ??_ECSyncRootManager@@EEAAPEAXI@Z @ 0x1800AC470
 * Callers:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UISyncRootManager@@U?$InterfaceList@UISyncRootManagerPriv@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800F3220 (-Release@-$RuntimeClass@U-$InterfaceList@UISyncRootManager@@U-$InterfaceList@UISyncRootManagerPr.c)
 * Callees:
 *     ??_GCSyncRootManagerCache@@QEAAPEAXI@Z @ 0x1804188DC (--_GCSyncRootManagerCache@@QEAAPEAXI@Z.c)
 */

CSyncRootManager *__fastcall CSyncRootManager::`vector deleting destructor'(CSyncRootManager *this, char a2)
{
  CSyncRootManagerCache *v4; // rcx
  HANDLE ProcessHeap; // rax

  *(_QWORD *)this = &CSyncRootManager::`vftable'{for `ISyncRootManager'};
  *((_QWORD *)this + 1) = &CSyncRootManager::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<ISyncRootManagerPriv,Microsoft::WRL::Details::Nil>,1,0>'};
  v4 = (CSyncRootManagerCache *)*((_QWORD *)this + 3);
  if ( v4 )
  {
    *((_QWORD *)this + 3) = 0LL;
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)v4, 0xFFFFFFFF) == 1 )
      CSyncRootManagerCache::`scalar deleting destructor'(v4, a2);
  }
  *((_DWORD *)this + 5) = -1073741823;
  if ( (a2 & 1) != 0 )
  {
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, this);
  }
  return this;
}
