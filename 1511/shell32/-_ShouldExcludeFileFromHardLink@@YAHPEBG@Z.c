/*
 * XREFs of ?_ShouldExcludeFileFromHardLink@@YAHPEBG@Z @ 0x18043F420
 * Callers:
 *     ?_ShouldAttemptHardLink@CFSTransfer@@AEAA_NPEAUIShellItem@@KK@Z @ 0x18043F3C8 (-_ShouldAttemptHardLink@CFSTransfer@@AEAA_NPEAUIShellItem@@KK@Z.c)
 * Callees:
 *     PathIsEqualOrSubFolder @ 0x1800B1440 (PathIsEqualOrSubFolder.c)
 */

__int64 __fastcall _ShouldExcludeFileFromHardLink(const unsigned __int16 *a1)
{
  unsigned int v2; // ebx

  v2 = 0;
  if ( PathIsEqualOrSubFolder((const WCHAR *)0x26, a1) || PathIsEqualOrSubFolder((const WCHAR *)0x24, a1) )
    return 1;
  return v2;
}
