/*
 * XREFs of ?Clear@CSyncStatusProviderInfo@@UEAAJXZ @ 0x1804C3840
 * Callers:
 *     ??1CSyncStatusProviderInfo@@EEAA@XZ @ 0x1804C37A8 (--1CSyncStatusProviderInfo@@EEAA@XZ.c)
 * Callees:
 *     ?SetProvider@CSyncStatusProviderInfo@@AEAAJPEAUISyncStatusProvider@@@Z @ 0x180004F38 (-SetProvider@CSyncStatusProviderInfo@@AEAAJPEAUISyncStatusProvider@@@Z.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18001AFA4 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 */

__int64 __fastcall CSyncStatusProviderInfo::Clear(_RTL_CRITICAL_SECTION *this)
{
  _RTL_CRITICAL_SECTION *v1; // rbx
  _RTL_CRITICAL_SECTION *v4; // [rsp+30h] [rbp+8h] BYREF

  v1 = this + 41;
  EnterCriticalSection(this + 41);
  v4 = v1;
  CSyncStatusProviderInfo::SetProvider(this, 0LL);
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v4);
  return 0LL;
}
