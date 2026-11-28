/*
 * XREFs of ??1CXTokenIdentityProvider@Diagnostics@Microsoft@@QEAA@XZ @ 0x180001AD0
 * Callers:
 *     _Microsoft::Diagnostics::CTriggerListener::CTriggerListener_::_1_::dtor$5 @ 0x180096FC5 (_Microsoft--Diagnostics--CTriggerListener--CTriggerListener_--_1_--dtor$5.c)
 * Callees:
 *     ?SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x180001A30 (-SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV-$vector@U_GUID@@V-$allocator@U_GUID@.c)
 */

void __fastcall Microsoft::Diagnostics::CXTokenIdentityProvider::~CXTokenIdentityProvider(_RTL_CRITICAL_SECTION *this)
{
  HANDLE LockSemaphore; // rsi
  __int64 v3; // rsi

  LockSemaphore = this[1].LockSemaphore;
  if ( LockSemaphore )
    (*(void (__fastcall **)(HANDLE))(*(_QWORD *)LockSemaphore + 16LL))(this[1].LockSemaphore);
  v3 = *(_QWORD *)&this[1].LockCount;
  if ( v3 )
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v3 + 16LL))(*(_QWORD *)&this[1].LockCount);
  DeleteCriticalSection(this);
}
