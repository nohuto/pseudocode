/*
 * XREFs of ?_PerformantBindCtx@CShellExecute@@AEAAPEAUIBindCtx@@H@Z @ 0x18004B080
 * Callers:
 *     ?_InitCommandExec@CShellExecute@@AEAAJPEAUIExecuteCommand@@PEAUIAssociationArray@@@Z @ 0x18004ADB8 (-_InitCommandExec@CShellExecute@@AEAAJPEAUIExecuteCommand@@PEAUIAssociationArray@@@Z.c)
 *     ?_InitPidl@CShellExecute@@AEAA?AW4TRYRESULT@@H@Z @ 0x18004AF60 (-_InitPidl@CShellExecute@@AEAA-AW4TRYRESULT@@H@Z.c)
 *     _lambda_f98490b3a760e858312e9d16107d203f_::operator() @ 0x1801BAC60 (_lambda_f98490b3a760e858312e9d16107d203f_--operator().c)
 * Callees:
 *     ??$_CreatePropertyBagBindCtx@K@@YAJPEAUIBindCtx@@PEBGKPEAPEAU0@@Z @ 0x180042740 (--$_CreatePropertyBagBindCtx@K@@YAJPEAUIBindCtx@@PEBGKPEAPEAU0@@Z.c)
 *     ?_CreateFileSysBindCtx@@YAJPEAUIBindCtx@@PEBU_WIN32_FIND_DATAW@@PEAPEAU1@@Z @ 0x180097224 (-_CreateFileSysBindCtx@@YAJPEAUIBindCtx@@PEBU_WIN32_FIND_DATAW@@PEAPEAU1@@Z.c)
 *     ??$SafeRelease@UIBindCtx@@@@YAXPEAPEAUIBindCtx@@@Z @ 0x180097EB8 (--$SafeRelease@UIBindCtx@@@@YAXPEAPEAUIBindCtx@@@Z.c)
 *     BindCtx_AddObjectParam_1 @ 0x1800B3C1C (BindCtx_AddObjectParam_1.c)
 *     ?PathIsAbsolute@@YAHPEBG@Z @ 0x1800BBCE0 (-PathIsAbsolute@@YAHPEBG@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ApplyDefaultExts @ 0x1801BAE68 (ApplyDefaultExts.c)
 */

struct IBindCtx *__fastcall CShellExecute::_PerformantBindCtx(CShellExecute *this, __int64 a2, __int64 a3)
{
  struct IBindCtx *v3; // r14
  const WCHAR *v5; // rbx
  LPWSTR ExtensionW; // rbp
  __int64 v7; // rcx
  bool v9; // al
  struct IBindCtx *v10; // rcx
  unsigned int v11; // ebx
  __int64 v12; // rsi
  wchar_t *v13; // rbp
  HRESULT v14; // edi
  LPBC ppbc; // [rsp+20h] [rbp-2B8h] BYREF
  LPBC v17; // [rsp+28h] [rbp-2B0h] BYREF
  struct IBindCtx *v18; // [rsp+30h] [rbp-2A8h] BYREF
  struct _WIN32_FIND_DATAW v19; // [rsp+40h] [rbp-298h] BYREF

  v3 = 0LL;
  v18 = 0LL;
  if ( (_DWORD)a2 )
    goto LABEL_13;
  if ( *((_DWORD *)this + 46) )
    goto LABEL_13;
  if ( *((_DWORD *)this + 45) )
    goto LABEL_13;
  v5 = (const WCHAR *)((char *)this + 1272);
  if ( PathIsRootW((LPCWSTR)this + 636) || !(unsigned int)PathIsAbsolute(v5) )
    goto LABEL_13;
  ExtensionW = PathFindExtensionW(v5);
  v7 = -1LL;
  while ( v5[++v7] != 0 )
    ;
  v9 = *((_WORD *)this + v7 + 635) == 92 && !PathIsRelativeW(v5);
  if ( !*ExtensionW && !v9 )
  {
    if ( !(unsigned int)ApplyDefaultExts(v5) )
      goto LABEL_13;
    goto LABEL_12;
  }
  if ( (int)GetFindDataForPath(v5, 1LL, &v19) >= 0 )
LABEL_12:
    _CreateFileSysBindCtx(0LL, &v19, &v18);
LABEL_13:
  v10 = v18;
  ppbc = v18;
  v11 = 0;
  v17 = 0LL;
  while ( v11 < 3 )
  {
    v12 = (__int64)*(&off_1804E1B80 + 2 * v11 + 1);
    v13 = (&off_1804E1B80)[2 * v11];
    if ( v10 )
    {
      ((void (__fastcall *)(struct IBindCtx *))v10->lpVtbl->AddRef)(v10);
LABEL_17:
      v14 = BindCtx_AddObjectParam_1(ppbc, v13, v12);
      if ( v14 < 0 )
        SafeRelease<IBindCtx>(&ppbc);
      goto LABEL_19;
    }
    v14 = CreateBindCtx(0, &ppbc);
    if ( v14 >= 0 )
      goto LABEL_17;
LABEL_19:
    v10 = ppbc;
    if ( v14 >= 0 )
    {
      if ( v11 )
      {
        ((void (*)(void))ppbc->lpVtbl->Release)();
        v10 = ppbc;
      }
      else
      {
        v3 = ppbc;
        v17 = ppbc;
      }
    }
    ++v11;
    if ( v14 < 0 )
    {
      SafeRelease<IBindCtx>(&v17);
      v3 = v17;
      break;
    }
  }
  if ( v18 )
    ((void (__fastcall *)(struct IBindCtx *))v18->lpVtbl->Release)(v18);
  if ( v3 && (int)_CreatePropertyBagBindCtx<unsigned long>(v3, a2, a3, &v17) >= 0 )
    ((void (__fastcall *)(LPBC))v17->lpVtbl->Release)(v17);
  return v3;
}
