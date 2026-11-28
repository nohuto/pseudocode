/*
 * XREFs of ?FindRoot@CCacheInstance@@QEBAPEBVCCacheRoot@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1800FA258
 * Callers:
 *     ?_UpdateRoot@CAppResolverCacheBuilder@@AEAAJPEAVCCacheInstance@@PEAUIShellFolder@@PEBUROOTSCANINFO@@H@Z @ 0x1800DECC4 (-_UpdateRoot@CAppResolverCacheBuilder@@AEAAJPEAVCCacheInstance@@PEAUIShellFolder@@PEBUROOTSCANIN.c)
 *     ?_MergeIntoFolderCache@CAppResolverCacheBuilder@@AEAAXPEAVCCacheInstance@@PEAUIShellFolder@@PEAVCCacheRoot@@PEAU?$OFFSET@VCCacheDir@@@@W4ShortcutInfoRootType@@PEBGPEAV?$CDPA@U_ITEMID_CHILD@@V?$CTContainer_PolicyUnOwned@U_ITEMID_CHILD@@@@@@@Z @ 0x1800DFF98 (-_MergeIntoFolderCache@CAppResolverCacheBuilder@@AEAAXPEAVCCacheInstance@@PEAUIShellFolder@@PEAV.c)
 * Callees:
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     memcmp_0 @ 0x1801B211A (memcmp_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

const struct CCacheRoot *__fastcall CCacheInstance::FindRoot(
        CCacheInstance *this,
        const struct _ITEMIDLIST_ABSOLUTE *a2)
{
  __int64 v2; // rax
  __int64 v3; // rbx
  __int64 v5; // rcx
  _DWORD *v6; // r14
  unsigned int v7; // r12d
  __int64 v8; // rbp
  const struct _ITEMIDLIST_ABSOLUTE *v9; // rsi
  int v10; // eax
  __int64 v11; // r15
  int v12; // edi
  const struct _ITEMIDLIST_ABSOLUTE *v13; // rcx
  int v14; // r10d
  unsigned int v15; // edx
  const struct _ITEMIDLIST_ABSOLUTE *v16; // r8
  int v17; // r9d
  int v18; // ecx
  int v19; // eax
  __int64 v22; // [rsp+40h] [rbp-58h]
  __int64 v23; // [rsp+48h] [rbp-50h] BYREF
  __int64 v24; // [rsp+50h] [rbp-48h] BYREF

  v2 = *((_QWORD *)this + 4);
  v3 = 0LL;
  if ( v2 )
  {
    v5 = *((_QWORD *)this + 2);
    v22 = v5;
    v6 = *(_DWORD *)(v2 + 52) == -1 ? 0LL : (_DWORD *)(v5 + *(unsigned int *)(v2 + 52));
    v7 = 0;
    if ( *(_DWORD *)(v2 + 56) )
    {
      do
      {
        if ( *v6 != -1 )
        {
          v8 = v5 + (unsigned int)*v6;
          if ( v8 )
          {
            if ( *(_DWORD *)(v8 + 8) == -1 )
              v9 = 0LL;
            else
              v9 = (const struct _ITEMIDLIST_ABSOLUTE *)(v5 + *(unsigned int *)(v8 + 8));
            v24 = 0LL;
            v10 = STORAGE_SHGetDesktopFolderWorker(&v24);
            v11 = v24;
            v12 = v10;
            if ( v10 >= 0 )
            {
              if ( v9 == a2 )
                goto LABEL_31;
              v13 = v9;
              v14 = 0;
              v15 = 0;
              if ( v9 )
              {
                v15 = 2;
                do
                {
                  if ( !*(_WORD *)v13 )
                    break;
                  ++v14;
                  v15 += *(unsigned __int16 *)v13;
                  v13 = (const struct _ITEMIDLIST_ABSOLUTE *)((char *)v13 + *(unsigned __int16 *)v13);
                }
                while ( v13 );
              }
              v16 = a2;
              v17 = 0;
              v18 = 0;
              if ( a2 )
              {
                v18 = 2;
                do
                {
                  if ( !*(_WORD *)v16 )
                    break;
                  ++v17;
                  v18 += *(unsigned __int16 *)v16;
                  v16 = (const struct _ITEMIDLIST_ABSOLUTE *)((char *)v16 + *(unsigned __int16 *)v16);
                }
                while ( v16 );
              }
              if ( v14 == v17 && v15 == v18 && !memcmp_0(v9, a2, v15) )
              {
LABEL_31:
                v12 = 0;
              }
              else
              {
                if ( (**(int (__fastcall ***)(__int64, GUID *, __int64 *))v11)(
                       v11,
                       &GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1,
                       &v23) < 0 )
                {
                  v19 = (*(__int64 (__fastcall **)(__int64, _QWORD, const struct _ITEMIDLIST_ABSOLUTE *, const struct _ITEMIDLIST_ABSOLUTE *))(*(_QWORD *)v11 + 56LL))(
                          v11,
                          0LL,
                          v9,
                          a2);
                }
                else
                {
                  (*(void (__fastcall **)(__int64))(*(_QWORD *)v23 + 16LL))(v23);
                  v19 = (*(__int64 (__fastcall **)(__int64, __int64, const struct _ITEMIDLIST_ABSOLUTE *, const struct _ITEMIDLIST_ABSOLUTE *))(*(_QWORD *)v11 + 56LL))(
                          v11,
                          0x10000000LL,
                          v9,
                          a2);
                }
                v11 = v24;
                v12 = v19;
              }
            }
            if ( v11 )
            {
              v24 = 0LL;
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
            }
            if ( !v12 )
              return (const struct CCacheRoot *)v8;
            v5 = v22;
          }
        }
        ++v7;
        ++v6;
      }
      while ( v7 < *(_DWORD *)(*((_QWORD *)this + 4) + 56LL) );
    }
  }
  return (const struct CCacheRoot *)v3;
}
