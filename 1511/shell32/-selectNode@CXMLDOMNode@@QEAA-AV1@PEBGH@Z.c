/*
 * XREFs of ?selectNode@CXMLDOMNode@@QEAA?AV1@PEBGH@Z @ 0x1805A35C0
 * Callers:
 *     ?Parse@DIBVEManifestParser@@QEAAJPEBGPEAUIPropertyStore@@@Z @ 0x1805A2AA0 (-Parse@DIBVEManifestParser@@QEAAJPEBGPEAUIPropertyStore@@@Z.c)
 *     ?_ValidateAllOrNothingAttributes@DIBVEManifestParser@@AEAAJPEAVCXMLDOMNode@@@Z @ 0x1805A326C (-_ValidateAllOrNothingAttributes@DIBVEManifestParser@@AEAAJPEAVCXMLDOMNode@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180019E50 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z @ 0x18011CA54 (-AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?Reset@CXMLDOMNode@@IEAAXXZ @ 0x1805A2EFC (-Reset@CXMLDOMNode@@IEAAXXZ.c)
 */

CXMLDOMNode *__fastcall CXMLDOMNode::selectNode(__int64 *a1, CXMLDOMNode *a2, const OLECHAR *a3)
{
  OLECHAR *v5; // rbx
  __int64 v6; // rsi
  struct IUnknown *v7; // rdi
  BOOL SecuritySet[2]; // [rsp+20h] [rbp-28h] BYREF

  *(_QWORD *)a2 = 0LL;
  *((_QWORD *)a2 + 1) = 0LL;
  *((_QWORD *)a2 + 2) = 0LL;
  if ( *a1 )
  {
    v5 = SysAllocString(a3);
    if ( v5 )
    {
      v6 = *a1;
      *(_QWORD *)SecuritySet = 0LL;
      (*(void (__fastcall **)(__int64, OLECHAR *, BOOL *))(*(_QWORD *)v6 + 296LL))(v6, v5, SecuritySet);
      v7 = *(struct IUnknown **)SecuritySet;
      CXMLDOMNode::Reset(a2);
      ATL::AtlComPtrAssign((struct IUnknown **)a2, v7);
      ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(SecuritySet);
    }
    SysFreeString(v5);
  }
  return a2;
}
