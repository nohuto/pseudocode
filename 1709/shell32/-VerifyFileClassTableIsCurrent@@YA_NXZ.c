/*
 * XREFs of ?VerifyFileClassTableIsCurrent@@YA_NXZ @ 0x180012EE0
 * Callers:
 *     ?_LookupFileClassInt@@YAHPEBGH@Z @ 0x180012E1C (-_LookupFileClassInt@@YAHPEBGH@Z.c)
 *     ResetFileClassIcon @ 0x1803BFD4C (ResetFileClassIcon.c)
 * Callees:
 *     ?IsCacheOutOfDate@@YA_NXZ @ 0x180012F90 (-IsCacheOutOfDate@@YA_NXZ.c)
 *     IsDesktopExplorerProcess @ 0x180084160 (IsDesktopExplorerProcess.c)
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
