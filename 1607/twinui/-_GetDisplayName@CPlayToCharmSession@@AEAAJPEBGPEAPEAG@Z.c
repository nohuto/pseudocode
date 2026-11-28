/*
 * XREFs of ?_GetDisplayName@CPlayToCharmSession@@AEAAJPEBGPEAPEAG@Z @ 0x1804E8F08
 * Callers:
 *     ?Stop@CPlayToCharmSession@@UEAAJXZ @ 0x1804E7E40 (-Stop@CPlayToCharmSession@@UEAAJXZ.c)
 * Callees:
 *     ?CopyTo@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAJPEAPEAG@Z @ 0x1800F25D0 (-CopyTo@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAJPEAPEAG@Z.c)
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockCriticalSection@Details@234@XZ @ 0x180134D14 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockCriticalSection@Details@234@XZ.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1801A37B8 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?_FindTile@CPlayToCharmSession@@AEAAJPEBGPEA_K@Z @ 0x1804E8A40 (-_FindTile@CPlayToCharmSession@@AEAAJPEBGPEA_K@Z.c)
 */

__int64 __fastcall CPlayToCharmSession::_GetDisplayName(
        CPlayToCharmSession *this,
        const WCHAR *a2,
        unsigned __int16 **a3)
{
  int Tile; // ebx
  unsigned __int64 v8; // [rsp+30h] [rbp+8h] BYREF
  _RTL_CRITICAL_SECTION *v9; // [rsp+40h] [rbp+18h] BYREF

  *a3 = 0LL;
  Microsoft::WRL::Wrappers::CriticalSection::Lock((__int64)this + 272, (__int64)&v9);
  Tile = CPlayToCharmSession::_FindTile(this, a2, &v8);
  if ( Tile >= 0 )
    Tile = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CopyTo(
             (__int64 *)(*(_QWORD *)(*((_QWORD *)this + 30) + 8 * v8) + 24LL),
             a3);
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v9);
  return (unsigned int)Tile;
}
