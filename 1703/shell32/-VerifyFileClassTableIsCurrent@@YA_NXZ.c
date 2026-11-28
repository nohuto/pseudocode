/*
 * XREFs of ?VerifyFileClassTableIsCurrent@@YA_NXZ @ 0x18009B4C8
 * Callers:
 *     ?_LookupFileClassInt@@YAHPEBGH@Z @ 0x18009B438 (-_LookupFileClassInt@@YAHPEBGH@Z.c)
 *     ResetFileClassIcon @ 0x1803BB88C (ResetFileClassIcon.c)
 * Callees:
 *     IsDesktopExplorerProcess @ 0x18009B510 (IsDesktopExplorerProcess.c)
 *     ?IsCacheOutOfDate@@YA_NXZ @ 0x18009BA3C (-IsCacheOutOfDate@@YA_NXZ.c)
 */

bool VerifyFileClassTableIsCurrent(void)
{
  _QWORD *v0; // rax
  bool v1; // bl

  v0 = (_QWORD *)Global_WindowsStorage_Untyped_pFileClassCacheTable();
  v1 = *v0 != 0LL;
  if ( *v0 && !(unsigned int)IsDesktopExplorerProcess() )
    return !IsCacheOutOfDate();
  return v1;
}
