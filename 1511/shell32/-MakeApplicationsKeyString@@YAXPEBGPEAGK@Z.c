/*
 * XREFs of ?MakeApplicationsKeyString@@YAXPEBGPEAGK@Z @ 0x180035538
 * Callers:
 *     ?_InitSource@CAssocApplicationElement@@MEAAJXZ @ 0x180033810 (-_InitSource@CAssocApplicationElement@@MEAAJXZ.c)
 * Callees:
 *     ?_PathAppend@@YAHPEBG0PEAG_K@Z @ 0x1800DEDA8 (-_PathAppend@@YAHPEBG0PEAG_K@Z.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x1800F1970 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 */

void __fastcall MakeApplicationsKeyString(
        const unsigned __int16 *a1,
        unsigned __int16 *a2,
        __int64 a3,
        unsigned __int64 a4)
{
  if ( _PathAppend(L"Applications", a1, a2, a4) )
  {
    if ( !*PathFindExtensionW(a1) )
      StringCchCatW(a2, 0x104uLL, L".exe");
  }
}
