/*
 * XREFs of ?SetWallpaper@CModifiedState@@QEAAJPEBUtagRECT@@PEBG@Z @ 0x180444EE0
 * Callers:
 *     ?_ReadImages@CDesktopWallpaper@@AEAAJPEAUIStream@@_N@Z @ 0x180445604 (-_ReadImages@CDesktopWallpaper@@AEAAJPEAUIStream@@_N@Z.c)
 * Callees:
 *     DPA_GetPtr @ 0x1800A97B0 (DPA_GetPtr.c)
 *     ?SetWallpaper@CModifiedState@@QEAAJPEBG0@Z @ 0x180444E1C (-SetWallpaper@CModifiedState@@QEAAJPEBG0@Z.c)
 */

__int64 __fastcall CModifiedState::SetWallpaper(CModifiedState *this, RECT *lprc2, unsigned __int16 *a3)
{
  int *v3; // rax
  unsigned int v7; // esi
  int v8; // ebx
  const RECT *Ptr; // rax
  const unsigned __int16 *v10; // rax

  v3 = (int *)*((_QWORD *)this + 3);
  v7 = -2147024809;
  if ( v3 )
    v8 = *v3;
  else
    v8 = 0;
  while ( --v8 >= 0 )
  {
    Ptr = (const RECT *)g_pfn_DPA_GetPtr(*((HDPA *)this + 3), v8);
    if ( EqualRect(Ptr + 16, lprc2) )
    {
      v10 = (const unsigned __int16 *)g_pfn_DPA_GetPtr(*((HDPA *)this + 3), v8);
      return (unsigned int)CModifiedState::SetWallpaper((CFileSource **)this, v10, a3);
    }
  }
  return v7;
}
