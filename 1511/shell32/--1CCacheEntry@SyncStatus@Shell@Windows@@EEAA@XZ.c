/*
 * XREFs of ??1CCacheEntry@SyncStatus@Shell@Windows@@EEAA@XZ @ 0x180583EF0
 * Callers:
 *     ??_GCCacheEntry@SyncStatus@Shell@Windows@@EEAAPEAXI@Z @ 0x180583F40 (--_GCCacheEntry@SyncStatus@Shell@Windows@@EEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UICachedFolderPath@@@WRL@Microsoft@@IEAAKXZ @ 0x1800132DC (-InternalRelease@-$ComPtr@UICachedFolderPath@@@WRL@Microsoft@@IEAAKXZ.c)
 */

void __fastcall Windows::Shell::SyncStatus::CCacheEntry::~CCacheEntry(Windows::Shell::SyncStatus::CCacheEntry *this)
{
  *(_QWORD *)this = &Windows::Shell::SyncStatus::CCacheEntry::`vftable';
  CoTaskMemFree(*((LPVOID *)this + 5));
  DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 48));
  Microsoft::WRL::ComPtr<ICachedFolderPath>::InternalRelease((__int64 *)this + 2);
  *((_DWORD *)this + 3) = -1073741823;
}
