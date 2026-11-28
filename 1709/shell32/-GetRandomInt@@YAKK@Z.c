/*
 * XREFs of ?GetRandomInt@@YAKK@Z @ 0x1804C4988
 * Callers:
 *     ?Shuffle@CWallpaperCollection@@QEAAXPEBG@Z @ 0x1804C2EA0 (-Shuffle@CWallpaperCollection@@QEAAXPEBG@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall GetRandomInt(int a1)
{
  unsigned int v1; // r8d

  v1 = 0;
  if ( a1 )
    return (a1 - 1) * rand() / 0x7FFFu;
  return v1;
}
