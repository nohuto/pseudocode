/*
 * XREFs of ?Init@CUnmappedXmlElement@@UEAAJPEAUIXmlReader@@W4XmlNodeType@@@Z @ 0x180529390
 * Callers:
 *     ?AddChildUnmappedElem@CXmlElement@@QEAAJPEAUIXmlReader@@PEAPEAV1@@Z @ 0x18052913C (-AddChildUnmappedElem@CXmlElement@@QEAAJPEAUIXmlReader@@PEAPEAV1@@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?s_ReadName@CXmlEntity@@SAJPEAUIXmlReader@@PEAPEAG@Z @ 0x180529DF4 (-s_ReadName@CXmlEntity@@SAJPEAUIXmlReader@@PEAPEAG@Z.c)
 *     ?s_ReadPrefix@CXmlEntity@@SAJPEAUIXmlReader@@PEAPEAG@Z @ 0x180529E74 (-s_ReadPrefix@CXmlEntity@@SAJPEAUIXmlReader@@PEAPEAG@Z.c)
 */

__int64 __fastcall CUnmappedXmlElement::Init(CUnmappedXmlElement *this, struct IXmlReader *a2, __int64 a3)
{
  __int64 result; // rax

  *((_BYTE *)this + 48) = ((unsigned int (__fastcall *)(struct IXmlReader *, struct IXmlReader *, __int64))a2->lpVtbl->IsEmptyElement)(
                            a2,
                            a2,
                            a3) != 0;
  result = CXmlEntity::s_ReadName(a2, (unsigned __int16 **)this + 5);
  if ( (int)result >= 0 )
    return CXmlEntity::s_ReadPrefix(a2, (unsigned __int16 **)this + 4);
  return result;
}
