/*
 * XREFs of ?ownerDocument@CXMLDOMNode@@QEAAPEAUIXMLDOMDocument@@XZ @ 0x1805A3558
 * Callers:
 *     ?Parse@DIBVEManifestParser@@QEAAJPEBGPEAUIPropertyStore@@@Z @ 0x1805A2AA0 (-Parse@DIBVEManifestParser@@QEAAJPEBGPEAUIPropertyStore@@@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

struct IXMLDOMDocument *__fastcall CXMLDOMNode::ownerDocument(CXMLDOMNode *this)
{
  __int64 v1; // rdi
  struct IXMLDOMDocument *result; // rax
  BOOL SecuritySet[2]; // [rsp+20h] [rbp-18h] BYREF

  v1 = *(_QWORD *)this;
  result = 0LL;
  *(_QWORD *)SecuritySet = 0LL;
  if ( v1 )
  {
    (*(void (__fastcall **)(__int64, BOOL *))(*(_QWORD *)v1 + 184LL))(v1, SecuritySet);
    return *(struct IXMLDOMDocument **)SecuritySet;
  }
  return result;
}
