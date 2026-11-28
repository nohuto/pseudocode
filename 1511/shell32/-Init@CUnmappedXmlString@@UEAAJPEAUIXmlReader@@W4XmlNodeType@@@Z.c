/*
 * XREFs of ?Init@CUnmappedXmlString@@UEAAJPEAUIXmlReader@@W4XmlNodeType@@@Z @ 0x180529450
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CUnmappedXmlString::Init(CUnmappedXmlString *this, struct IXmlReader *a2, enum XmlNodeType a3)
{
  *((_DWORD *)this + 2) = a3;
  return CXmlEntity::s_ReadText(a2, (unsigned __int16 **)this + 2);
}
