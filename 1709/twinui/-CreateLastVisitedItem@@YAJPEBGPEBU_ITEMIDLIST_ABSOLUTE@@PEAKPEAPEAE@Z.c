/*
 * XREFs of ?CreateLastVisitedItem@@YAJPEBGPEBU_ITEMIDLIST_ABSOLUTE@@PEAKPEAPEAE@Z @ 0x180474E58
 * Callers:
 *     ?SetLastVisitedFolder@@YAJPEBG0PEAUIShellItem@@@Z @ 0x18047507C (-SetLastVisitedFolder@@YAJPEBG0PEAUIShellItem@@@Z.c)
 * Callees:
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x180021E2C (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     memcpy_0 @ 0x1800F0208 (memcpy_0.c)
 */

__int64 __fastcall CreateLastVisitedItem(
        const wchar_t *wszModule,
        const _ITEMIDLIST_ABSOLUTE *pidl,
        unsigned int *pcbOut,
        unsigned __int8 **ppitem)
{
  __int64 v5; // rax
  size_t v9; // rsi
  UINT v10; // r14d
  void *v11; // rcx
  int v12; // edi

  *ppitem = 0LL;
  v5 = -1LL;
  do
    ++v5;
  while ( wszModule[v5] );
  v9 = 2 * v5 + 2;
  v10 = ILGetSize(pidl);
  v12 = CTLocalAllocPolicy::Alloc(v11, 64, v10 + v9, (void **)ppitem);
  if ( v12 >= 0 )
  {
    memcpy_0(*ppitem, wszModule, v9);
    memcpy_0(&(*ppitem)[v9], pidl, v10);
    *pcbOut = v9 + v10;
  }
  return (unsigned int)v12;
}
