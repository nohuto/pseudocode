/*
 * XREFs of ?SkipExtendedLengthDosDevicePathPrefix@@YAPEBGPEBG@Z @ 0x1801108E0
 * Callers:
 *     ?IsPathUnderUserSyncRoot@CStorageProviderRootsCache@@QEAAJPEBGPEAPEAGPEAW4STORAGE_PROVIDER_PATH_COMPARE_FLAGS@@@Z @ 0x1800412E0 (-IsPathUnderUserSyncRoot@CStorageProviderRootsCache@@QEAAJPEBGPEAPEAGPEAW4STORAGE_PROVIDER_PATH_.c)
 *     ?PathComparePathsStripLongPathPrefix@@YAKPEBG0@Z @ 0x180110888 (-PathComparePathsStripLongPathPrefix@@YAKPEBG0@Z.c)
 *     ?_PathIsEqualOrSubFolder@CStorageProviderRootsCache@@AEAA_NPEBG0PEAK@Z @ 0x180196E34 (-_PathIsEqualOrSubFolder@CStorageProviderRootsCache@@AEAA_NPEBG0PEAK@Z.c)
 * Callees:
 *     <none>
 */

wchar_t *__fastcall SkipExtendedLengthDosDevicePathPrefix(wchar_t *String1)
{
  unsigned __int64 v1; // rax
  wchar_t *v2; // rbx
  wchar_t *v3; // rdi

  v1 = -1LL;
  v2 = String1;
  do
    ++v1;
  while ( String1[v1] );
  if ( v1 >= 6 )
  {
    v3 = String1 + 4;
    if ( iswalpha(String1[4]) )
    {
      if ( v2[5] == 58 && !wcsncmp(v2, L"\\\\?\\", 4uLL) )
        return v3;
    }
  }
  return v2;
}
