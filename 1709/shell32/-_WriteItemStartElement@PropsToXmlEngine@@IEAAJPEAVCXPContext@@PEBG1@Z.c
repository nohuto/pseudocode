/*
 * XREFs of ?_WriteItemStartElement@PropsToXmlEngine@@IEAAJPEAVCXPContext@@PEBG1@Z @ 0x180408DE4
 * Callers:
 *     ?_WritePendingElement@PropsToXmlEngine@@IEAAJPEAVCXPContext@@@Z @ 0x18040906C (-_WritePendingElement@PropsToXmlEngine@@IEAAJPEAVCXPContext@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     ?GetNamespaceUriFromAttribute@CXmlElement@@QEAAPEBGPEBG@Z @ 0x180404864 (-GetNamespaceUriFromAttribute@CXmlElement@@QEAAPEBGPEBG@Z.c)
 *     ?_GetElementNamespaceUriFromPS@PropsToXmlEngine@@IEAAJPEAVCXPContext@@PEAUtagPROPVARIANT@@@Z @ 0x180407914 (-_GetElementNamespaceUriFromPS@PropsToXmlEngine@@IEAAJPEAVCXPContext@@PEAUtagPROPVARIANT@@@Z.c)
 */

__int64 __fastcall PropsToXmlEngine::_WriteItemStartElement(
        PropsToXmlEngine *this,
        CXmlElement **a2,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4)
{
  const unsigned __int16 *bstrVal; // rdi
  int ElementNamespaceUriFromPS; // ebx
  CXmlElement *v10; // rcx
  CXmlElement *v11; // rcx
  PROPVARIANT pvar; // [rsp+30h] [rbp-58h] BYREF

  memset(&pvar, 0, sizeof(pvar));
  bstrVal = 0LL;
  ElementNamespaceUriFromPS = PropsToXmlEngine::_GetElementNamespaceUriFromPS(this, (struct CXPContext *)a2, &pvar);
  if ( !ElementNamespaceUriFromPS )
  {
    bstrVal = pvar.bstrVal;
LABEL_6:
    v11 = a2[1];
    if ( !v11 || *((_DWORD *)v11 + 2) == 6 && *((_BYTE *)v11 + 56) )
      ElementNamespaceUriFromPS = (*(__int64 (__fastcall **)(_QWORD, const unsigned __int16 *, const unsigned __int16 *, const unsigned __int16 *))(**((_QWORD **)this + 1) + 216LL))(
                                    *((_QWORD *)this + 1),
                                    a4,
                                    a3,
                                    bstrVal);
    goto LABEL_10;
  }
  v10 = a2[2];
  if ( v10 )
    bstrVal = CXmlElement::GetNamespaceUriFromAttribute(v10, a4);
  if ( ElementNamespaceUriFromPS >= 0 )
    goto LABEL_6;
LABEL_10:
  PropVariantClear(&pvar);
  return (unsigned int)ElementNamespaceUriFromPS;
}
