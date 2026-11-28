/*
 * XREFs of sub_180371050 @ 0x180371050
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
 *     sub_1800F8744 @ 0x1800F8744 (sub_1800F8744.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18036F41C @ 0x18036F41C (sub_18036F41C.c)
 */

__int64 __fastcall sub_180371050(__int64 a1, IShellFolder *a2, __int64 *a3)
{
  int v6; // ebx
  int v7; // eax
  int v8; // r8d
  int v9; // ecx
  unsigned int v10; // r8d
  __int64 v12; // [rsp+30h] [rbp-69h] BYREF
  void *ppvItem; // [rsp+38h] [rbp-61h] BYREF
  __int64 v14; // [rsp+40h] [rbp-59h] BYREF
  LPCITEMIDLIST pidl; // [rsp+48h] [rbp-51h] BYREF
  __int64 v16; // [rsp+50h] [rbp-49h] BYREF
  __int64 v17; // [rsp+58h] [rbp-41h]
  __int64 v18; // [rsp+60h] [rbp-39h]
  __int128 v19; // [rsp+70h] [rbp-29h] BYREF
  int v20; // [rsp+80h] [rbp-19h]
  GUID v21; // [rsp+90h] [rbp-9h] BYREF
  int v22; // [rsp+A0h] [rbp+7h]
  GUID fmtid; // [rsp+B0h] [rbp+17h] BYREF
  int v24; // [rsp+C0h] [rbp+27h]
  ULONG v25; // [rsp+108h] [rbp+6Fh] BYREF
  ULONG v26; // [rsp+118h] [rbp+7Fh] BYREF

  v14 = 0LL;
  sub_180008184(&v14);
  v6 = ((__int64 (__fastcall *)(IShellFolder *, _QWORD, __int64, __int64 *))a2->lpVtbl->EnumObjects)(
         a2,
         0LL,
         64LL,
         &v14);
  if ( v6 < 0 )
    goto LABEL_24;
  do
  {
    v6 = (*(__int64 (__fastcall **)(__int64, __int64, LPCITEMIDLIST *))(*(_QWORD *)v14 + 24LL))(v14, 1LL, &pidl);
    if ( v6 )
      break;
    ppvItem = 0LL;
    sub_180008184((__int64 *)&ppvItem);
    v6 = SHCreateItemWithParent(0LL, a2, pidl, &stru_180612478, &ppvItem);
    if ( v6 >= 0 )
    {
      sub_1800F83FC(&v12, 0LL);
      v7 = sub_1800F8448(
             (__int64)&v12,
             (__int64 (__fastcall ***)(_QWORD, const IID *, __int64 *))ppvItem,
             1u,
             (__int64)&unk_1806BD8D8,
             2u);
      v16 = 0LL;
      v6 = v7;
      v17 = 0LL;
      v18 = 0LL;
      if ( v7 >= 0 )
      {
        v24 = 5;
        fmtid = stru_1805F66C0.fmtid;
        sub_1800C57DC((__int64)&v16);
        v17 = -1LL;
        v18 = -1LL;
        v6 = sub_18004DB8C(&v12, (__int128 *)&fmtid, &v16);
        if ( v6 >= 0 )
        {
          v20 = 8;
          v19 = xmmword_18063C770;
          sub_1800F8744(&v12, &v19, 0, &v25);
          v22 = 14;
          v21 = stru_1805F5E08.fmtid;
          sub_1800F8744(&v12, (__int128 *)&v21, 1u, &v26);
          if ( v26 == 1 )
          {
            if ( v25 == 1 )
            {
              v8 = 9438;
              goto LABEL_19;
            }
            if ( v25 == 3 )
            {
              v8 = 3294;
              goto LABEL_19;
            }
            v9 = 17630;
            v8 = 5342;
          }
          else
          {
            if ( v25 == 1 )
            {
              v8 = 8538;
              goto LABEL_19;
            }
            if ( v25 == 3 )
            {
              v8 = 2650;
              goto LABEL_19;
            }
            v9 = 16730;
            v8 = 4442;
          }
          if ( v25 == 2 )
            v8 = v9;
LABEL_19:
          v10 = *(_DWORD *)(*(_QWORD *)(a1 + 112) + 16LL) & v8;
          if ( v10 )
            v6 = sub_18036F41C(a1, v16, v10, a3);
        }
      }
      sub_1800C57DC((__int64)&v16);
      sub_1800F83B0(&v12);
    }
    ILFree((LPITEMIDLIST)pidl);
    sub_180008184((__int64 *)&ppvItem);
  }
  while ( !v6 );
  if ( v6 < 0 )
  {
LABEL_24:
    if ( (qword_18075F640 & 0x4000) != 0 )
      sub_1800E4BD8(RegHandle, &stru_18065A620, v6);
  }
  if ( v6 == 1 )
    v6 = 0;
  sub_180008184(&v14);
  return (unsigned int)v6;
}
