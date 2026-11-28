/*
 * XREFs of ?GetCount@CWallpaperCollection@@QEAAKXZ @ 0x180559004
 * Callers:
 *     ?_GetNextWallpaper@CSlideshowWorker@@AEAAJPEBGPEAGK@Z @ 0x180557E7C (-_GetNextWallpaper@CSlideshowWorker@@AEAAJPEBGPEAGK@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CWallpaperCollection::GetCount(CWallpaperCollection *this)
{
  int **v1; // rax
  int v2; // edx
  int v3; // eax
  __int64 result; // rax
  int *v5; // r8

  v1 = (int **)*((_QWORD *)this + 1);
  v2 = 0;
  if ( *v1 )
    v3 = **v1;
  else
    v3 = 0;
  result = (unsigned int)(v3 - *((_DWORD *)this + 6));
  if ( *((_QWORD *)this + 2) )
  {
    v5 = (int *)*((_QWORD *)this + 2);
    if ( v5 )
      v2 = *v5;
    return (unsigned int)(v2 + result);
  }
  return result;
}
