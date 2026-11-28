/*
 * XREFs of CreateInfoTipFromItem @ 0x1802BCE30
 * Callers:
 *     <none>
 * Callees:
 *     CreateInfoTipFromItem2 @ 0x180157F40 (CreateInfoTipFromItem2.c)
 */

__int64 __fastcall CreateInfoTipFromItem(
        struct IShellFolder *a1,
        const ITEMIDLIST *a2,
        LONGLONG a3,
        IID *riid,
        void **ppv)
{
  return CreateInfoTipFromItem2(a1, a2, 0LL, a3, riid, ppv);
}
