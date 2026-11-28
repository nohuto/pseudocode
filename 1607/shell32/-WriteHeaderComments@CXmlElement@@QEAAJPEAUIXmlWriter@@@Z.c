/*
 * XREFs of ?WriteHeaderComments@CXmlElement@@QEAAJPEAUIXmlWriter@@@Z @ 0x180492FC0
 * Callers:
 *     ?Write@CUnmappedXmlElement@@UEAAJPEAUIXmlWriter@@@Z @ 0x180492DB0 (-Write@CUnmappedXmlElement@@UEAAJPEAUIXmlWriter@@@Z.c)
 *     ?_WritePendingElement@PropsToXmlEngine@@IEAAJPEAVCXPContext@@@Z @ 0x180494F5C (-_WritePendingElement@PropsToXmlEngine@@IEAAJPEAVCXPContext@@@Z.c)
 * Callees:
 *     DPA_GetPtr @ 0x180073010 (DPA_GetPtr.c)
 *     ?Write@CUnmappedXmlString@@UEAAJPEAUIXmlWriter@@@Z @ 0x180492ED0 (-Write@CUnmappedXmlString@@UEAAJPEAUIXmlWriter@@@Z.c)
 */

__int64 __fastcall CXmlElement::WriteHeaderComments(CXmlElement *this, struct IXmlWriter *a2)
{
  int *v2; // r8
  __int64 result; // rax
  int v6; // ebx
  int i; // edi
  CUnmappedXmlString *Ptr; // rax

  v2 = (int *)*((_QWORD *)this + 1);
  result = 0LL;
  if ( v2 )
    v6 = *v2;
  else
    v6 = 0;
  for ( i = 0; i < v6; ++i )
  {
    if ( (int)result < 0 )
      break;
    Ptr = (CUnmappedXmlString *)g_pfn_DPA_GetPtr(*((HDPA *)this + 1), i);
    result = CUnmappedXmlString::Write(Ptr, a2);
  }
  return result;
}
