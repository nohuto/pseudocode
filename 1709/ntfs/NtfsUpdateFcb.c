/*
 * XREFs of NtfsUpdateFcb @ 0x1C00E6308
 * Callers:
 *     NtfsRemoveSupersededTarget @ 0x1C00AA9F0 (NtfsRemoveSupersededTarget.c)
 *     NtfsCommonCleanup @ 0x1C00DA7E0 (NtfsCommonCleanup.c)
 *     NtfsSetLinkInfo @ 0x1C00E4CC4 (NtfsSetLinkInfo.c)
 *     NtfsSetRenameInfo @ 0x1C00E789C (NtfsSetRenameInfo.c)
 *     NtfsRenameToPrivateDir @ 0x1C01B181C (NtfsRenameToPrivateDir.c)
 *     NtfsSetShortNameInfo @ 0x1C01C156C (NtfsSetShortNameInfo.c)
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
