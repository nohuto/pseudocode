/*
 * XREFs of IsProcessAnExplorer @ 0x180044820
 * Callers:
 *     ?UpdateForRemovedItemsAsNecessary@CPinnedList@@UEAAJXZ @ 0x180043440 (-UpdateForRemovedItemsAsNecessary@CPinnedList@@UEAAJXZ.c)
 *     ?Initialize@CAppResolverCacheManager@@QEAAJXZ @ 0x1800F83D0 (-Initialize@CAppResolverCacheManager@@QEAAJXZ.c)
 *     ?_UpdateSettings@CachedShellState@@AEAAHXZ @ 0x1801052A4 (-_UpdateSettings@CachedShellState@@AEAAHXZ.c)
 *     ?QueryContextMenu@CPinnedList@@UEAAJPEAUHMENU__@@IIII@Z @ 0x1801503A0 (-QueryContextMenu@CPinnedList@@UEAAJPEAUHMENU__@@IIII@Z.c)
 *     ?_CenterWindowOverTileOwner@COperationStatusService@@AEAAXPEAUIOperationStatusTilePriv@@@Z @ 0x180160E08 (-_CenterWindowOverTileOwner@COperationStatusService@@AEAAXPEAUIOperationStatusTilePriv@@@Z.c)
 *     ?_UpdateSQM@COperationStatusService@@AEAAXXZ @ 0x1801611B0 (-_UpdateSQM@COperationStatusService@@AEAAXXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 */

__int64 IsProcessAnExplorer()
{
  int v0; // edi
  unsigned int v1; // ebx
  const WCHAR *FileNameW; // rsi
  WCHAR Filename[264]; // [rsp+30h] [rbp-228h] BYREF

  v0 = dword_1806BBE64;
  v1 = 1;
  if ( !dword_1806BBE64 )
  {
    v0 = 2;
    if ( GetModuleFileNameW(0LL, Filename, 0x104u) )
    {
      FileNameW = PathFindFileNameW(Filename);
      if ( CompareStringOrdinal(FileNameW, -1, L"EXPLORER.EXE", -1, 1) == 2
        || CompareStringOrdinal(FileNameW, -1, L"PPISHELL.EXE", -1, 1) == 2 )
      {
        dword_1806BBE64 = 1;
        return v1;
      }
    }
    dword_1806BBE64 = 2;
  }
  if ( v0 != 1 )
    return 0;
  return v1;
}
