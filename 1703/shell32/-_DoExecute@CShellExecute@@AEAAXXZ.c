/*
 * XREFs of ?_DoExecute@CShellExecute@@AEAAXXZ @ 0x18004AB00
 * Callers:
 *     ?ExecuteNormal@CShellExecute@@QEAAXPEAU_SHELLEXECUTEINFOW@@@Z @ 0x18004A81C (-ExecuteNormal@CShellExecute@@QEAAXPEAU_SHELLEXECUTEINFOW@@@Z.c)
 *     _lambda_c0090b21b0e05f283e1b4e2610f03f1a_::_lambda_invoker_cdecl_ @ 0x1800C1A90 (_lambda_c0090b21b0e05f283e1b4e2610f03f1a_--_lambda_invoker_cdecl_.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180048278 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_ReportHresult@CShellExecute@@AEAAHJ@Z @ 0x18004A738 (-_ReportHresult@CShellExecute@@AEAAHJ@Z.c)
 *     ?_FinalMapError@CShellExecute@@AEAAKPEFAPEAUHINSTANCE__@@@Z @ 0x18004A7B8 (-_FinalMapError@CShellExecute@@AEAAKPEFAPEAUHINSTANCE__@@@Z.c)
 *     ?_ExecuteAssoc@CShellExecute@@AEAAJPEAUIAssociationArray@@@Z @ 0x18004AC8C (-_ExecuteAssoc@CShellExecute@@AEAAJPEAUIAssociationArray@@@Z.c)
 *     ?_InitPidl@CShellExecute@@AEAA?AW4TRYRESULT@@H@Z @ 0x18004AF60 (-_InitPidl@CShellExecute@@AEAA-AW4TRYRESULT@@H@Z.c)
 *     ?_CreateAssocFromItem@CShellExecute@@AEAAJPEAPEAUIAssociationArray@@@Z @ 0x18004B298 (-_CreateAssocFromItem@CShellExecute@@AEAAJPEAPEAUIAssociationArray@@@Z.c)
 *     ?_TryResolve@CShellExecute@@AEAA?AW4TRYRESULT@@XZ @ 0x18004B31C (-_TryResolve@CShellExecute@@AEAA-AW4TRYRESULT@@XZ.c)
 *     ?_InvokeCtxMenu@CShellExecute@@AEAAJXZ @ 0x18004B398 (-_InvokeCtxMenu@CShellExecute@@AEAAJXZ.c)
 *     TBCRegisterObjectParam @ 0x180097D00 (TBCRegisterObjectParam.c)
 *     TBCContainsObject @ 0x1800B6F14 (TBCContainsObject.c)
 *     ?PathIsAbsolute@@YAHPEBG@Z @ 0x1800BBCE0 (-PathIsAbsolute@@YAHPEBG@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ?_CreateAssocForClassOrKey@CShellExecute@@AEAAJPEAPEAUIAssociationArray@@@Z @ 0x1801BCAFC (-_CreateAssocForClassOrKey@CShellExecute@@AEAAJPEAPEAUIAssociationArray@@@Z.c)
 *     IsImmersiveUICaller @ 0x18022A878 (IsImmersiveUICaller.c)
 *     SHExecuteErrorMessageBox @ 0x18022A92C (SHExecuteErrorMessageBox.c)
 */

void __fastcall CShellExecute::_DoExecute(WCHAR *this)
{
  __int64 v2; // rdx
  __int64 v3; // rcx
  int v4; // eax
  IUnknown *v5; // rcx
  int v6; // eax
  int v7; // edi
  struct IAssociationArray *v8; // rcx
  int v9; // edi
  void *v10; // rcx
  int v11; // eax
  const WCHAR *ExtensionW; // rbp
  const WCHAR *v13; // rsi
  __int64 v14; // rax
  const WCHAR *v16; // rcx
  HWND v17; // rcx
  struct IAssociationArray *v18; // [rsp+30h] [rbp-38h] BYREF
  CSafeServiceSite *v19; // [rsp+38h] [rbp-30h] BYREF

  v19 = 0LL;
  if ( !(unsigned int)TBCContainsObject() )
  {
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v19);
    TBCRegisterObjectParam(v3, v2, &v19);
  }
  if ( (int)CShellExecute::_InitPidl(this, *((unsigned int *)this + 45)) >= 1
    && (int)CShellExecute::_TryResolve(this) >= 1 )
  {
    v18 = 0LL;
    if ( *((_DWORD *)this + 45) )
    {
      v11 = CShellExecute::_CreateAssocForClassOrKey((CShellExecute *)this, &v18);
    }
    else
    {
      if ( !*((_QWORD *)this + 9)
        || !*((_DWORD *)this + 47) && (*((_DWORD *)this + 20) & 0x18000) == 0 && *((_DWORD *)this + 48) )
      {
        v4 = CShellExecute::_CreateAssocFromItem((CShellExecute *)this, &v18);
        v5 = (IUnknown *)this;
        if ( v4 < 0 )
        {
          v6 = CShellExecute::_InvokeCtxMenu((CShellExecute *)this);
          goto LABEL_12;
        }
LABEL_11:
        v6 = CShellExecute::_ExecuteAssoc(v5, v18);
LABEL_12:
        v7 = v6;
LABEL_13:
        v8 = v18;
        v18 = 0LL;
        if ( v8 )
          (*(void (__fastcall **)(struct IAssociationArray *))(*(_QWORD *)v8 + 16LL))(v8);
        CShellExecute::_ReportHresult((CShellExecute *)this, v7);
        goto LABEL_16;
      }
      v7 = CShellExecute::_InvokeCtxMenu((CShellExecute *)this);
      if ( v7 != -2147023741 || *((_DWORD *)this + 45) || !(unsigned int)PathIsAbsolute(this + 636) )
        goto LABEL_13;
      ExtensionW = PathFindExtensionW(this + 636);
      v13 = L".cmd";
      while ( lstrcmpiW(ExtensionW, v13) )
      {
        v14 = -1LL;
        while ( v13[++v14] != 0 )
          ;
        v13 += v14 + 1;
        if ( !*v13 )
          goto LABEL_13;
      }
      v16 = (const WCHAR *)*((_QWORD *)this + 12);
      if ( v16 )
      {
        if ( !StrCmpICW(v16, L"open") )
          goto LABEL_13;
      }
      v11 = CShellExecute::_CreateAssocFromItem((CShellExecute *)this, &v18);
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
  if ( v9 )
  {
    if ( v9 != 1223 && v9 != -2147483638 && (*((_DWORD *)this + 44) & 0x400) == 0 )
    {
      v17 = (HWND)*((_QWORD *)this + 16);
      if ( !v17 || IsWindow(v17) )
      {
        if ( *((_BYTE *)this + 204) || !(unsigned __int8)IsImmersiveUICaller((IUnknown *)this) )
          LOBYTE(v17) = 1;
        else
          v17 = 0LL;
        if ( v9 > 0 )
          v9 = (unsigned __int16)v9 | 0x80070000;
        SHExecuteErrorMessageBox(v17, *((_QWORD *)this + 16), (unsigned int)v9, 0LL, this + 636);
        *((_BYTE *)this + 205) = 1;
      }
    }
  }
  v10 = (void *)*((_QWORD *)this + 26);
  if ( v10 )
    SetEvent(v10);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v19);
}
