/*
 * XREFs of ?AddChild@CXmlElement@@QEAAJPEAVCXmlEntity@@@Z @ 0x18048FAB4
 * Callers:
 *     ?AddChildMappedElem@CXmlElement@@QEAAJPEBUXMLPROP_ITEM@@PEAPEAV1@@Z @ 0x18048FB54 (-AddChildMappedElem@CXmlElement@@QEAAJPEBUXMLPROP_ITEM@@PEAPEAV1@@Z.c)
 *     ?AddChildUnmappedElem@CXmlElement@@QEAAJPEAUIXmlReader@@PEAPEAV1@@Z @ 0x18048FC0C (-AddChildUnmappedElem@CXmlElement@@QEAAJPEAUIXmlReader@@PEAPEAV1@@Z.c)
 *     ?_StoreUnmappedEntity@XmlToPropsEngine@@IEAAJW4XmlNodeType@@@Z @ 0x180494A4C (-_StoreUnmappedEntity@XmlToPropsEngine@@IEAAJW4XmlNodeType@@@Z.c)
 * Callees:
 *     DPA_Create @ 0x180070A30 (DPA_Create.c)
 *     DPA_InsertPtr @ 0x1800E0E70 (DPA_InsertPtr.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CXmlElement::AddChild(CXmlElement *this, struct CXmlEntity *a2)
{
  HDPA v4; // rax
  struct _DPA *v5; // rcx
  HDPA v6; // rax
  unsigned int v7; // ecx
  int inserted; // eax

  if ( (*(unsigned int (__fastcall **)(struct CXmlEntity *))(*(_QWORD *)a2 + 8LL))(a2) == 3 )
  {
    if ( *((_QWORD *)this + 2) || (v4 = g_pfn_DPA_Create(8), (*((_QWORD *)this + 2) = v4) != 0LL) )
    {
      v5 = (struct _DPA *)*((_QWORD *)this + 2);
      goto LABEL_9;
    }
    return (unsigned int)-2147024882;
  }
  if ( !*((_QWORD *)this + 3) )
  {
    v6 = g_pfn_DPA_Create(8);
    *((_QWORD *)this + 3) = v6;
    if ( !v6 )
      return (unsigned int)-2147024882;
  }
  v5 = (struct _DPA *)*((_QWORD *)this + 3);
LABEL_9:
  inserted = DPA_InsertPtr(v5, 0x7FFFFFFF, a2);
  v7 = -2147024882;
  if ( inserted != -1 )
    return 0;
  return v7;
}
