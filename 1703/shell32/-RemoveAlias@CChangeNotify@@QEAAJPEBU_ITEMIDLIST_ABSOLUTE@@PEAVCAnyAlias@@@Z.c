/*
 * XREFs of ?RemoveAlias@CChangeNotify@@QEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAVCAnyAlias@@@Z @ 0x18005EA94
 * Callers:
 *     ?_UpdateAliases@CChangeNotify@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellItemArray@@1@Z @ 0x18005DF30 (-_UpdateAliases@CChangeNotify@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellItemArray@@1@Z.c)
 *     ?Deregister@CAnyAlias@@UEAAHXZ @ 0x180063C70 (-Deregister@CAnyAlias@@UEAAHXZ.c)
 * Callees:
 *     ?Deactivate@CAnyAlias@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18001C054 (-Deactivate@CAnyAlias@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?RemoveData@CIDLTree@@QEAAJPEBU_ITEMIDLIST_ABSOLUTE@@_J@Z @ 0x180046504 (-RemoveData@CIDLTree@@QEAAJPEBU_ITEMIDLIST_ABSOLUTE@@_J@Z.c)
 *     ?ILIsHiddenEqual@@YAHPEFBU_ITEMIDLIST_RELATIVE@@0W4IIEIHE@@@Z @ 0x1800ADC0C (-ILIsHiddenEqual@@YAHPEFBU_ITEMIDLIST_RELATIVE@@0W4IIEIHE@@@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     memcmp_0 @ 0x18011228A (memcmp_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CChangeNotify::RemoveAlias(
        CChangeNotify *this,
        const struct _ITEMIDLIST_ABSOLUTE *a2,
        struct CAnyAlias *a3)
{
  CIDLTree *v5; // rcx
  unsigned int v6; // r15d
  const struct _ITEMIDLIST_ABSOLUTE ***v7; // r12
  const struct _ITEMIDLIST_ABSOLUTE **v8; // rdi
  const struct _ITEMIDLIST_ABSOLUTE *v9; // r14
  const struct _ITEMIDLIST_ABSOLUTE *v10; // rbp
  int v11; // eax
  __int64 v12; // rsi
  int v13; // ebx
  __int64 v14; // rbx
  const struct _ITEMIDLIST_ABSOLUTE *v15; // rcx
  int v16; // r10d
  unsigned int v17; // edx
  const struct _ITEMIDLIST_ABSOLUTE *v18; // r8
  int v19; // r9d
  int v20; // ecx
  __int64 v21; // rdx
  int v22; // eax
  int v23; // eax
  __int64 v25; // [rsp+30h] [rbp-58h] BYREF
  __int64 v26; // [rsp+38h] [rbp-50h] BYREF

  v5 = (CIDLTree *)*((_QWORD *)this + 7);
  v6 = 0;
  if ( v5 )
  {
    v6 = CIDLTree::RemoveData(v5, a2, (__int64)a3);
    if ( (v6 & 0x80000000) == 0 )
    {
      v7 = (const struct _ITEMIDLIST_ABSOLUTE ***)((char *)this + 80);
      v8 = 0LL;
      while ( 1 )
      {
        if ( v8 )
        {
          v8 = (const struct _ITEMIDLIST_ABSOLUTE **)*v8;
        }
        else
        {
          if ( !v7 )
            return v6;
          v8 = *v7;
        }
        if ( !v8 )
          return v6;
        v9 = v8[12];
        v10 = (const struct _ITEMIDLIST_ABSOLUTE *)*((_QWORD *)a3 + 1);
        v26 = 0LL;
        v11 = STORAGE_SHGetDesktopFolderWorker(&v26);
        v12 = v26;
        v13 = v11;
        if ( v11 >= 0 )
        {
          v14 = 0x10000000LL;
          if ( v10 == v9 )
            goto LABEL_32;
          v15 = v10;
          v16 = 0;
          v17 = 0;
          if ( v10 )
          {
            v17 = 2;
            do
            {
              if ( !*(_WORD *)v15 )
                break;
              ++v16;
              v17 += *(unsigned __int16 *)v15;
              v15 = (const struct _ITEMIDLIST_ABSOLUTE *)((char *)v15 + *(unsigned __int16 *)v15);
            }
            while ( v15 );
          }
          v18 = v9;
          v19 = 0;
          v20 = 0;
          if ( v9 )
          {
            v20 = 2;
            do
            {
              if ( !*(_WORD *)v18 )
                break;
              ++v19;
              v20 += *(unsigned __int16 *)v18;
              v18 = (const struct _ITEMIDLIST_ABSOLUTE *)((char *)v18 + *(unsigned __int16 *)v18);
            }
            while ( v18 );
          }
          if ( v16 == v19 && v17 == v20 && !memcmp_0(v10, v9, v17) )
          {
LABEL_32:
            v13 = 0;
          }
          else
          {
            if ( (**(int (__fastcall ***)(__int64, GUID *, __int64 *))v12)(
                   v12,
                   &GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1,
                   &v25) < 0 )
              v14 = 0LL;
            else
              (*(void (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v25 + 16LL))(v25, v21, 0LL);
            v22 = (*(__int64 (__fastcall **)(__int64, __int64, const struct _ITEMIDLIST_ABSOLUTE *, const struct _ITEMIDLIST_ABSOLUTE *))(*(_QWORD *)v12 + 56LL))(
                    v12,
                    v14,
                    v10,
                    v9);
            v12 = v26;
            v13 = v22;
          }
        }
        if ( v12 )
        {
          v26 = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
        }
        v23 = v13 == 0;
        if ( !v13 )
          v23 = ILIsHiddenEqual(v10, v9, 0xFFFFFFFFLL);
        if ( v23 )
          CAnyAlias::Deactivate(v8 + 1, *((const struct _ITEMIDLIST_ABSOLUTE **)a3 + 1));
      }
    }
  }
  return v6;
}
