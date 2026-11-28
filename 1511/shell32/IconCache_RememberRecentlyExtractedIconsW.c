/*
 * XREFs of IconCache_RememberRecentlyExtractedIconsW @ 0x1800D548C
 * Callers:
 *     SHDefExtractIconW @ 0x1800C6FA0 (SHDefExtractIconW.c)
 *     SHELL32_IconCache_RememberRecentlyExtractedIconsW @ 0x1800D5480 (SHELL32_IconCache_RememberRecentlyExtractedIconsW.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800AA3F0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 */

int __fastcall IconCache_RememberRecentlyExtractedIconsW(char *a1, int a2, int a3, __int64 *a4, unsigned int a5)
{
  __int64 v9; // rax
  unsigned int v10; // esi
  unsigned int v11; // ebx
  char *v12; // r14

  LODWORD(v9) = GetCurrentThreadId();
  if ( __PAIR64__(g_dwThreadExtracting, g_fPausedExtracting) == __PAIR64__(v9, 0) )
  {
    v10 = 0;
    if ( a5 )
    {
      v11 = g_ieh;
      do
      {
        if ( v11 >= 4 )
          break;
        if ( *a4 )
        {
          v12 = (char *)&g_rgeh + 536 * v11;
          LODWORD(v9) = StringCchCopyW(v12 + 8, 260LL, a1);
          if ( (int)v9 >= 0 )
          {
            v9 = *a4;
            v11 = ((_BYTE)v11 + 1) & 3;
            *(_QWORD *)v12 = *a4;
            g_ieh = v11;
            *((_DWORD *)v12 + 132) = a2;
            *((_DWORD *)v12 + 133) = a3;
          }
        }
        ++v10;
        ++a4;
      }
      while ( v10 < a5 );
    }
  }
  return v9;
}
