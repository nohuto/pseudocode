/*
 * XREFs of ?v_GetState@CSearchEverywhereTask@@UEAAJPEAUIUnknown@@PEAUIShellItemArray@@HPEAH@Z @ 0x180276950
 * Callers:
 *     <none>
 * Callees:
 *     IsExplorerDefaultSearchProvider @ 0x1804F33C8 (IsExplorerDefaultSearchProvider.c)
 */

__int64 __fastcall CSearchEverywhereTask::v_GetState(
        CSearchEverywhereTask *this,
        struct IUnknown *a2,
        struct IShellItemArray *a3,
        __int64 a4,
        int *a5)
{
  *a5 = 0;
  if ( (unsigned int)IsExplorerDefaultSearchProvider(this, a2, a3) )
    *a5 = 2;
  return 0LL;
}
