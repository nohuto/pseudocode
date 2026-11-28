/*
 * XREFs of PathTruncateKeepExtension @ 0x1802564BC
 * Callers:
 *     PathCleanupSpecEx @ 0x180255E54 (PathCleanupSpecEx.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800AA3F0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 */

_BOOL8 __fastcall PathTruncateKeepExtension(__int64 a1, const WCHAR *a2)
{
  char *ExtensionW; // rax
  __int64 v5; // r9
  unsigned __int64 v6; // r8
  unsigned __int64 v7; // rcx

  ExtensionW = (char *)PathFindExtensionW(a2);
  if ( !ExtensionW )
    return 0LL;
  v5 = -1LL;
  v6 = -1LL;
  do
    ++v6;
  while ( *(_WORD *)&ExtensionW[2 * v6] );
  do
    ++v5;
  while ( *(_WORD *)(a1 + 2 * v5) );
  v7 = 255 - v5;
  return v6 + ((ExtensionW - (char *)a2) >> 1) > 255 - v5
      && v7 >= 0x1E
      && v7 > v6
      && (int)StringCchCopyW((char *)&a2[v7 - v6], v6 - v7 + 260, ExtensionW) >= 0;
}
