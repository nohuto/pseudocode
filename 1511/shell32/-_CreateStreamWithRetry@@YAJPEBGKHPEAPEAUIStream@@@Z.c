/*
 * XREFs of ?_CreateStreamWithRetry@@YAJPEBGKHPEAPEAUIStream@@@Z @ 0x1803FE1A8
 * Callers:
 *     ?Commit@CApplicationTileInformation@@UEAAJXZ @ 0x1803F9A50 (-Commit@CApplicationTileInformation@@UEAAJXZ.c)
 *     ?Revert@CApplicationTileInformation@@UEAAJXZ @ 0x1803FBE80 (-Revert@CApplicationTileInformation@@UEAAJXZ.c)
 *     ?_LoadShortcutFromPath@@YAJPEBG_NPEAPEAUIStream@@AEBU_GUID@@PEAPEAX@Z @ 0x1803FF9E0 (-_LoadShortcutFromPath@@YAJPEBG_NPEAPEAUIStream@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall _CreateStreamWithRetry(LPCWSTR pszFile, DWORD grfMode, BOOL fCreate, IStream **ppstm)
{
  unsigned int i; // ebx
  unsigned int v9; // edi

  *ppstm = 0LL;
  for ( i = 0; i < 6; ++i )
  {
    v9 = SHCreateStreamOnFileEx(pszFile, grfMode, 0x80u, fCreate, 0LL, ppstm);
    if ( v9 + 2147024864 > 1 )
      break;
    if ( i != 5 )
      Sleep(i < 3 ? 50 : 250);
  }
  return v9;
}
