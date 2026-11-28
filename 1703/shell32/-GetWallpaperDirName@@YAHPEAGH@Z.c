/*
 * XREFs of ?GetWallpaperDirName@@YAHPEAGH@Z @ 0x18044F5CC
 * Callers:
 *     ?GetWallpaperWithPath@@YAHPEBGPEAGH@Z @ 0x18044F6F0 (-GetWallpaperWithPath@@YAHPEBGPEAGH@Z.c)
 *     ?_SizeCheckerThreadProc@CBackPropSheetPage@@IEAAKXZ @ 0x180452194 (-_SizeCheckerThreadProc@CBackPropSheetPage@@IEAAKXZ.c)
 * Callees:
 *     ?SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z @ 0x1800B3D04 (-SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z.c)
 */

__int64 __fastcall GetWallpaperDirName(unsigned __int16 *a1, signed int a2)
{
  __int64 v2; // rsi
  unsigned int v5; // ebx
  int v6; // ecx
  __int64 v7; // rax
  unsigned __int16 *v8; // rcx
  __int64 v9; // rdx
  unsigned __int16 *v10; // rcx
  int v11; // r10d
  __int64 v12; // r8
  __int64 v13; // r9
  char *v14; // rdx
  unsigned __int16 v15; // ax

  v2 = a2;
  if ( SHRegGetStringEx(
         HKEY_LOCAL_MACHINE,
         L"Software\\Microsoft\\Windows\\CurrentVersion",
         L"WallPaperDir",
         2u,
         a1,
         a2) >= 0 )
    return 1LL;
  v5 = 0;
  if ( GetWindowsDirectoryW(a1, v2) )
  {
    v6 = 0;
    if ( (unsigned __int64)(v2 - 1) > 0x7FFFFFFE )
      v6 = -2147024809;
    if ( v6 < 0 )
      goto LABEL_12;
    v7 = v2;
    v8 = a1;
    if ( (_DWORD)v2 )
    {
      do
      {
        if ( !*v8 )
          break;
        ++v8;
        --v7;
      }
      while ( v7 );
    }
    v6 = -2147024809;
    if ( v7 )
    {
      v6 = 0;
      v9 = v2 - v7;
    }
    else
    {
LABEL_12:
      v9 = 0LL;
    }
    if ( v6 >= 0 )
    {
      v10 = &a1[v9];
      v11 = 0;
      v12 = v2 - v9;
      if ( v2 == v9 )
        goto LABEL_21;
      v13 = 2147483646LL;
      v14 = (char *)((char *)L"\\Web\\Wallpaper" - (char *)v10);
      while ( v13 )
      {
        v15 = *(unsigned __int16 *)((char *)v10 + (_QWORD)v14);
        if ( !v15 )
          break;
        *v10 = v15;
        --v13;
        ++v10;
        if ( !--v12 )
          goto LABEL_21;
      }
      if ( !v12 )
      {
LABEL_21:
        --v10;
        v11 = -2147024774;
      }
      *v10 = 0;
      if ( v11 >= 0 )
        return 1;
    }
  }
  return v5;
}
