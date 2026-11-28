/*
 * XREFs of sub_18036B620 @ 0x18036B620
 * Callers:
 *     sub_18036B980 @ 0x18036B980 (sub_18036B980.c)
 *     sub_180375B80 @ 0x180375B80 (sub_180375B80.c)
 *     sub_180375BD0 @ 0x180375BD0 (sub_180375BD0.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18004DB8C @ 0x18004DB8C (sub_18004DB8C.c)
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1800F83B0 @ 0x1800F83B0 (sub_1800F83B0.c)
 *     sub_1800F83FC @ 0x1800F83FC (sub_1800F83FC.c)
 *     sub_1800F8448 @ 0x1800F8448 (sub_1800F8448.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801E312C @ 0x1801E312C (sub_1801E312C.c)
 *     sub_1803707F4 @ 0x1803707F4 (sub_1803707F4.c)
 *     sub_1805C9B7C @ 0x1805C9B7C (sub_1805C9B7C.c)
 */

__int64 __fastcall sub_18036B620(_QWORD *a1)
{
  __int64 v1; // rdi
  unsigned int v3; // r15d
  __int64 v4; // r12
  __int64 v5; // r14
  int v6; // ebx
  IShellFolder *v7; // rdi
  int v8; // eax
  unsigned int *v9; // rcx
  __int64 v10; // rsi
  __int64 v11; // rax
  __int64 v12; // rcx
  IShellFolder *psfParent; // [rsp+30h] [rbp-69h] BYREF
  __int64 v15; // [rsp+38h] [rbp-61h] BYREF
  __int64 v16; // [rsp+40h] [rbp-59h] BYREF
  __int64 v17; // [rsp+48h] [rbp-51h]
  __int64 v18; // [rsp+50h] [rbp-49h]
  __int64 v19; // [rsp+58h] [rbp-41h]
  __int64 v20; // [rsp+60h] [rbp-39h]
  LPCITEMIDLIST pidl; // [rsp+68h] [rbp-31h] BYREF
  __int64 v22; // [rsp+70h] [rbp-29h] BYREF
  __int64 v23; // [rsp+78h] [rbp-21h]
  __int64 v24; // [rsp+80h] [rbp-19h]
  __int64 v25; // [rsp+88h] [rbp-11h]
  GUID fmtid; // [rsp+90h] [rbp-9h] BYREF
  int v27; // [rsp+A0h] [rbp+7h]
  unsigned int v28; // [rsp+100h] [rbp+67h] BYREF
  int v29; // [rsp+108h] [rbp+6Fh] BYREF
  void *ppvItem; // [rsp+110h] [rbp+77h] BYREF
  __int64 v31; // [rsp+118h] [rbp+7Fh] BYREF

  v3 = 1;
  v20 = a1[14];
  v1 = v20;
  if ( *(_DWORD *)(v20 + 36) != (unsigned int)SHCORE_130(53LL) )
  {
    v3 = 0;
    v22 = 0LL;
    v4 = 0LL;
    v23 = 0LL;
    v5 = 0LL;
    v24 = 0LL;
    v25 = 0LL;
    psfParent = 0LL;
    sub_180008184((__int64 *)&psfParent);
    v6 = sub_1803707F4(a1, &psfParent);
    if ( v6 >= 0 )
    {
      v31 = 0LL;
      sub_180008184(&v31);
      v7 = psfParent;
      v6 = ((__int64 (__fastcall *)(IShellFolder *, _QWORD, __int64, __int64 *))psfParent->lpVtbl->EnumObjects)(
             psfParent,
             0LL,
             64LL,
             &v31);
      if ( v6 >= 0 )
      {
        do
        {
          v6 = (*(__int64 (__fastcall **)(__int64, __int64, LPCITEMIDLIST *, _QWORD))(*(_QWORD *)v31 + 24LL))(
                 v31,
                 1LL,
                 &pidl,
                 0LL);
          if ( v6 )
            break;
          ppvItem = 0LL;
          sub_180008184((__int64 *)&ppvItem);
          v6 = SHCreateItemWithParent(0LL, v7, pidl, &stru_180612478, &ppvItem);
          if ( v6 >= 0 )
          {
            sub_1800F83FC(&v15, 0LL);
            v6 = sub_1800F8448(
                   (__int64)&v15,
                   (__int64 (__fastcall ***)(_QWORD, const IID *, __int64 *))ppvItem,
                   1u,
                   (__int64)&stru_1805F66C0,
                   1u);
            if ( v6 >= 0 )
            {
              v16 = 0LL;
              fmtid = stru_1805F66C0.fmtid;
              v17 = 0LL;
              v18 = 0LL;
              v27 = 5;
              sub_1800C57DC((__int64)&v16);
              v17 = -1LL;
              v18 = -1LL;
              v6 = sub_18004DB8C(&v15, (__int128 *)&fmtid, &v16);
              if ( v6 >= 0 )
              {
                v6 = (*(__int64 (__fastcall **)(_QWORD *, __int64, unsigned int *))(*a1 + 72LL))(a1, v16, &v28);
                if ( v6 >= 0 )
                {
                  v6 = 0;
                  if ( v5 != v25 || (v8 = sub_1805C9B7C(&v22, v5 + 1), v5 = v23, v6 = v8, v4 = v22, v8 >= 0) )
                  {
                    v23 = ++v5;
                    v9 = (unsigned int *)(v4 + 4 * (v5 - 1));
                    if ( v9 )
                      *v9 = v28;
                  }
                }
              }
              sub_1800C57DC((__int64)&v16);
            }
            sub_1800F83B0(&v15);
          }
          ILFree((LPITEMIDLIST)pidl);
          sub_180008184((__int64 *)&ppvItem);
        }
        while ( !v6 );
        v3 = 0;
      }
      sub_180008184(&v31);
      v1 = v20;
    }
    v16 = 0LL;
    v17 = 0LL;
    v18 = 0LL;
    v19 = 0LL;
    if ( v6 < 0 )
    {
      if ( v5 )
      {
LABEL_33:
        sub_1801E312C((__int64)&v16);
        sub_180008184((__int64 *)&psfParent);
        sub_1801E312C((__int64)&v22);
        return v3;
      }
    }
    else if ( v5 )
    {
      v10 = (unsigned int)(v5 - 1);
      do
      {
        if ( !(_DWORD)v10 )
          break;
        v11 = *a1;
        ppvItem = 0LL;
        v29 = 0;
        v6 = (*(__int64 (__fastcall **)(_QWORD *, _QWORD, void **, int *))(v11 + 88))(
               a1,
               *(unsigned int *)(v4 + 4 * v10),
               &ppvItem,
               &v29);
        if ( v6 >= 0 && ppvItem )
        {
          v12 = *a1;
          v31 = 0LL;
          v28 = 0;
          v6 = (*(__int64 (__fastcall **)(_QWORD *, _QWORD, __int64 *, unsigned int *))(v12 + 88))(
                 a1,
                 *(unsigned int *)(v4 + 4LL * (unsigned int)(v10 - 1)),
                 &v31,
                 &v28);
          if ( (void *)(v31 + v28) != ppvItem )
            break;
          if ( (_DWORD)v10 == 1 )
            v3 = 1;
        }
        v10 = (unsigned int)(v10 - 1);
      }
      while ( v6 >= 0 );
      if ( v6 >= 0 && v3 )
        *(_DWORD *)(v20 + 36) = SHCORE_130(53LL);
      goto LABEL_33;
    }
    *(_DWORD *)(v1 + 36) = SHCORE_130(53LL);
    v3 = 1;
    goto LABEL_33;
  }
  return v3;
}
