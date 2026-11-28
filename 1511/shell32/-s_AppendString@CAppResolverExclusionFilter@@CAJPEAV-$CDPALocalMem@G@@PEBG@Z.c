/*
 * XREFs of ?s_AppendString@CAppResolverExclusionFilter@@CAJPEAV?$CDPALocalMem@G@@PEBG@Z @ 0x1800C9B38
 * Callers:
 *     ?s_InitStringList@CAppResolverExclusionFilter@@CAJPEAUHKEY__@@PEBGPEAV?$CDPALocalMem@G@@@Z @ 0x1800C2F48 (-s_InitStringList@CAppResolverExclusionFilter@@CAJPEAUHKEY__@@PEBGPEAV-$CDPALocalMem@G@@@Z.c)
 *     ?_InitExcludedDirectories@CAppResolverExclusionFilter@@AEAAJXZ @ 0x1800F1218 (-_InitExcludedDirectories@CAppResolverExclusionFilter@@AEAAJXZ.c)
 *     ?_InitExcludeAppIDList@CAppResolverExclusionFilter@@AEAAJXZ @ 0x1800F1590 (-_InitExcludeAppIDList@CAppResolverExclusionFilter@@AEAAJXZ.c)
 * Callees:
 *     DPA_InsertPtr @ 0x18011B790 (DPA_InsertPtr.c)
 */

__int64 __fastcall CAppResolverExclusionFilter::s_AppendString(HDPA *a1, const WCHAR *a2)
{
  PWSTR v3; // rax
  unsigned int v4; // ebx
  PWSTR v5; // rdi

  v3 = StrDupW(a2);
  v4 = 0;
  v5 = v3;
  if ( v3 )
  {
    if ( DPA_InsertPtr(*a1, 0x7FFFFFFF, v3) == -1 )
      v4 = -2147024882;
    else
      v5 = 0LL;
    LocalFree(v5);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v4;
}
