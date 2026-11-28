/*
 * XREFs of ?QueryInterface@?$CComAggObject@VCShellFolderViewOC@@@ATL@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18043DF70
 * Callers:
 *     <none>
 * Callees:
 *     InlineIsEqualGUID @ 0x180040400 (InlineIsEqualGUID.c)
 *     ?_Chain@CComObjectRootBase@ATL@@SAJPEAXAEBU_GUID@@PEAPEAX_K@Z @ 0x18007F750 (-_Chain@CComObjectRootBase@ATL@@SAJPEAXAEBU_GUID@@PEAPEAX_K@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall ATL::CComAggObject<CShellFolderViewOC>::QueryInterface(char *a1, __int64 a2, void **a3)
{
  unsigned int v3; // edi
  GUID **v7; // rsi
  char *v8; // r15
  const GUID *v9; // rbp
  GUID *v10; // rax
  GUID *v11; // r9
  int v12; // eax
  char *v13; // rbx

  v3 = 0;
  if ( *(_DWORD *)a2 || *(_DWORD *)(a2 + 4) || *(_DWORD *)(a2 + 8) != 192 || *(_DWORD *)(a2 + 12) != 1174405120 )
  {
    v7 = &`CShellFolderViewOC::_GetEntries'::`2'::_entries;
    v8 = a1 + 16;
    if ( a1 != (char *)-16LL )
    {
      if ( !a3 )
        return (unsigned int)-2147467261;
      *a3 = 0LL;
      if ( !*(_DWORD *)a2 && !*(_DWORD *)(a2 + 4) && *(_DWORD *)(a2 + 8) == 192 && *(_DWORD *)(a2 + 12) == 1174405120 )
      {
        (*(void (__fastcall **)(char *))(*(_QWORD *)v8 + 8LL))(a1 + 16);
        *a3 = v8;
        return v3;
      }
      while ( 1 )
      {
        v9 = *v7;
        if ( !*v7 || InlineIsEqualGUID(*v7, (const GUID *)a2) )
        {
          v10 = v7[2];
          if ( v10 == (GUID *)1 )
          {
            v13 = (char *)v7[1] + (_QWORD)v8;
            (*(void (__fastcall **)(char *))(*(_QWORD *)v13 + 8LL))(v13);
            *a3 = v13;
            return v3;
          }
          v11 = v7[1];
          if ( v10 == (GUID *)ATL::CComObjectRootBase::_Chain )
            v12 = ATL::CComObjectRootBase::_Chain(v8, (const struct _GUID *)a2, a3, v11);
          else
            v12 = ((__int64 (__fastcall *)(char *, __int64, void **, GUID *))v10)(v8, a2, a3, v11);
          if ( !v12 || v9 && v12 < 0 )
            return (unsigned int)v12;
        }
        v7 += 3;
        if ( !v7[2] )
          return (unsigned int)-2147467262;
      }
    }
    return (unsigned int)-2147024809;
  }
  else
  {
    if ( a3 )
    {
      *a3 = a1;
      (*(void (__fastcall **)(char *))(*(_QWORD *)a1 + 8LL))(a1);
      return v3;
    }
    return 2147500035LL;
  }
}
