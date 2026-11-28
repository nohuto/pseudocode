/*
 * XREFs of ?_InitPidl@CShellExecute@@AEAA?AW4TRYRESULT@@H@Z @ 0x18004AF60
 * Callers:
 *     ?_DoExecute@CShellExecute@@AEAAXXZ @ 0x18004AB00 (-_DoExecute@CShellExecute@@AEAAXXZ.c)
 *     ?_Resolve@CShellExecute@@AEAA?AW4TRYRESULT@@XZ @ 0x180101318 (-_Resolve@CShellExecute@@AEAA-AW4TRYRESULT@@XZ.c)
 * Callees:
 *     ?_ReportHresult@CShellExecute@@AEAAHJ@Z @ 0x18004A738 (-_ReportHresult@CShellExecute@@AEAAHJ@Z.c)
 *     ?_PerformantBindCtx@CShellExecute@@AEAAPEAUIBindCtx@@H@Z @ 0x18004B080 (-_PerformantBindCtx@CShellExecute@@AEAAPEAUIBindCtx@@H@Z.c)
 *     SHParseDisplayName @ 0x180098D60 (SHParseDisplayName.c)
 *     ?SHGetNameAndFlagsW@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@KPEAGIPEAK@Z @ 0x1800A5C94 (-SHGetNameAndFlagsW@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@KPEAGIPEAK@Z.c)
 *     ?FailForceReturn@@YAHJ@Z @ 0x1801017D8 (-FailForceReturn@@YAHJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CShellExecute::_InitPidl(__int64 a1, int a2)
{
  const ITEMIDLIST *v3; // rcx
  unsigned int v5; // edi
  IBindCtx *v6; // r14
  HRESULT v7; // esi
  _DWORD *v9; // rsi
  int v10; // eax
  unsigned int *psfgaoOut; // [rsp+20h] [rbp-28h]

  v3 = *(const ITEMIDLIST **)(a1 + 72);
  v5 = 2;
  if ( v3 )
  {
    v9 = (_DWORD *)(a1 + 80);
    *(_DWORD *)(a1 + 80) = 1078034432;
    psfgaoOut = (unsigned int *)(a1 + 80);
    if ( *(_WORD *)(a1 + 1272) )
    {
      v10 = SHGetNameAndFlagsW(v3, 0, 0LL, 0, psfgaoOut);
    }
    else
    {
      v10 = SHGetNameAndFlagsW(v3, 0x8000u, (unsigned __int16 *)(a1 + 1272), 0x824u, psfgaoOut);
      if ( v10 < 0 )
        goto LABEL_16;
      if ( (*v9 & 0x400000) == 0 )
        *(_WORD *)(a1 + 1272) = 0;
    }
    if ( v10 >= 0 )
      return v5;
LABEL_16:
    *v9 = 0;
    return v5;
  }
  v6 = CShellExecute::_PerformantBindCtx((CShellExecute *)a1, a2);
  v7 = SHParseDisplayName((PCWSTR)(a1 + 1272), v6, (LPITEMIDLIST *)(a1 + 72), 0x40418000u, (SFGAOF *)(a1 + 80));
  if ( v6 )
    ((void (__fastcall *)(IBindCtx *))v6->lpVtbl->Release)(v6);
  if ( v7 < 0 )
  {
    if ( !*(_DWORD *)(a1 + 184) && (!a2 || !*(_DWORD *)(a1 + 188)) )
    {
      if ( (unsigned int)FailForceReturn(v7) )
      {
        CShellExecute::_ReportHresult((CShellExecute *)a1, v7);
        return 0;
      }
      if ( !a2 )
        return v5;
    }
    *(_DWORD *)(a1 + 160) = 2;
    *(_DWORD *)(a1 + 200) = 1;
    return 0;
  }
  return v5;
}
