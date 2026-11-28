/*
 * XREFs of IsProcessAnExplorer @ 0x18008B580
 * Callers:
 *     ?UpdateForRemovedItemsAsNecessary@CPinnedList@@UEAAJXZ @ 0x18002C070 (-UpdateForRemovedItemsAsNecessary@CPinnedList@@UEAAJXZ.c)
 *     ?_UpdateSettings@CachedShellState@@AEAAHXZ @ 0x18003121C (-_UpdateSettings@CachedShellState@@AEAAHXZ.c)
 *     ?_CenterWindowOverTileOwner@COperationStatusService@@AEAAXPEAUIOperationStatusTilePriv@@@Z @ 0x1802A7A98 (-_CenterWindowOverTileOwner@COperationStatusService@@AEAAXPEAUIOperationStatusTilePriv@@@Z.c)
 *     ?_UpdateSQM@COperationStatusService@@AEAAXXZ @ 0x1802B2664 (-_UpdateSQM@COperationStatusService@@AEAAXXZ.c)
 *     ?QueryContextMenu@CPinnedList@@UEAAJPEAUHMENU__@@IIII@Z @ 0x1803F0020 (-QueryContextMenu@CPinnedList@@UEAAJPEAUHMENU__@@IIII@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 */

__int64 IsProcessAnExplorer()
{
  int v0; // edi
  unsigned int v1; // ebx
  const WCHAR *FileNameW; // rsi
  WCHAR Filename[264]; // [rsp+30h] [rbp-228h] BYREF

  v0 = dword_1805F05FC;
  v1 = 1;
  if ( !dword_1805F05FC )
  {
    v0 = 2;
    if ( GetModuleFileNameW(0LL, Filename, 0x104u) )
    {
      FileNameW = PathFindFileNameW(Filename);
      if ( CompareStringOrdinal(FileNameW, -1, L"EXPLORER.EXE", -1, 1) == 2
        || CompareStringOrdinal(FileNameW, -1, L"PPISHELL.EXE", -1, 1) == 2 )
      {
        dword_1805F05FC = 1;
        return v1;
      }
    }
    dword_1805F05FC = 2;
  }
  if ( v0 != 1 )
    return 0;
  return v1;
}
