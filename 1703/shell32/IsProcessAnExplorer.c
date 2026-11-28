/*
 * XREFs of IsProcessAnExplorer @ 0x1800C24C0
 * Callers:
 *     ?UpdateForRemovedItemsAsNecessary@CPinnedList@@UEAAJXZ @ 0x1800306B0 (-UpdateForRemovedItemsAsNecessary@CPinnedList@@UEAAJXZ.c)
 *     ?_UpdateSettings@CachedShellState@@AEAAHXZ @ 0x1800CF158 (-_UpdateSettings@CachedShellState@@AEAAHXZ.c)
 *     ?_CenterWindowOverTileOwner@COperationStatusService@@AEAAXPEAUIOperationStatusTilePriv@@@Z @ 0x1802AAF7C (-_CenterWindowOverTileOwner@COperationStatusService@@AEAAXPEAUIOperationStatusTilePriv@@@Z.c)
 *     ?_UpdateSQM@COperationStatusService@@AEAAXXZ @ 0x1802B5368 (-_UpdateSQM@COperationStatusService@@AEAAXXZ.c)
 *     ?QueryContextMenu@CPinnedList@@UEAAJPEAUHMENU__@@IIII@Z @ 0x1803ECE10 (-QueryContextMenu@CPinnedList@@UEAAJPEAUHMENU__@@IIII@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 */

__int64 IsProcessAnExplorer()
{
  int v0; // edi
  unsigned int v1; // ebx
  const WCHAR *FileNameW; // rsi
  WCHAR Filename[264]; // [rsp+30h] [rbp-228h] BYREF

  v0 = dword_1805ED3D0;
  v1 = 1;
  if ( !dword_1805ED3D0 )
  {
    v0 = 2;
    if ( GetModuleFileNameW(0LL, Filename, 0x104u) )
    {
      FileNameW = PathFindFileNameW(Filename);
      if ( CompareStringOrdinal(FileNameW, -1, L"EXPLORER.EXE", -1, 1) == 2
        || CompareStringOrdinal(FileNameW, -1, L"PPISHELL.EXE", -1, 1) == 2 )
      {
        dword_1805ED3D0 = 1;
        return v1;
      }
    }
    dword_1805ED3D0 = 2;
  }
  if ( v0 != 1 )
    return 0;
  return v1;
}
