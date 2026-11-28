/*
 * XREFs of ?Write@CUnmappedXmlElement@@UEAAJPEAUIXmlWriter@@@Z @ 0x180406FC0
 * Callers:
 *     <none>
 * Callees:
 *     DPA_GetPtr @ 0x180078D90 (DPA_GetPtr.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     ?GetNamespaceUriFromAttribute@CXmlElement@@QEAAPEBGPEBG@Z @ 0x180404864 (-GetNamespaceUriFromAttribute@CXmlElement@@QEAAPEBGPEBG@Z.c)
 *     ?WriteAttributes@CXmlElement@@QEAAJPEAUIXmlWriter@@@Z @ 0x180407138 (-WriteAttributes@CXmlElement@@QEAAJPEAUIXmlWriter@@@Z.c)
 *     ?WriteHeaderComments@CXmlElement@@QEAAJPEAUIXmlWriter@@@Z @ 0x1804071C4 (-WriteHeaderComments@CXmlElement@@QEAAJPEAUIXmlWriter@@@Z.c)
 */

int __fastcall CUnmappedXmlElement::Write(CUnmappedXmlElement *this, struct IXmlWriter *a2)
{
  int result; // eax
  const unsigned __int16 *NamespaceUriFromAttribute; // r9
  __int64 v6; // rdx
  int v7; // esi
  _DWORD *v8; // rcx
  PVOID Ptr; // rax
  struct IXmlWriterVtbl *lpVtbl; // rax

  result = CXmlElement::WriteHeaderComments(this, a2);
  if ( result >= 0 )
  {
    NamespaceUriFromAttribute = CXmlElement::GetNamespaceUriFromAttribute(this, *((const unsigned __int16 **)this + 4));
    v6 = NamespaceUriFromAttribute ? *((_QWORD *)this + 4) : 0LL;
    result = ((__int64 (__fastcall *)(struct IXmlWriter *, __int64, _QWORD, const unsigned __int16 *))a2->lpVtbl->WriteStartElement)(
               a2,
               v6,
               *((_QWORD *)this + 5),
               NamespaceUriFromAttribute);
    if ( result >= 0 )
    {
      result = CXmlElement::WriteAttributes(this, a2);
      v7 = 0;
      if ( result >= 0 )
      {
        do
        {
          v8 = (_DWORD *)*((_QWORD *)this + 3);
          if ( v8 )
            LODWORD(v8) = *v8;
          if ( v7 >= (int)v8 )
            break;
          Ptr = g_pfn_DPA_GetPtr(*((HDPA *)this + 3), v7);
          result = (*(__int64 (__fastcall **)(PVOID, struct IXmlWriter *))(*(_QWORD *)Ptr + 24LL))(Ptr, a2);
          ++v7;
        }
        while ( result >= 0 );
        if ( result >= 0 )
        {
          lpVtbl = a2->lpVtbl;
          if ( *((_BYTE *)this + 48) )
            return ((__int64 (__fastcall *)(struct IXmlWriter *))lpVtbl->WriteEndElement)(a2);
          else
            return ((__int64 (__fastcall *)(struct IXmlWriter *))lpVtbl->WriteFullEndElement)(a2);
        }
      }
    }
  }
  return result;
}
