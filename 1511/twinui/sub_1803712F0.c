/*
 * XREFs of sub_1803712F0 @ 0x1803712F0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18004DB8C @ 0x18004DB8C (sub_18004DB8C.c)
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1800E4BD8 @ 0x1800E4BD8 (sub_1800E4BD8.c)
 *     sub_1800F83B0 @ 0x1800F83B0 (sub_1800F83B0.c)
 *     sub_1800F83FC @ 0x1800F83FC (sub_1800F83FC.c)
 *     sub_1800F8448 @ 0x1800F8448 (sub_1800F8448.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18036F41C @ 0x18036F41C (sub_18036F41C.c)
 */

__int64 __fastcall sub_1803712F0(
        __int64 a1,
        IShellFolder *a2,
        __int64 (__fastcall ***a3)(_QWORD, const __int64 *, __int64 **))
{
  int v6; // eax
  int v7; // ebx
  int v8; // eax
  unsigned int v9; // r8d
  __int64 *v11; // [rsp+30h] [rbp-19h] BYREF
  __int64 v12; // [rsp+38h] [rbp-11h] BYREF
  LPCITEMIDLIST pidl[2]; // [rsp+40h] [rbp-9h] BYREF
  GUID fmtid; // [rsp+50h] [rbp+7h] BYREF
  int v15; // [rsp+60h] [rbp+17h]
  __int64 v16; // [rsp+70h] [rbp+27h] BYREF
  __int64 v17; // [rsp+78h] [rbp+2Fh]
  __int64 v18; // [rsp+80h] [rbp+37h]
  void *ppvItem; // [rsp+C0h] [rbp+77h] BYREF
  __int64 v20; // [rsp+C8h] [rbp+7Fh] BYREF

  v11 = 0LL;
  if ( a3 && (sub_180008184((__int64 *)&v11), v6 = (**a3)(a3, &qword_1806BC6C0, &v11), v6 < 0) )
  {
    if ( (qword_18075F640 & 0x4000) != 0 )
      sub_1800E4BD8(RegHandle, &stru_180658F40, v6);
  }
  else
  {
    v20 = 0LL;
    sub_180008184(&v20);
    if ( ((int (__fastcall *)(IShellFolder *, _QWORD, __int64, __int64 *))a2->lpVtbl->EnumObjects)(a2, 0LL, 64LL, &v20) >= 0 )
    {
      do
      {
        if ( (*(unsigned int (__fastcall **)(__int64, __int64, LPCITEMIDLIST *))(*(_QWORD *)v20 + 24LL))(v20, 1LL, pidl) )
          break;
        ppvItem = 0LL;
        sub_180008184((__int64 *)&ppvItem);
        v7 = SHCreateItemWithParent(0LL, a2, pidl[0], &stru_180612478, &ppvItem);
        if ( v7 >= 0 )
        {
          sub_1800F83FC(&v12, 0LL);
          v8 = sub_1800F8448(
                 (__int64)&v12,
                 (__int64 (__fastcall ***)(_QWORD, const IID *, __int64 *))ppvItem,
                 1u,
                 (__int64)&stru_1805F66C0,
                 1u);
          v16 = 0LL;
          v7 = v8;
          v17 = 0LL;
          v18 = 0LL;
          if ( v8 >= 0 )
          {
            v15 = 5;
            fmtid = stru_1805F66C0.fmtid;
            sub_1800C57DC((__int64)&v16);
            v17 = -1LL;
            v18 = -1LL;
            v7 = sub_18004DB8C(&v12, (__int128 *)&fmtid, &v16);
            if ( v7 >= 0 )
            {
              v9 = *(_DWORD *)(*(_QWORD *)(a1 + 112) + 16LL) & 0x40;
              if ( v9 )
                v7 = sub_18036F41C(a1, v16, v9, v11);
            }
          }
          sub_1800C57DC((__int64)&v16);
          sub_1800F83B0(&v12);
        }
        ILFree((LPITEMIDLIST)pidl[0]);
        sub_180008184((__int64 *)&ppvItem);
      }
      while ( !v7 );
    }
    sub_180008184(&v20);
  }
  sub_180008184((__int64 *)&v11);
  return 0LL;
}
