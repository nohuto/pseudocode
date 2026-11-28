/*
 * XREFs of ??_ECQueryKnownGameList@@UEAAPEAXI@Z @ 0x1801196C0
 * Callers:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIQueryKnownGameList@KnownGameList@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180157010 (-Release@-$RuntimeClass@U-$InterfaceList@UIQueryKnownGameList@KnownGameList@@VNil@Details@WRL@Mi.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

_RTL_CRITICAL_SECTION *__fastcall CQueryKnownGameList::`vector deleting destructor'(
        _RTL_CRITICAL_SECTION *this,
        char a2)
{
  ULONG_PTR SpinCount; // rcx
  char *LockSemaphore; // rcx

  this->DebugInfo = (PRTL_CRITICAL_SECTION_DEBUG)&CQueryKnownGameList::`vftable';
  DeleteCriticalSection(this + 2);
  SpinCount = this[1].SpinCount;
  if ( SpinCount )
  {
    this[1].SpinCount = 0LL;
    (*(void (__fastcall **)(ULONG_PTR))(*(_QWORD *)SpinCount + 16LL))(SpinCount);
  }
  operator delete[](this[1].LockSemaphore);
  LockSemaphore = (char *)this->LockSemaphore;
  if ( (unsigned __int64)(LockSemaphore - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(LockSemaphore);
  operator delete[](this->OwningThread);
  this->RecursionCount = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
