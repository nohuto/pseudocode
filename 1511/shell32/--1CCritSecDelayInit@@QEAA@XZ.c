/*
 * XREFs of ??1CCritSecDelayInit@@QEAA@XZ @ 0x1800C5D24
 * Callers:
 *     sub_180187D40 @ 0x180187D40 (sub_180187D40.c)
 * Callees:
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

void __fastcall CCritSecDelayInit::~CCritSecDelayInit(LPCRITICAL_SECTION lpCriticalSection)
{
  BOOL fPending; // [rsp+20h] [rbp-18h] BYREF

  if ( InitOnceBeginInitialize((LPINIT_ONCE)&lpCriticalSection[1], 1u, &fPending, 0LL) )
    DeleteCriticalSection(lpCriticalSection);
  LOBYTE(lpCriticalSection[1].LockCount) = 1;
}
