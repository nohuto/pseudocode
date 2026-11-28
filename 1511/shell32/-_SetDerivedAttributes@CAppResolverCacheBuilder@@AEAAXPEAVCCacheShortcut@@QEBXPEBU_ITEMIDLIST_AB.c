/*
 * XREFs of ?_SetDerivedAttributes@CAppResolverCacheBuilder@@AEAAXPEAVCCacheShortcut@@QEBXPEBU_ITEMIDLIST_ABSOLUTE@@W4ShortcutInfoRootType@@@Z @ 0x180156FD0
 * Callers:
 *     ?_AddShortcutToCache@CAppResolverCacheBuilder@@AEAAJPEBVCCacheInstance@@PEAU?$OFFSET@VCCacheDir@@@@W4ShortcutInfoRootType@@PEBGPEAUIShellFolder@@PEBU_ITEMID_CHILD@@PEBVCCacheShortcut@@@Z @ 0x180157684 (-_AddShortcutToCache@CAppResolverCacheBuilder@@AEAAJPEBVCCacheInstance@@PEAU-$OFFSET@VCCacheDir@.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CAppResolverCacheBuilder::_SetDerivedAttributes(
        __int64 a1,
        _DWORD *a2,
        __int64 a3,
        __int64 a4,
        char a5)
{
  unsigned int v5; // eax
  __int64 v6; // r13
  __int64 v8; // r12
  bool v9; // di
  __int64 v10; // rbp
  bool v11; // r14
  bool v12; // r15
  char v13; // r14
  const WCHAR *v14; // rcx
  __int64 v15; // r12
  __int64 v16; // rbp
  char v17; // al
  __int64 v18; // r9
  int v19; // ecx
  int v20; // eax
  __int64 result; // rax
  __int64 v22; // rdx
  unsigned int Args; // [rsp+78h] [rbp+10h]

  v5 = 0;
  v6 = a3;
  v8 = a1;
  Args = 0;
  v9 = 1;
  if ( a2[13] == -1 )
  {
    v10 = 0LL;
  }
  else
  {
    v10 = a3 + (unsigned int)a2[13];
    if ( v10 && (a2[19] & 1) == 0 )
    {
      v11 = a2[14] != -1 && a3 + (unsigned int)a2[14];
      LOBYTE(a3) = v11;
      v5 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64))(**(_QWORD **)(*(_QWORD *)a1 + 24LL) + 24LL))(
             *(_QWORD *)(*(_QWORD *)a1 + 24LL),
             v10,
             a3);
      Args = v5;
    }
  }
  if ( (a5 & 1) == 0 || (a2[19] & 0x4000) != 0 )
  {
    v12 = 0;
    goto LABEL_43;
  }
  v12 = 1;
  v13 = 1;
  if ( (a2[19] & 1) == 0 )
  {
    if ( !v10 )
    {
      v12 = a2[10] != -1;
      v13 = v12;
      goto LABEL_14;
    }
    if ( v5 == 1 || (a2[19] & 0x800) != 0 )
    {
      v13 = 1;
      goto LABEL_14;
    }
LABEL_43:
    v13 = 0;
  }
LABEL_14:
  if ( (a2[19] & 2) != 0
    || (a2[11] != -1 ? (v14 = (const WCHAR *)(v6 + (unsigned int)a2[11])) : (v14 = 0LL),
        CompareStringOrdinal(v14, -1, L"Microsoft.Windows.Desktop", -1, 1) == 2
     || ((v15 = *(_QWORD *)(*(_QWORD *)v8 + 24LL), a2[11] != -1) ? (v16 = v6 + (unsigned int)a2[11]) : (v16 = 0LL),
         v17 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v15 + 32LL))(v15, v16),
         v8 = a1,
         v17)) )
  {
    v9 = 0;
    goto LABEL_45;
  }
  if ( (a2[19] & 1) != 0 )
  {
LABEL_45:
    v18 = Args;
    goto LABEL_24;
  }
  v18 = Args;
  if ( (a2[19] & 0x80000) == 0 )
    v9 = Args == 1;
LABEL_24:
  v19 = a2[19];
  v20 = v19;
  if ( v12 )
  {
    v20 = v19 | 0x20;
    if ( !v13 )
      v20 = v19 | 0x220;
  }
  if ( (a5 & 2) != 0 )
    v20 |= 0x40000u;
  if ( v9 )
    v20 |= 0x10u;
  if ( (v19 & 4) != 0 && a2[5] != -1 )
  {
    v22 = v6 + (unsigned int)a2[5];
    if ( v22 )
    {
      if ( *(_DWORD *)(v22 + 44) != -1 )
        v20 |= 0x40u;
    }
  }
  if ( v12 && (v19 & 8) == 0 && (v19 & 4) == 0 && (v19 & 0x800) == 0 && (v19 & 0x100) == 0 && (_DWORD)v18 )
    v20 |= 0x8000u;
  a2[19] = v20;
  result = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD, __int64))(**(_QWORD **)(*(_QWORD *)v8 + 16LL) + 24LL))(
             *(_QWORD *)(*(_QWORD *)v8 + 16LL),
             a4,
             v19 & 4,
             v18);
  a2[18] = result;
  return result;
}
