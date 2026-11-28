/*
 * XREFs of _lambda_8976a2147abedf6ab073b768318fb32e_::operator() @ 0x180111A90
 * Callers:
 *     ?SetItemCollection@CListViewHost@@UEAAJPEAUIItemCollection@@@Z @ 0x1800C7320 (-SetItemCollection@CListViewHost@@UEAAJPEAUIItemCollection@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x18002C144 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180090F98 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800BAD24 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetCollection@IconLayoutEngine@@QEAAJPEAUIItemCollection@@PEA_N@Z @ 0x1800CDC54 (-SetCollection@IconLayoutEngine@@QEAAJPEAUIItemCollection@@PEA_N@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIPropertyBag@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIPropertyBag@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1801BDAD8 (--$IID_PPV_ARGS_Helper@V-$ComPtr@UIPropertyBag@@@WRL@Microsoft@@@@YAPEAPEAXV-$ComPtrRef@V-$ComPt.c)
 *     ?LoadFromPropertyBag@CViewState@@QEAAJPEAVCListViewHost@@PEAUIPropertyBag@@@Z @ 0x180413900 (-LoadFromPropertyBag@CViewState@@QEAAJPEAVCListViewHost@@PEAUIPropertyBag@@@Z.c)
 */

__int64 __fastcall lambda_8976a2147abedf6ab073b768318fb32e_::operator()(bool **a1)
{
  int v2; // eax
  unsigned int v3; // ebx
  _QWORD *v5; // rax
  bool *v6; // rcx
  __int64 (__fastcall ***v7)(_QWORD, GUID *, _QWORD *); // rcx
  int v8; // eax
  unsigned __int64 v9; // r9
  __int64 v10; // rdx
  int v11; // eax
  _DWORD *v12; // rax
  struct IPropertyBag *v13; // [rsp+30h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v2 = IconLayoutEngine::SetCollection((IconLayoutEngine *)(*a1 + 224), *((struct IItemCollection **)*a1 + 112), a1[1]);
  v3 = v2;
  if ( v2 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0x18DD,
      (__int64)"shell\\shell32\\listviewhost.cpp",
      (const char *)(unsigned int)v2);
    return v3;
  }
  if ( !*a1[1] )
  {
    v13 = 0LL;
    v5 = (_QWORD *)IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IPropertyBag>>(&v13);
    v6 = *a1;
    *v5 = 0LL;
    v7 = (__int64 (__fastcall ***)(_QWORD, GUID *, _QWORD *))*((_QWORD *)v6 + 57);
    if ( !v7 )
    {
      v3 = -2147418113;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x52,
        (__int64)"shell\\shell32\\iconlayoutengine\\engine\\iconlayoutengine.cpp",
        (const char *)0x8000FFFFLL);
LABEL_11:
      v9 = v3;
      v10 = 6373LL;
LABEL_14:
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)v10,
        (__int64)"shell\\shell32\\listviewhost.cpp",
        (const char *)v9);
      Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&v13);
      return v3;
    }
    v8 = (**v7)(v7, &GUID_55272a00_42cb_11ce_8135_00aa004bb851, v5);
    v3 = v8;
    if ( v8 >= 0 )
      v3 = 0;
    else
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0x53,
        (__int64)"shell\\shell32\\iconlayoutengine\\engine\\iconlayoutengine.cpp",
        (const char *)(unsigned int)v8);
    if ( (v3 & 0x80000000) != 0 )
      goto LABEL_11;
    v11 = CViewState::LoadFromPropertyBag((CViewState *)(*a1 + 200), (struct CListViewHost *)*a1, v13);
    v3 = v11;
    if ( v11 < 0 )
    {
      v9 = (unsigned int)v11;
      v10 = 6374LL;
      goto LABEL_14;
    }
    v12 = (_DWORD *)*((_QWORD *)*a1 + 25);
    if ( v12 )
      LODWORD(v12) = *v12;
    if ( !(_DWORD)v12 )
      (*(void (__fastcall **)(_QWORD, __int64, _QWORD, _QWORD))(**((_QWORD **)*a1 + 109) + 648LL))(
        *((_QWORD *)*a1 + 109),
        0x1000000LL,
        0LL,
        0LL);
    Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&v13);
  }
  return 0LL;
}
