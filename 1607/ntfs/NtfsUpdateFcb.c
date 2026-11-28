/*
 * XREFs of NtfsUpdateFcb @ 0x1C00A30D4
 * Callers:
 *     NtfsDeleteFile @ 0x1C00A3270 (NtfsDeleteFile.c)
 *     NtfsCommonCleanup @ 0x1C00D1710 (NtfsCommonCleanup.c)
 *     NtfsCreateNewFile @ 0x1C00DCBD0 (NtfsCreateNewFile.c)
 *     NtfsRemoveSupersededTarget @ 0x1C00F110C (NtfsRemoveSupersededTarget.c)
 *     NtfsSetRenameInfo @ 0x1C00F36A8 (NtfsSetRenameInfo.c)
 *     NtfsSetLinkInfo @ 0x1C0103570 (NtfsSetLinkInfo.c)
 *     NtfsRenameToPrivateDir @ 0x1C017EA94 (NtfsRenameToPrivateDir.c)
 *     NtfsSetShortNameInfo @ 0x1C018F150 (NtfsSetShortNameInfo.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall NtfsUpdateFcb(__int64 a1, int a2)
{
  __int64 result; // rax

  result = MEMORY[0xFFFFF78000000014];
  *(_DWORD *)(a1 + 4) |= 0x10u;
  *(_QWORD *)(a1 + 128) = result;
  if ( (a2 & 0x10) != 0 )
    *(_QWORD *)(a1 + 120) = result;
  if ( (a2 & 0x20000000) != 0 )
    *(_QWORD *)(a1 + 176) = result;
  *(_DWORD *)(a1 + 168) |= a2;
  return result;
}
