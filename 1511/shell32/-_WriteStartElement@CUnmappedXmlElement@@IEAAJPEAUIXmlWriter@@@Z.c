/*
 * XREFs of ?_WriteStartElement@CUnmappedXmlElement@@IEAAJPEAUIXmlWriter@@@Z @ 0x180529B14
 * Callers:
 *     ?Write@CUnmappedXmlElement@@UEAAJPEAUIXmlWriter@@@Z @ 0x1805297B0 (-Write@CUnmappedXmlElement@@UEAAJPEAUIXmlWriter@@@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?GetNamespaceUriFromAttribute@CXmlElement@@QEAAPEBGPEBG@Z @ 0x1805292B8 (-GetNamespaceUriFromAttribute@CXmlElement@@QEAAPEBGPEBG@Z.c)
 */

__int64 __fastcall CUnmappedXmlElement::_WriteStartElement(const unsigned __int16 **this, struct IXmlWriter *a2)
{
  const unsigned __int16 *NamespaceUriFromAttribute; // rax
  const unsigned __int16 *v5; // rsi

  NamespaceUriFromAttribute = CXmlElement::GetNamespaceUriFromAttribute((CXmlElement *)this, this[4]);
  v5 = 0LL;
  if ( NamespaceUriFromAttribute )
    v5 = this[4];
  return ((__int64 (__fastcall *)(struct IXmlWriter *, const unsigned __int16 *, const unsigned __int16 *, const unsigned __int16 *))a2->lpVtbl->WriteStartElement)(
           a2,
           v5,
           this[5],
           NamespaceUriFromAttribute);
}
