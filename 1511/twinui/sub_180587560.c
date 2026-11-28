/*
 * XREFs of sub_180587560 @ 0x180587560
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800F83B0 @ 0x1800F83B0 (sub_1800F83B0.c)
 *     sub_1800F83FC @ 0x1800F83FC (sub_1800F83FC.c)
 *     sub_1800F8508 @ 0x1800F8508 (sub_1800F8508.c)
 *     CoTaskMemFree @ 0x18014BA12 (CoTaskMemFree.c)
 *     sub_180588FC8 @ 0x180588FC8 (sub_180588FC8.c)
 */

__int64 __fastcall sub_180587560(int a1, int a2, int a3, __int64 a4, char a5, int a6)
{
  int v10; // ebx
  LPVOID pv; // [rsp+40h] [rbp-38h] BYREF
  __int64 v13; // [rsp+48h] [rbp-30h] BYREF
  GUID fmtid; // [rsp+50h] [rbp-28h] BYREF
  int v15; // [rsp+60h] [rbp-18h]

  sub_1800F83FC(&v13, a4);
  v15 = 5;
  fmtid = stru_1805F66C0.fmtid;
  v10 = sub_1800F8508(&v13, (__int128 *)&fmtid, (LARGE_INTEGER *)&pv);
  if ( v10 >= 0 )
  {
    v10 = sub_180588FC8(a1, a2, a3, (_DWORD)pv, a4, a5, a6 != 0, 0);
    CoTaskMemFree(pv);
  }
  sub_1800F83B0(&v13);
  return (unsigned int)v10;
}
