/*
 * XREFs of ?ownerDocument@CXMLDOMNode@@QEAAPEAUIXMLDOMDocument@@XZ @ 0x18056DE34
 * Callers:
 *     ?Parse@DIBVEManifestParser@@QEAAJPEBGPEAUIPropertyStore@@@Z @ 0x18056D3B4 (-Parse@DIBVEManifestParser@@QEAAJPEBGPEAUIPropertyStore@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

struct IXMLDOMDocument *__fastcall CXMLDOMNode::ownerDocument(CXMLDOMNode *this)
{
  __int64 v1; // rcx
  struct IXMLDOMDocument *result; // rax
  __int64 v3; // [rsp+20h] [rbp-18h] BYREF

  v1 = *(_QWORD *)this;
  result = 0LL;
  v3 = 0LL;
  if ( v1 )
  {
    (*(void (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v1 + 184LL))(v1, &v3);
    return (struct IXMLDOMDocument *)v3;
  }
  return result;
}
