/*
 * XREFs of ?PathComparePathsStripLongPathPrefix@@YAKPEBG0@Z @ 0x180110888
 * Callers:
 *     ?IsPathUnderUserSyncRoot@CStorageProviderRootsCache@@QEAAJPEBGPEAPEAGPEAW4STORAGE_PROVIDER_PATH_COMPARE_FLAGS@@@Z @ 0x1800412E0 (-IsPathUnderUserSyncRoot@CStorageProviderRootsCache@@QEAAJPEBGPEAPEAGPEAW4STORAGE_PROVIDER_PATH_.c)
 * Callees:
 *     ?SkipExtendedLengthDosDevicePathPrefix@@YAPEBGPEBG@Z @ 0x1801108E0 (-SkipExtendedLengthDosDevicePathPrefix@@YAPEBGPEBG@Z.c)
 */

int __fastcall PathComparePathsStripLongPathPrefix(wchar_t *String1, wchar_t *a2)
{
  const WCHAR *v3; // rbx
  WCHAR *v4; // rax

  v3 = SkipExtendedLengthDosDevicePathPrefix(a2);
  v4 = (WCHAR *)SkipExtendedLengthDosDevicePathPrefix(String1);
  return PathComparePaths(v4, v3);
}
