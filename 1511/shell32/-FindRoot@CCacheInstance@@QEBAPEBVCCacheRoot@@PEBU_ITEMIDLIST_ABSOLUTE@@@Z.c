/*
 * XREFs of ?FindRoot@CCacheInstance@@QEBAPEBVCCacheRoot@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1800ACDB0
 * Callers:
 *     ?_UpdateRoot@CAppResolverCacheBuilder@@AEAAJPEAVCCacheInstance@@PEAUIShellFolder@@PEBUROOTSCANINFO@@H@Z @ 0x18010BE30 (-_UpdateRoot@CAppResolverCacheBuilder@@AEAAJPEAVCCacheInstance@@PEAUIShellFolder@@PEBUROOTSCANIN.c)
 *     ?_MergeIntoFolderCache@CAppResolverCacheBuilder@@AEAAXPEAVCCacheInstance@@PEAUIShellFolder@@PEAVCCacheRoot@@PEAU?$OFFSET@VCCacheDir@@@@W4ShortcutInfoRootType@@PEBGPEAV?$CDPA@U_ITEMID_CHILD@@V?$CTContainer_PolicyUnOwned@U_ITEMID_CHILD@@@@@@@Z @ 0x18010D030 (-_MergeIntoFolderCache@CAppResolverCacheBuilder@@AEAAXPEAVCCacheInstance@@PEAUIShellFolder@@PEAV.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     memcmp_0 @ 0x1801752FA (memcmp_0.c)
 */

const struct CCacheRoot *__fastcall CCacheInstance::FindRoot(
        CCacheInstance *this,
        const struct _ITEMIDLIST_ABSOLUTE *a2)
{
  const struct CCacheRoot *result; // rax
  __int64 v4; // rdx
  __int64 v5; // rcx
  _DWORD *v6; // r15
  unsigned int v7; // r12d
  __int64 v8; // rbp
  __int64 v9; // rax
  const struct _ITEMIDLIST_ABSOLUTE *v10; // rsi
  int v11; // eax
  __int64 v12; // r14
  int v13; // edi
  int v14; // r11d
  unsigned int v15; // r10d
  const struct _ITEMIDLIST_ABSOLUTE *v16; // rdx
  unsigned __int16 v17; // ax
  int v18; // r9d
  int v19; // r8d
  const struct _ITEMIDLIST_ABSOLUTE *v20; // rdx
  unsigned __int16 v21; // cx
  __int64 v22; // rdi
  int v23; // eax
  __int64 v24; // [rsp+28h] [rbp-60h] BYREF
  CCacheInstance *v25; // [rsp+30h] [rbp-58h]
  __int64 v26; // [rsp+38h] [rbp-50h]
  __int64 v27; // [rsp+40h] [rbp-48h] BYREF

  result = (const struct CCacheRoot *)*((_QWORD *)this + 4);
  v25 = this;
  if ( result )
  {
    v4 = *((unsigned int *)result + 13);
    v5 = *((_QWORD *)this + 2);
    v26 = v5;
    if ( (_DWORD)v4 == -1 )
      v6 = 0LL;
    else
      v6 = (_DWORD *)(v5 + v4);
    v7 = 0;
    if ( !*((_DWORD *)result + 14) )
      return 0LL;
    while ( 1 )
    {
      if ( *v6 != -1 )
      {
        v8 = v5 + (unsigned int)*v6;
        if ( v8 )
        {
          v9 = *(unsigned int *)(v8 + 8);
          if ( (_DWORD)v9 == -1 )
            v10 = 0LL;
          else
            v10 = (const struct _ITEMIDLIST_ABSOLUTE *)(v5 + v9);
          v27 = 0LL;
          v11 = STORAGE_SHGetDesktopFolderWorker(&v27);
          v12 = v27;
          v13 = v11;
          if ( v11 >= 0 )
          {
            if ( v10 == a2 )
            {
              v13 = 0;
            }
            else
            {
              v14 = 0;
              v15 = 0;
              v16 = v10;
              if ( v10 )
              {
                v15 = 2;
                do
                {
                  v17 = *(_WORD *)v16;
                  if ( !*(_WORD *)v16 )
                    break;
                  ++v14;
                  v15 += v17;
                  v16 = (const struct _ITEMIDLIST_ABSOLUTE *)((char *)v16 + v17);
                }
                while ( v16 );
              }
              v18 = 0;
              v19 = 0;
              v20 = a2;
              if ( a2 )
              {
                v19 = 2;
                do
                {
                  v21 = *(_WORD *)v20;
                  if ( !*(_WORD *)v20 )
                    break;
                  ++v18;
                  v19 += v21;
                  v20 = (const struct _ITEMIDLIST_ABSOLUTE *)((char *)v20 + v21);
                }
                while ( v20 );
              }
              if ( v14 == v18 && v15 == v19 && !memcmp_0(v10, a2, v15) )
              {
                v13 = 0;
              }
              else
              {
                if ( (**(int (__fastcall ***)(__int64, GUID *, __int64 *))v12)(
                       v12,
                       &GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1,
                       &v24) < 0 )
                {
                  v22 = 0LL;
                }
                else
                {
                  (*(void (__fastcall **)(__int64))(*(_QWORD *)v24 + 16LL))(v24);
                  v22 = 0x10000000LL;
                }
                v23 = (*(__int64 (__fastcall **)(__int64, __int64, const struct _ITEMIDLIST_ABSOLUTE *, const struct _ITEMIDLIST_ABSOLUTE *))(*(_QWORD *)v12 + 56LL))(
                        v12,
                        v22,
                        v10,
                        a2);
                v12 = v27;
                v13 = v23;
              }
            }
          }
          if ( v12 )
          {
            v27 = 0LL;
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
          }
          if ( !v13 )
            return (const struct CCacheRoot *)v8;
          v5 = v26;
        }
      }
      ++v7;
      ++v6;
      if ( v7 >= *(_DWORD *)(*((_QWORD *)v25 + 4) + 56LL) )
        return 0LL;
    }
  }
  return result;
}
