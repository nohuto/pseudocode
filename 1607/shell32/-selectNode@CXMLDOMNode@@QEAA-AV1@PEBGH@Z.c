/*
 * XREFs of ?selectNode@CXMLDOMNode@@QEAA?AV1@PEBGH@Z @ 0x18056DE88
 * Callers:
 *     ?Parse@DIBVEManifestParser@@QEAAJPEBGPEAUIPropertyStore@@@Z @ 0x18056D3B4 (-Parse@DIBVEManifestParser@@QEAAJPEBGPEAUIPropertyStore@@@Z.c)
 *     ?_ValidateAllOrNothingAttributes@DIBVEManifestParser@@AEAAJPEAVCXMLDOMNode@@@Z @ 0x18056DB60 (-_ValidateAllOrNothingAttributes@DIBVEManifestParser@@AEAAJPEAVCXMLDOMNode@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180003100 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z @ 0x18011E400 (-AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?Reset@CXMLDOMNode@@IEAAXXZ @ 0x18056D834 (-Reset@CXMLDOMNode@@IEAAXXZ.c)
 */

CXMLDOMNode *__fastcall CXMLDOMNode::selectNode(__int64 *a1, CXMLDOMNode *a2, const OLECHAR *a3)
{
  BSTR v5; // rax
  OLECHAR *v6; // rbx
  __int64 v7; // rcx
  struct IUnknown *v8; // rdi
  struct IUnknown *v10; // [rsp+20h] [rbp-28h] BYREF

  *(_QWORD *)a2 = 0LL;
  *((_QWORD *)a2 + 1) = 0LL;
  *((_QWORD *)a2 + 2) = 0LL;
  if ( *a1 )
  {
    v5 = SysAllocString(a3);
    v6 = v5;
    if ( v5 )
    {
      v7 = *a1;
      v10 = 0LL;
      (*(void (__fastcall **)(__int64, BSTR, struct IUnknown **))(*(_QWORD *)v7 + 296LL))(v7, v5, &v10);
      v8 = v10;
      CXMLDOMNode::Reset(a2);
      ATL::AtlComPtrAssign((struct IUnknown **)a2, v8);
      ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&v10);
    }
    SysFreeString(v6);
  }
  return a2;
}
