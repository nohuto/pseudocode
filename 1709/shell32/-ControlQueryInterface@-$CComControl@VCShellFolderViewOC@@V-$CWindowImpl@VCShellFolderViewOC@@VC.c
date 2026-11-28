/*
 * XREFs of ?ControlQueryInterface@?$CComControl@VCShellFolderViewOC@@V?$CWindowImpl@VCShellFolderViewOC@@VCWindow@ATL@@V?$CWinTraits@$0FGAAAAAA@$0A@@3@@ATL@@@ATL@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18043B0D0
 * Callers:
 *     <none>
 * Callees:
 *     InlineIsEqualGUID @ 0x180040400 (InlineIsEqualGUID.c)
 *     ?_Chain@CComObjectRootBase@ATL@@SAJPEAXAEBU_GUID@@PEAPEAX_K@Z @ 0x18007F750 (-_Chain@CComObjectRootBase@ATL@@SAJPEAXAEBU_GUID@@PEAPEAX_K@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

int __fastcall ATL::CComControl<CShellFolderViewOC,ATL::CWindowImpl<CShellFolderViewOC,ATL::CWindow,ATL::CWinTraits<1442840576,0>>>::ControlQueryInterface(
        __int64 a1,
        __int64 a2,
        void **a3)
{
  char *v3; // rsi
  GUID **v4; // rbx
  int result; // eax
  const GUID *v8; // rbp
  GUID *v9; // rax
  GUID *v10; // r9
  char *v11; // rbx

  v3 = (char *)(a1 - 64);
  v4 = &`CShellFolderViewOC::_GetEntries'::`2'::_entries;
  if ( !a1 )
    v3 = 0LL;
  if ( v3 )
  {
    if ( !a3 )
      return -2147467261;
    *a3 = 0LL;
    if ( !*(_DWORD *)a2 && !*(_DWORD *)(a2 + 4) && *(_DWORD *)(a2 + 8) == 192 && *(_DWORD *)(a2 + 12) == 1174405120 )
    {
      (*(void (__fastcall **)(char *))(*(_QWORD *)v3 + 8LL))(v3);
      result = 0;
      *a3 = v3;
      return result;
    }
    while ( 1 )
    {
      v8 = *v4;
      if ( !*v4 || InlineIsEqualGUID(*v4, (const GUID *)a2) )
      {
        v9 = v4[2];
        if ( v9 == (GUID *)1 )
        {
          v11 = (char *)v4[1] + (_QWORD)v3;
          (*(void (__fastcall **)(char *))(*(_QWORD *)v11 + 8LL))(v11);
          result = 0;
          *a3 = v11;
          return result;
        }
        v10 = v4[1];
        if ( v9 == (GUID *)ATL::CComObjectRootBase::_Chain )
          result = ATL::CComObjectRootBase::_Chain(v3, (const struct _GUID *)a2, a3, v10);
        else
          result = ((__int64 (__fastcall *)(char *, __int64, void **, GUID *))v9)(v3, a2, a3, v10);
        if ( !result || v8 && result < 0 )
          return result;
      }
      v4 += 3;
      if ( !v4[2] )
        return -2147467262;
    }
  }
  return -2147024809;
}
