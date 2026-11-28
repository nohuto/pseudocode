/*
 * XREFs of sub_180550804 @ 0x180550804
 * Callers:
 *     sub_1800E6550 @ 0x1800E6550 (sub_1800E6550.c)
 *     sub_1802CACB0 @ 0x1802CACB0 (sub_1802CACB0.c)
 * Callees:
 *     sub_180550788 @ 0x180550788 (sub_180550788.c)
 */

__int64 __fastcall sub_180550804(__int64 a1, __int64 a2, const IID *a3, void **a4)
{
  int v6; // ebx
  LPCITEMIDLIST pidl; // [rsp+48h] [rbp+20h] BYREF

  *a4 = 0LL;
  v6 = sub_180550788(a1, a2, (LPITEMIDLIST *)&pidl);
  if ( v6 >= 0 )
  {
    v6 = SHCreateItemFromIDList(pidl, a3, a4);
    ILFree((LPITEMIDLIST)pidl);
  }
  return (unsigned int)v6;
}
