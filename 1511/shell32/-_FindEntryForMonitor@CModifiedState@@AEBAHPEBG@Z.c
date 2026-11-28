/*
 * XREFs of ?_FindEntryForMonitor@CModifiedState@@AEBAHPEBG@Z @ 0x1804C1F50
 * Callers:
 *     ?GetWallpaper@CDesktopWallpaper@@UEAAJPEBGPEAPEAG@Z @ 0x180056170 (-GetWallpaper@CDesktopWallpaper@@UEAAJPEBGPEAPEAG@Z.c)
 *     ?GetWallpaper@CModifiedState@@QEAAJPEBGPEAPEAGPEA_N@Z @ 0x1804C106C (-GetWallpaper@CModifiedState@@QEAAJPEBGPEAPEAGPEA_N@Z.c)
 *     ?SetWallpaper@CModifiedState@@QEAAJPEBG0@Z @ 0x1804C18C4 (-SetWallpaper@CModifiedState@@QEAAJPEBG0@Z.c)
 * Callees:
 *     DPA_GetPtr @ 0x1800C5480 (DPA_GetPtr.c)
 */

__int64 __fastcall CModifiedState::_FindEntryForMonitor(CModifiedState *this, char *a2)
{
  int *v2; // rax
  unsigned int v3; // edi
  int v6; // ebx
  int v7; // ebx
  INT_PTR v8; // rsi
  char *v9; // rax
  char *v10; // r8
  int v11; // ecx
  int v12; // edx

  v2 = (int *)*((_QWORD *)this + 2);
  v3 = -1;
  if ( v2 )
    v6 = *v2;
  else
    v6 = 0;
  v7 = v6 - 1;
  if ( v7 >= 0 )
  {
    v8 = v7;
    do
    {
      v9 = (char *)g_pfn_DPA_GetPtr(*((HDPA *)this + 2), v8) + 520;
      v10 = (char *)(a2 - v9);
      do
      {
        v11 = *(unsigned __int16 *)&v10[(_QWORD)v9];
        v12 = *(unsigned __int16 *)v9 - v11;
        if ( v12 )
          break;
        v9 += 2;
      }
      while ( v11 );
      if ( !v12 )
        v3 = v7;
      --v8;
      --v7;
    }
    while ( v7 >= 0 );
  }
  return v3;
}
