/*
 * XREFs of ?_ShouldExcludeFileFromHardLink@@YAHPEBG@Z @ 0x18045A6E8
 * Callers:
 *     ?_ShouldAttemptHardLink@CFSTransfer@@AEAA_NPEAUIShellItem@@KK@Z @ 0x18045A690 (-_ShouldAttemptHardLink@CFSTransfer@@AEAA_NPEAUIShellItem@@KK@Z.c)
 * Callees:
 *     PathIsEqualOrSubFolder @ 0x18007A390 (PathIsEqualOrSubFolder.c)
 */

__int64 __fastcall _ShouldExcludeFileFromHardLink(const unsigned __int16 *a1)
{
  unsigned int v2; // ebx

  v2 = 0;
  if ( PathIsEqualOrSubFolder((const WCHAR *)0x26, a1) || PathIsEqualOrSubFolder((const WCHAR *)0x24, a1) )
    return 1;
  return v2;
}
