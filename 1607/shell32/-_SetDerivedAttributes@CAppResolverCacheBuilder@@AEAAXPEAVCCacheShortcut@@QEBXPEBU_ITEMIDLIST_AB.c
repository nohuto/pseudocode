/*
 * XREFs of ?_SetDerivedAttributes@CAppResolverCacheBuilder@@AEAAXPEAVCCacheShortcut@@QEBXPEBU_ITEMIDLIST_ABSOLUTE@@W4ShortcutInfoRootType@@@Z @ 0x180182A10
 * Callers:
 *     ?_AddShortcutToCache@CAppResolverCacheBuilder@@AEAAJPEBVCCacheInstance@@PEAU?$OFFSET@VCCacheDir@@@@W4ShortcutInfoRootType@@PEBGPEAUIShellFolder@@PEBU_ITEMID_CHILD@@PEBVCCacheShortcut@@@Z @ 0x180183024 (-_AddShortcutToCache@CAppResolverCacheBuilder@@AEAAJPEBVCCacheInstance@@PEAU-$OFFSET@VCCacheDir@.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CAppResolverCacheBuilder::_SetDerivedAttributes(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        char a5)
{
  int v5; // r12d
  __int64 v7; // r15
  bool v9; // bl
  __int64 v10; // rsi
  __int64 v11; // r9
  bool v12; // cl
  bool v13; // r14
  char v14; // bp
  const WCHAR *v15; // rcx
  __int64 v16; // rdx
  int v17; // eax
  __int64 result; // rax

  v5 = 0;
  v7 = a3;
  v9 = 1;
  if ( *(_DWORD *)(a2 + 52) == -1 )
  {
    v10 = 0LL;
  }
  else
  {
    v10 = a3 + *(unsigned int *)(a2 + 52);
    if ( v10 && (*(_BYTE *)(a2 + 76) & 1) == 0 )
    {
      v11 = *(_QWORD *)(*(_QWORD *)a1 + 24LL);
      v12 = *(_DWORD *)(a2 + 56) != -1 && a3 + *(unsigned int *)(a2 + 56);
      LOBYTE(a3) = v12;
      v5 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64))(*(_QWORD *)v11 + 24LL))(
             *(_QWORD *)(*(_QWORD *)a1 + 24LL),
             v10,
             a3);
    }
  }
  if ( (a5 & 1) == 0 || (*(_DWORD *)(a2 + 76) & 0x4000) != 0 )
  {
    v13 = 0;
    goto LABEL_42;
  }
  v13 = 1;
  v14 = 1;
  if ( (*(_BYTE *)(a2 + 76) & 1) == 0 )
  {
    if ( !v10 )
    {
      v13 = *(_DWORD *)(a2 + 40) != -1;
      v14 = v13;
      goto LABEL_14;
    }
    if ( v5 == 1 || (*(_DWORD *)(a2 + 76) & 0x800) != 0 )
    {
      v14 = 1;
      goto LABEL_14;
    }
LABEL_42:
    v14 = 0;
  }
LABEL_14:
  if ( (*(_BYTE *)(a2 + 76) & 2) != 0
    || (*(_DWORD *)(a2 + 44) != -1 ? (v15 = (const WCHAR *)(v7 + *(unsigned int *)(a2 + 44))) : (v15 = 0LL),
        CompareStringOrdinal(v15, -1, L"Microsoft.Windows.Desktop", -1, 1) == 2
     || (*(_DWORD *)(a2 + 44) != -1 ? (v16 = v7 + *(unsigned int *)(a2 + 44)) : (v16 = 0LL),
         (*(unsigned __int8 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(*(_QWORD *)a1 + 24LL) + 32LL))(
           *(_QWORD *)(*(_QWORD *)a1 + 24LL),
           v16))) )
  {
    v9 = 0;
  }
  else if ( (*(_BYTE *)(a2 + 76) & 1) == 0 && (*(_DWORD *)(a2 + 76) & 0x80000) == 0 )
  {
    v9 = v5 == 1;
  }
  v17 = *(_DWORD *)(a2 + 76);
  if ( v13 )
  {
    v17 |= 0x20u;
    if ( !v14 )
      v17 |= 0x200u;
  }
  if ( (a5 & 2) != 0 )
    v17 |= 0x40000u;
  if ( v9 )
    v17 |= 0x10u;
  if ( v13 && (*(_BYTE *)(a2 + 76) & 8) == 0 && (*(_DWORD *)(a2 + 76) & 0x800) == 0 && v5 )
    v17 |= 0x8000u;
  *(_DWORD *)(a2 + 76) = v17;
  result = (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(*(_QWORD *)a1 + 16LL) + 24LL))(
             *(_QWORD *)(*(_QWORD *)a1 + 16LL),
             a4);
  *(_DWORD *)(a2 + 72) = result;
  return result;
}
