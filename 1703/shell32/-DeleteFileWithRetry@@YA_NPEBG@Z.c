/*
 * XREFs of ?DeleteFileWithRetry@@YA_NPEBG@Z @ 0x1803C35E4
 * Callers:
 *     ?DeleteFileOrFolderAndCloseHandle@@YAXPEAPEAXPEBGK@Z @ 0x1803C356C (-DeleteFileOrFolderAndCloseHandle@@YAXPEAPEAXPEBGK@Z.c)
 *     ?ResolveShortNameCollisions@@YAHPEBG0PEBU_WIN32_FIND_DATAW@@@Z @ 0x1803C5D90 (-ResolveShortNameCollisions@@YAHPEBG0PEBU_WIN32_FIND_DATAW@@@Z.c)
 *     ?_PerformCopyFileWithRetry@CFSTransfer@@AEAAJK@Z @ 0x1803CA030 (-_PerformCopyFileWithRetry@CFSTransfer@@AEAAJK@Z.c)
 *     ?_ShouldRetryCopy@CFSTransfer@@AEAAJJK@Z @ 0x1803CB160 (-_ShouldRetryCopy@CFSTransfer@@AEAAJJK@Z.c)
 * Callees:
 *     <none>
 */

char __fastcall DeleteFileWithRetry(LPCWSTR lpFileName)
{
  char v1; // bl
  int v3; // esi
  DWORD v4; // edi

  v1 = 0;
  v3 = 0;
  v4 = 10;
  do
  {
    if ( v1 )
      break;
    if ( DeleteFileW(lpFileName) )
    {
      v1 = 1;
    }
    else
    {
      v1 = 0;
      Sleep(v4);
      v4 *= 10;
    }
    ++v3;
  }
  while ( v3 < 3 );
  return v1;
}
