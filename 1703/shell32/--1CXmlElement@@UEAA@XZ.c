/*
 * XREFs of ??1CXmlElement@@UEAA@XZ @ 0x1804013CC
 * Callers:
 *     ??_ECMappedXmlElement@@UEAAPEAXI@Z @ 0x1804014A0 (--_ECMappedXmlElement@@UEAAPEAXI@Z.c)
 *     ??_GCUnmappedXmlElement@@UEAAPEAXI@Z @ 0x180401640 (--_GCUnmappedXmlElement@@UEAAPEAXI@Z.c)
 * Callees:
 *     DPA_DestroyCallback @ 0x180056320 (DPA_DestroyCallback.c)
 *     DPA_Destroy @ 0x180095690 (DPA_Destroy.c)
 */

void __fastcall CXmlElement::~CXmlElement(CXmlElement *this)
{
  struct _DPA *v2; // rcx
  struct _DPA *v3; // rcx
  struct _DPA *v4; // rcx

  v2 = (struct _DPA *)*((_QWORD *)this + 3);
  if ( v2 )
  {
    g_pfn_DPA_DestroyCallback(v2, CDPA_Base<CXmlEntity,CTContainer_PolicyNewMem>::_StandardDestroyCB, 0LL);
    *((_QWORD *)this + 3) = 0LL;
    DPA_Destroy(0LL);
    *((_QWORD *)this + 3) = 0LL;
  }
  v3 = (struct _DPA *)*((_QWORD *)this + 2);
  if ( v3 )
  {
    g_pfn_DPA_DestroyCallback(v3, CDPA_Base<CUnmappedXmlAttrib,CTContainer_PolicyNewMem>::_StandardDestroyCB, 0LL);
    *((_QWORD *)this + 2) = 0LL;
    DPA_Destroy(0LL);
    *((_QWORD *)this + 2) = 0LL;
  }
  v4 = (struct _DPA *)*((_QWORD *)this + 1);
  if ( v4 )
  {
    g_pfn_DPA_DestroyCallback(v4, CDPA_Base<CUnmappedXmlString,CTContainer_PolicyNewMem>::_StandardDestroyCB, 0LL);
    *((_QWORD *)this + 1) = 0LL;
    DPA_Destroy(0LL);
    *((_QWORD *)this + 1) = 0LL;
  }
  *(_QWORD *)this = &CComTaskContext::`vftable';
}
