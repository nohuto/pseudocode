/*
 * XREFs of ?_DoExecute@CShellExecute@@AEAAXXZ @ 0x1800CE57C
 * Callers:
 *     _lambda_c0090b21b0e05f283e1b4e2610f03f1a_::_lambda_invoker_cdecl_ @ 0x18008F1A0 (_lambda_c0090b21b0e05f283e1b4e2610f03f1a_--_lambda_invoker_cdecl_.c)
 *     ?ExecuteNormal@CShellExecute@@QEAAXPEAU_SHELLEXECUTEINFOW@@@Z @ 0x1800CE308 (-ExecuteNormal@CShellExecute@@QEAAXPEAU_SHELLEXECUTEINFOW@@@Z.c)
 * Callees:
 *     TBCContainsObject @ 0x18003034C (TBCContainsObject.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x18003096C (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     TBCRegisterObjectParam @ 0x180030AF0 (TBCRegisterObjectParam.c)
 *     PathIsExe @ 0x180046340 (PathIsExe.c)
 *     ?PathIsAbsolute@@YAHPEBG@Z @ 0x180089774 (-PathIsAbsolute@@YAHPEBG@Z.c)
 *     ?_ReportHresult@CShellExecute@@AEAAHJ@Z @ 0x1800CE108 (-_ReportHresult@CShellExecute@@AEAAHJ@Z.c)
 *     ?_TryErrorMsgBox@CShellExecute@@AEAAXK@Z @ 0x1800CE12C (-_TryErrorMsgBox@CShellExecute@@AEAAXK@Z.c)
 *     ?_FinalMapError@CShellExecute@@AEAAKPEFAPEAUHINSTANCE__@@@Z @ 0x1800CE23C (-_FinalMapError@CShellExecute@@AEAAKPEFAPEAUHINSTANCE__@@@Z.c)
 *     ?_ExecuteAssoc@CShellExecute@@AEAAJPEAUIAssociationArray@@@Z @ 0x1800CE6F0 (-_ExecuteAssoc@CShellExecute@@AEAAJPEAUIAssociationArray@@@Z.c)
 *     ?_InitPidl@CShellExecute@@AEAA?AW4TRYRESULT@@H@Z @ 0x1800CE9D0 (-_InitPidl@CShellExecute@@AEAA-AW4TRYRESULT@@H@Z.c)
 *     ?_CreateAssocFromItem@CShellExecute@@AEAAJPEAPEAUIAssociationArray@@@Z @ 0x1800CEC64 (-_CreateAssocFromItem@CShellExecute@@AEAAJPEAPEAUIAssociationArray@@@Z.c)
 *     ?_TryResolve@CShellExecute@@AEAA?AW4TRYRESULT@@XZ @ 0x1800CECF0 (-_TryResolve@CShellExecute@@AEAA-AW4TRYRESULT@@XZ.c)
 *     ?_InvokeCtxMenu@CShellExecute@@AEAAJXZ @ 0x1800CED70 (-_InvokeCtxMenu@CShellExecute@@AEAAJXZ.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?_CreateAssocForClassOrKey@CShellExecute@@AEAAJPEAPEAUIAssociationArray@@@Z @ 0x18027D8D4 (-_CreateAssocForClassOrKey@CShellExecute@@AEAAJPEAPEAUIAssociationArray@@@Z.c)
 */

void __fastcall CShellExecute::_DoExecute(WCHAR *this)
{
  CThreadBindCtx *v2; // rdx
  __int64 v3; // rcx
  int v4; // eax
  IUnknown *v5; // rcx
  int v6; // eax
  int v7; // edi
  struct IAssociationArray *v8; // rcx
  signed int v9; // eax
  void *v10; // rcx
  int v11; // eax
  const WCHAR *v12; // rcx
  struct IAssociationArray *v13; // [rsp+20h] [rbp-20h] BYREF
  void *v14; // [rsp+28h] [rbp-18h] BYREF

  v14 = 0LL;
  if ( !(unsigned int)TBCContainsObject() )
  {
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((CSafeServiceSite **)&v14);
    TBCRegisterObjectParam(v3, v2, &v14);
  }
  if ( (int)CShellExecute::_InitPidl(this, *((unsigned int *)this + 45)) >= 1
    && (int)CShellExecute::_TryResolve(this) >= 1 )
  {
    v13 = 0LL;
    if ( *((_DWORD *)this + 45) )
    {
      v11 = CShellExecute::_CreateAssocForClassOrKey((CShellExecute *)this, &v13);
    }
    else
    {
      if ( !*((_QWORD *)this + 9)
        || !*((_DWORD *)this + 47) && (*((_DWORD *)this + 20) & 0x18000) == 0 && *((_DWORD *)this + 48) )
      {
        v4 = CShellExecute::_CreateAssocFromItem((CShellExecute *)this, &v13);
        v5 = (IUnknown *)this;
        if ( v4 < 0 )
        {
          v6 = CShellExecute::_InvokeCtxMenu((CShellExecute *)this);
          goto LABEL_12;
        }
LABEL_11:
        v6 = CShellExecute::_ExecuteAssoc(v5, v13);
LABEL_12:
        v7 = v6;
LABEL_13:
        v8 = v13;
        v13 = 0LL;
        if ( v8 )
          (*(void (__fastcall **)(struct IAssociationArray *))(*(_QWORD *)v8 + 16LL))(v8);
        CShellExecute::_ReportHresult((CShellExecute *)this, v7);
        goto LABEL_16;
      }
      v7 = CShellExecute::_InvokeCtxMenu((CShellExecute *)this);
      if ( v7 != -2147023741 )
        goto LABEL_13;
      if ( *((_DWORD *)this + 45) )
        goto LABEL_13;
      if ( !(unsigned int)PathIsAbsolute(this + 636) )
        goto LABEL_13;
      if ( !PathIsExe(this + 636) )
        goto LABEL_13;
      v12 = (const WCHAR *)*((_QWORD *)this + 12);
      if ( v12 )
      {
        if ( !StrCmpICW(v12, L"open") )
          goto LABEL_13;
      }
      v11 = CShellExecute::_CreateAssocFromItem((CShellExecute *)this, &v13);
    }
    v7 = v11;
    if ( v11 < 0 )
      goto LABEL_13;
    v5 = (IUnknown *)this;
    goto LABEL_11;
  }
LABEL_16:
  *((_DWORD *)this + 50) = 1;
  v9 = CShellExecute::_FinalMapError((CShellExecute *)this, 0LL);
  CShellExecute::_TryErrorMsgBox((IUnknown *)this, v9);
  v10 = (void *)*((_QWORD *)this + 26);
  if ( v10 )
    SetEvent(v10);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((CSafeServiceSite **)&v14);
}
