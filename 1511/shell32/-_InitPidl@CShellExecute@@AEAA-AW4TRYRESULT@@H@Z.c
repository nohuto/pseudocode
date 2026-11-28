/*
 * XREFs of ?_InitPidl@CShellExecute@@AEAA?AW4TRYRESULT@@H@Z @ 0x1800790A8
 * Callers:
 *     ?_DoExecute@CShellExecute@@AEAAXXZ @ 0x180078BEC (-_DoExecute@CShellExecute@@AEAAXXZ.c)
 *     ?_Resolve@CShellExecute@@AEAA?AW4TRYRESULT@@XZ @ 0x180079494 (-_Resolve@CShellExecute@@AEAA-AW4TRYRESULT@@XZ.c)
 * Callees:
 *     ?_ReportHresult@CShellExecute@@AEAAHJ@Z @ 0x180078880 (-_ReportHresult@CShellExecute@@AEAAHJ@Z.c)
 *     ?_PerformantBindCtx@CShellExecute@@AEAAPEAUIBindCtx@@H@Z @ 0x1800791DC (-_PerformantBindCtx@CShellExecute@@AEAAPEAUIBindCtx@@H@Z.c)
 *     FailForceReturn @ 0x1800DD458 (FailForceReturn.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     SHParseDisplayName @ 0x180107270 (SHParseDisplayName.c)
 *     SHGetNameAndFlagsW @ 0x180113AD4 (SHGetNameAndFlagsW.c)
 */

__int64 __fastcall CShellExecute::_InitPidl(__int64 a1, int a2)
{
  const ITEMIDLIST *v3; // rcx
  unsigned int v5; // esi
  IBindCtx *v6; // r15
  HRESULT v7; // ebp
  _DWORD *v9; // rbx
  int v10; // eax
  SFGAOF *psfgaoOut; // [rsp+20h] [rbp-28h]

  v3 = *(const ITEMIDLIST **)(a1 + 72);
  v5 = 2;
  if ( v3 )
  {
    v9 = (_DWORD *)(a1 + 80);
    *(_DWORD *)(a1 + 80) = 1078034432;
    psfgaoOut = (SFGAOF *)(a1 + 80);
    if ( *(_WORD *)(a1 + 1272) )
    {
      v10 = SHGetNameAndFlagsW(v3, (__int64)psfgaoOut);
    }
    else
    {
      v10 = SHGetNameAndFlagsW(v3, (__int64)psfgaoOut);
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
      if ( (unsigned int)FailForceReturn((unsigned int)v7) )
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
