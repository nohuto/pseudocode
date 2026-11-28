/*
 * XREFs of ?_DoExecute@CShellExecute@@AEAAXXZ @ 0x180078BEC
 * Callers:
 *     ?ExecuteNormal@CShellExecute@@QEAAXPEAU_SHELLEXECUTEINFOW@@@Z @ 0x180078978 (-ExecuteNormal@CShellExecute@@QEAAXPEAU_SHELLEXECUTEINFOW@@@Z.c)
 *     pfnThreadProc @ 0x1800D9E90 (pfnThreadProc.c)
 * Callees:
 *     ?_ReportHresult@CShellExecute@@AEAAHJ@Z @ 0x180078880 (-_ReportHresult@CShellExecute@@AEAAHJ@Z.c)
 *     ?_FinalMapError@CShellExecute@@AEAAKPEFAPEAUHINSTANCE__@@@Z @ 0x180078910 (-_FinalMapError@CShellExecute@@AEAAKPEFAPEAUHINSTANCE__@@@Z.c)
 *     ?_ExecuteAssoc@CShellExecute@@AEAAJPEAUIAssociationArray@@@Z @ 0x180078D68 (-_ExecuteAssoc@CShellExecute@@AEAAJPEAUIAssociationArray@@@Z.c)
 *     ?_InitPidl@CShellExecute@@AEAA?AW4TRYRESULT@@H@Z @ 0x1800790A8 (-_InitPidl@CShellExecute@@AEAA-AW4TRYRESULT@@H@Z.c)
 *     ?_CreateAssocFromItem@CShellExecute@@AEAAJPEAPEAUIAssociationArray@@@Z @ 0x180079364 (-_CreateAssocFromItem@CShellExecute@@AEAAJPEAPEAUIAssociationArray@@@Z.c)
 *     ?_TryResolve@CShellExecute@@AEAA?AW4TRYRESULT@@XZ @ 0x180079414 (-_TryResolve@CShellExecute@@AEAA-AW4TRYRESULT@@XZ.c)
 *     ?_InvokeCtxMenu@CShellExecute@@AEAAJXZ @ 0x180079698 (-_InvokeCtxMenu@CShellExecute@@AEAAJXZ.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B6514 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     TBCRegisterObjectParam @ 0x1800B6618 (TBCRegisterObjectParam.c)
 *     PathIsExe @ 0x1800B7C30 (PathIsExe.c)
 *     TBCContainsObject @ 0x1800CB37C (TBCContainsObject.c)
 *     PathIsAbsolute @ 0x1800D038C (PathIsAbsolute.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?_CreateAssocForClassOrKey@CShellExecute@@AEAAJPEAPEAUIAssociationArray@@@Z @ 0x18023C5B8 (-_CreateAssocForClassOrKey@CShellExecute@@AEAAJPEAPEAUIAssociationArray@@@Z.c)
 *     IsImmersiveUICaller @ 0x18027B06C (IsImmersiveUICaller.c)
 *     SHExecuteErrorMessageBox @ 0x18027B14C (SHExecuteErrorMessageBox.c)
 */

void __fastcall CShellExecute::_DoExecute(IUnknown *punk)
{
  __int64 v2; // rdx
  __int64 v3; // rcx
  int v4; // eax
  IUnknown *v5; // rcx
  int v6; // eax
  int v7; // esi
  struct IAssociationArray *v8; // r14
  signed int v9; // eax
  signed int v10; // ebx
  struct IUnknownVtbl *v11; // rcx
  int v12; // eax
  struct IUnknownVtbl *lpVtbl; // rcx
  struct IUnknownVtbl *v14; // rcx
  struct IAssociationArray *v15; // [rsp+30h] [rbp-20h] BYREF
  __int64 v16; // [rsp+38h] [rbp-18h] BYREF

  v16 = 0LL;
  if ( !(unsigned int)TBCContainsObject() )
  {
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v16);
    TBCRegisterObjectParam(v3, v2, &v16);
  }
  if ( (int)CShellExecute::_InitPidl(punk, HIDWORD(punk[22].lpVtbl)) >= 1 && (int)CShellExecute::_TryResolve(punk) >= 1 )
  {
    v15 = 0LL;
    if ( HIDWORD(punk[22].lpVtbl) )
    {
      v12 = CShellExecute::_CreateAssocForClassOrKey((CShellExecute *)punk, &v15);
    }
    else
    {
      if ( !punk[9].lpVtbl
        || !HIDWORD(punk[23].lpVtbl) && ((__int64)punk[10].lpVtbl & 0x18000) == 0 && LODWORD(punk[24].lpVtbl) )
      {
        v4 = CShellExecute::_CreateAssocFromItem((CShellExecute *)punk, &v15);
        v5 = punk;
        if ( v4 < 0 )
        {
          v6 = CShellExecute::_InvokeCtxMenu((CShellExecute *)punk);
          goto LABEL_12;
        }
LABEL_11:
        v6 = CShellExecute::_ExecuteAssoc(v5, v15);
LABEL_12:
        v7 = v6;
LABEL_13:
        v8 = v15;
        v15 = 0LL;
        if ( v8 )
          (*(void (__fastcall **)(struct IAssociationArray *))(*(_QWORD *)v8 + 16LL))(v8);
        CShellExecute::_ReportHresult((CShellExecute *)punk, v7);
        goto LABEL_16;
      }
      v7 = CShellExecute::_InvokeCtxMenu((CShellExecute *)punk);
      if ( v7 != -2147023741 )
        goto LABEL_13;
      if ( HIDWORD(punk[22].lpVtbl) )
        goto LABEL_13;
      if ( !(unsigned int)PathIsAbsolute((LPCWSTR)&punk[159]) )
        goto LABEL_13;
      if ( !PathIsExe((PCWSTR)&punk[159]) )
        goto LABEL_13;
      lpVtbl = punk[12].lpVtbl;
      if ( lpVtbl )
      {
        if ( !StrCmpICW((LPCWSTR)lpVtbl, L"open") )
          goto LABEL_13;
      }
      v12 = CShellExecute::_CreateAssocFromItem((CShellExecute *)punk, &v15);
    }
    v7 = v12;
    if ( v12 < 0 )
      goto LABEL_13;
    v5 = punk;
    goto LABEL_11;
  }
LABEL_16:
  LODWORD(punk[25].lpVtbl) = 1;
  v9 = CShellExecute::_FinalMapError((CShellExecute *)punk, 0LL);
  v10 = v9;
  if ( v9 )
  {
    if ( v9 != 1223 && v9 != -2147483638 && ((__int64)punk[22].lpVtbl & 0x400) == 0 )
    {
      v14 = punk[16].lpVtbl;
      if ( !v14 || IsWindow((HWND)v14) )
      {
        if ( BYTE4(punk[25].lpVtbl) || !(unsigned __int8)IsImmersiveUICaller(punk) )
          LOBYTE(v14) = 1;
        else
          v14 = 0LL;
        if ( v10 > 0 )
          v10 = (unsigned __int16)v10 | 0x80070000;
        SHExecuteErrorMessageBox(v14, punk[16].lpVtbl, (unsigned int)v10, 0LL, &punk[159]);
        BYTE5(punk[25].lpVtbl) = 1;
      }
    }
  }
  v11 = punk[26].lpVtbl;
  if ( v11 )
    SetEvent(v11);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v16);
}
