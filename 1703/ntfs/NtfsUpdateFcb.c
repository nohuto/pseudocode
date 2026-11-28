/*
 * XREFs of NtfsUpdateFcb @ 0x1C00E8778
 * Callers:
 *     NtfsDeleteFile @ 0x1C00E3838 (NtfsDeleteFile.c)
 *     NtfsCreateNewFile @ 0x1C00E49A4 (NtfsCreateNewFile.c)
 *     NtfsSetRenameInfo @ 0x1C00EA770 (NtfsSetRenameInfo.c)
 *     NtfsRemoveSupersededTarget @ 0x1C00EDDAC (NtfsRemoveSupersededTarget.c)
 *     NtfsCommonCleanup @ 0x1C00FCEB0 (NtfsCommonCleanup.c)
 *     NtfsSetLinkInfo @ 0x1C0106E98 (NtfsSetLinkInfo.c)
 *     NtfsRenameToPrivateDir @ 0x1C019E478 (NtfsRenameToPrivateDir.c)
 *     NtfsSetShortNameInfo @ 0x1C01ADF28 (NtfsSetShortNameInfo.c)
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
