/*
 * XREFs of ?_PerformantBindCtx@CShellExecute@@AEAAPEAUIBindCtx@@H@Z @ 0x1800CEAEC
 * Callers:
 *     ?_InitCommandExec@CShellExecute@@AEAAJPEAUIExecuteCommand@@PEAUIAssociationArray@@@Z @ 0x1800CE820 (-_InitCommandExec@CShellExecute@@AEAAJPEAUIExecuteCommand@@PEAUIAssociationArray@@@Z.c)
 *     ?_InitPidl@CShellExecute@@AEAA?AW4TRYRESULT@@H@Z @ 0x1800CE9D0 (-_InitPidl@CShellExecute@@AEAA-AW4TRYRESULT@@H@Z.c)
 * Callees:
 *     ?BindCtx_RegisterObjectParams@@YAJPEAUIBindCtx@@PEBUBINDCTX_PARAM@@IPEAPEAU1@@Z @ 0x180076748 (-BindCtx_RegisterObjectParams@@YAJPEAUIBindCtx@@PEBUBINDCTX_PARAM@@IPEAPEAU1@@Z.c)
 *     ?PathIsAbsolute@@YAHPEBG@Z @ 0x180089774 (-PathIsAbsolute@@YAHPEBG@Z.c)
 *     ?_CreateFileSysBindCtx@@YAJPEAUIBindCtx@@PEBU_WIN32_FIND_DATAW@@PEAPEAU1@@Z @ 0x1800FD7BC (-_CreateFileSysBindCtx@@YAJPEAUIBindCtx@@PEBU_WIN32_FIND_DATAW@@PEAPEAU1@@Z.c)
 *     ??$_CreatePropertyBagBindCtx@K@@YAJPEAUIBindCtx@@PEBGKPEAPEAU0@@Z @ 0x18010FE54 (--$_CreatePropertyBagBindCtx@K@@YAJPEAUIBindCtx@@PEBGKPEAPEAU0@@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ApplyDefaultExts @ 0x18027C738 (ApplyDefaultExts.c)
 */

LPBC __fastcall CShellExecute::_PerformantBindCtx(CShellExecute *this, int a2)
{
  const WCHAR *v3; // rbx
  LPWSTR ExtensionW; // rsi
  __int64 v5; // rcx
  char v6; // al
  LPBC v7; // rbx
  bool v9; // zf
  struct IBindCtx *v10; // [rsp+20h] [rbp-E0h] BYREF
  LPBC ppbc; // [rsp+28h] [rbp-D8h] BYREF
  struct _WIN32_FIND_DATAW v12; // [rsp+30h] [rbp-D0h] BYREF

  v10 = 0LL;
  ppbc = 0LL;
  if ( !a2 && !*((_DWORD *)this + 46) && !*((_DWORD *)this + 45) )
  {
    v3 = (const WCHAR *)((char *)this + 1272);
    if ( !PathIsRootW((LPCWSTR)this + 636) )
    {
      if ( (unsigned int)PathIsAbsolute(v3) )
      {
        ExtensionW = PathFindExtensionW(v3);
        v5 = -1LL;
        do
          ++v5;
        while ( v3[v5] );
        if ( *((_WORD *)this + v5 + 635) != 92 || (v9 = !PathIsRelativeW(v3), v6 = 1, !v9) )
          v6 = 0;
        if ( *ExtensionW || v6 )
        {
          if ( (int)GetFindDataForPath(v3, 1LL, &v12) < 0 )
            goto LABEL_13;
          goto LABEL_12;
        }
        if ( (unsigned int)ApplyDefaultExts(v3) )
LABEL_12:
          _CreateFileSysBindCtx(0LL, &v12, &v10);
      }
    }
  }
LABEL_13:
  BindCtx_RegisterObjectParams(v10, (const struct BINDCTX_PARAM *)&off_18058CEF8, 3u, &ppbc);
  if ( v10 )
    ((void (__fastcall *)(struct IBindCtx *))v10->lpVtbl->Release)(v10);
  v7 = ppbc;
  if ( ppbc && (int)_CreatePropertyBagBindCtx<unsigned long>(ppbc, L"SHBindCtxPathType", 0x10u, &ppbc) >= 0 )
    ((void (__fastcall *)(LPBC))ppbc->lpVtbl->Release)(ppbc);
  return v7;
}
