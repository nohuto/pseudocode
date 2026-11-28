/*
 * XREFs of sub_1802CDE1C @ 0x1802CDE1C
 * Callers:
 *     sub_1800E7620 @ 0x1800E7620 (sub_1800E7620.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1802CC890 @ 0x1802CC890 (sub_1802CC890.c)
 */

__int64 __fastcall sub_1802CDE1C(__int64 a1, IShellFolder *a2, IShellView **a3)
{
  int v5; // ebx
  SFV_CREATE pcsfv; // [rsp+20h] [rbp-20h] BYREF
  IShellFolderViewCB *v8; // [rsp+50h] [rbp+10h] BYREF

  pcsfv.cbSize = 32;
  v8 = 0LL;
  pcsfv.psvOuter = 0LL;
  pcsfv.psfvcb = 0LL;
  pcsfv.pshf = a2;
  sub_180008184((__int64 *)&v8);
  v5 = sub_1802CC890(&v8, (const ITEMIDLIST **)(a1 + 16));
  if ( v5 >= 0 )
  {
    pcsfv.psfvcb = v8;
    v5 = SHCreateShellFolderView(&pcsfv, a3);
  }
  sub_180008184((__int64 *)&v8);
  return (unsigned int)v5;
}
