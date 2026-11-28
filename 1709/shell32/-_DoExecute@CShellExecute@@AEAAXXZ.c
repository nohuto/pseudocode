/*
 * XREFs of ?_DoExecute@CShellExecute@@AEAAXXZ @ 0x18004C3C0
 * Callers:
 *     ?ExecuteNormal@CShellExecute@@QEAAXPEAU_SHELLEXECUTEINFOW@@@Z @ 0x18004C0C0 (-ExecuteNormal@CShellExecute@@QEAAXPEAU_SHELLEXECUTEINFOW@@@Z.c)
 *     _lambda_4b6122ab997c3c85ec9dfce089ab4a05_::_lambda_invoker_cdecl_ @ 0x18008ACA0 (_lambda_4b6122ab997c3c85ec9dfce089ab4a05_--_lambda_invoker_cdecl_.c)
 * Callees:
 *     ?_ReportHresult@CShellExecute@@AEAAHJ@Z @ 0x18004BFE8 (-_ReportHresult@CShellExecute@@AEAAHJ@Z.c)
 *     ?_FinalMapError@CShellExecute@@AEAAKPEFAPEAUHINSTANCE__@@@Z @ 0x18004C068 (-_FinalMapError@CShellExecute@@AEAAKPEFAPEAUHINSTANCE__@@@Z.c)
 *     ?_ExecuteAssoc@CShellExecute@@AEAAJPEAUIAssociationArray@@@Z @ 0x18004C530 (-_ExecuteAssoc@CShellExecute@@AEAAJPEAUIAssociationArray@@@Z.c)
 *     ?ParseOrValidateTargetIdList@CShellExecute@@AEAA?AW4TRYRESULT@@H@Z @ 0x18004C840 (-ParseOrValidateTargetIdList@CShellExecute@@AEAA-AW4TRYRESULT@@H@Z.c)
 *     ?_CreateAssocFromItem@CShellExecute@@AEAAJPEAPEAUIAssociationArray@@@Z @ 0x18004CBC4 (-_CreateAssocFromItem@CShellExecute@@AEAAJPEAPEAUIAssociationArray@@@Z.c)
 *     ?ValidateAndResolveFileIfNeeded@CShellExecute@@AEAA?AW4TRYRESULT@@XZ @ 0x18004CC48 (-ValidateAndResolveFileIfNeeded@CShellExecute@@AEAA-AW4TRYRESULT@@XZ.c)
 *     ?_InvokeCtxMenu@CShellExecute@@AEAAJXZ @ 0x18004CCB0 (-_InvokeCtxMenu@CShellExecute@@AEAAJXZ.c)
 *     ?InternalRelease@?$ComPtr@UIPropertyBag@@@WRL@Microsoft@@IEAAKXZ @ 0x180061830 (-InternalRelease@-$ComPtr@UIPropertyBag@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?PathIsAbsolute@@YAHPEBG@Z @ 0x1800878CC (-PathIsAbsolute@@YAHPEBG@Z.c)
 *     TBCContainsObject @ 0x1800923E4 (TBCContainsObject.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x18009253C (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     TBCRegisterObjectParam @ 0x1800925CC (TBCRegisterObjectParam.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     ?_CreateAssocForClassOrKey@CShellExecute@@AEAAJPEAPEAUIAssociationArray@@@Z @ 0x1801BCE64 (-_CreateAssocForClassOrKey@CShellExecute@@AEAAJPEAPEAUIAssociationArray@@@Z.c)
 *     IsImmersiveUICaller @ 0x18022C268 (IsImmersiveUICaller.c)
 *     SHExecuteErrorMessageBox @ 0x18022C31C (SHExecuteErrorMessageBox.c)
 */

void __fastcall CShellExecute::_DoExecute(IUnknown *punk)
{
  __int64 v2; // rdx
  __int64 v3; // rcx
  int v4; // eax
  IUnknown *v5; // rcx
  int v6; // eax
  int v7; // edi
  int v8; // edi
  struct IUnknownVtbl *v9; // rcx
  int v10; // eax
  const WCHAR *v11; // rsi
  const WCHAR *lpVtbl; // rcx
  const WCHAR *ExtensionW; // rbp
  const WCHAR *v14; // rsi
  __int64 v15; // rax
  struct IUnknownVtbl *v17; // rcx
  struct IUnknownVtbl *v18; // rcx
  struct IAssociationArray *v19; // [rsp+30h] [rbp-28h] BYREF
  __int64 v20; // [rsp+38h] [rbp-20h] BYREF

  v20 = 0LL;
  if ( !(unsigned int)TBCContainsObject() )
  {
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v20);
    TBCRegisterObjectParam(v3, v2, &v20);
  }
  if ( (int)CShellExecute::ParseOrValidateTargetIdList(punk, HIDWORD(punk[22].lpVtbl)) >= 1
    && (int)CShellExecute::ValidateAndResolveFileIfNeeded(punk) >= 1 )
  {
    v19 = 0LL;
    if ( HIDWORD(punk[22].lpVtbl) )
    {
      Microsoft::WRL::ComPtr<IPropertyBag>::InternalRelease(&v19);
      v10 = CShellExecute::_CreateAssocForClassOrKey((CShellExecute *)punk, &v19);
    }
    else
    {
      if ( !punk[9].lpVtbl
        || !HIDWORD(punk[23].lpVtbl) && ((__int64)punk[10].lpVtbl & 0x18000) == 0 && LODWORD(punk[24].lpVtbl) )
      {
        Microsoft::WRL::ComPtr<IPropertyBag>::InternalRelease(&v19);
        v4 = CShellExecute::_CreateAssocFromItem((CShellExecute *)punk, &v19);
        v5 = punk;
        if ( v4 < 0 )
        {
          v6 = CShellExecute::_InvokeCtxMenu((CShellExecute *)punk);
          goto LABEL_12;
        }
LABEL_11:
        v6 = CShellExecute::_ExecuteAssoc(v5, v19);
LABEL_12:
        v7 = v6;
LABEL_13:
        CShellExecute::_ReportHresult((CShellExecute *)punk, v7);
        Microsoft::WRL::ComPtr<IPropertyBag>::InternalRelease(&v19);
        goto LABEL_14;
      }
      v7 = CShellExecute::_InvokeCtxMenu((CShellExecute *)punk);
      if ( v7 != -2147023741 || HIDWORD(punk[22].lpVtbl) )
        goto LABEL_13;
      v11 = &pszStart;
      lpVtbl = &pszStart;
      if ( punk[30].lpVtbl )
        lpVtbl = (const WCHAR *)punk[30].lpVtbl;
      if ( !(unsigned int)PathIsAbsolute(lpVtbl) )
        goto LABEL_13;
      if ( punk[30].lpVtbl )
        v11 = (const WCHAR *)punk[30].lpVtbl;
      ExtensionW = PathFindExtensionW(v11);
      v14 = L".cmd";
      while ( lstrcmpiW(ExtensionW, v14) )
      {
        v15 = -1LL;
        while ( v14[++v15] != 0 )
          ;
        v14 += v15 + 1;
        if ( !*v14 )
          goto LABEL_13;
      }
      v17 = punk[12].lpVtbl;
      if ( v17 )
      {
        if ( !StrCmpICW((LPCWSTR)v17, L"open") )
          goto LABEL_13;
      }
      Microsoft::WRL::ComPtr<IPropertyBag>::InternalRelease(&v19);
      v10 = CShellExecute::_CreateAssocFromItem((CShellExecute *)punk, &v19);
    }
    v7 = v10;
    if ( v10 < 0 )
      goto LABEL_13;
    v5 = punk;
    goto LABEL_11;
  }
LABEL_14:
  LODWORD(punk[25].lpVtbl) = 1;
  v8 = CShellExecute::_FinalMapError((CShellExecute *)punk, 0LL);
  if ( v8 )
  {
    if ( v8 != 1223 && v8 != -2147483638 && ((__int64)punk[22].lpVtbl & 0x400) == 0 )
    {
      v18 = punk[16].lpVtbl;
      if ( !v18 || IsWindow((HWND)v18) )
      {
        if ( BYTE4(punk[25].lpVtbl) || !(unsigned __int8)IsImmersiveUICaller(punk) )
          LOBYTE(v18) = 1;
        else
          v18 = 0LL;
        if ( v8 > 0 )
          v8 = (unsigned __int16)v8 | 0x80070000;
        SHExecuteErrorMessageBox(v18, punk[16].lpVtbl, (unsigned int)v8, 0LL, punk[30].lpVtbl);
        BYTE5(punk[25].lpVtbl) = 1;
      }
    }
  }
  v9 = punk[26].lpVtbl;
  if ( v9 )
    SetEvent(v9);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v20);
}
