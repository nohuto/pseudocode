/*
 * XREFs of ?_StoreUnmappedEntity@XmlToPropsEngine@@IEAAJW4XmlNodeType@@@Z @ 0x180527FF0
 * Callers:
 *     ?_ProcessAttributes@XmlToPropsEngine@@IEAAJPEAVCOpenMetadataProp@@@Z @ 0x180527514 (-_ProcessAttributes@XmlToPropsEngine@@IEAAJPEAVCOpenMetadataProp@@@Z.c)
 *     ?_ProcessElementChildren@XmlToPropsEngine@@IEAAJPEBUXMLPROP_ITEM@@PEAVCOpenMetadataProp@@@Z @ 0x1805278F4 (-_ProcessElementChildren@XmlToPropsEngine@@IEAAJPEBUXMLPROP_ITEM@@PEAVCOpenMetadataProp@@@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?AddChild@CXmlElement@@QEAAJPEAVCXmlEntity@@@Z @ 0x180528FDC (-AddChild@CXmlElement@@QEAAJPEAVCXmlEntity@@@Z.c)
 *     ?s_CreateUnmappedEntity@CXmlEntity@@SAJPEAUIXmlReader@@W4XmlNodeType@@PEAPEAV1@@Z @ 0x180529C64 (-s_CreateUnmappedEntity@CXmlEntity@@SAJPEAUIXmlReader@@W4XmlNodeType@@PEAPEAV1@@Z.c)
 */

__int64 __fastcall XmlToPropsEngine::_StoreUnmappedEntity(struct IXmlReader **this, enum XmlNodeType a2)
{
  int v2; // edi
  struct CXmlEntity *v4; // rsi
  struct CXmlEntity *v6; // [rsp+30h] [rbp+8h] BYREF

  v2 = 0;
  if ( (*this)[2].lpVtbl )
  {
    v2 = CXmlEntity::s_CreateUnmappedEntity(this[1], a2, &v6);
    if ( v2 >= 0 )
    {
      v4 = v6;
      v2 = CXmlElement::AddChild((CXmlElement *)(*this)[2].lpVtbl, v6);
      if ( v2 < 0 )
      {
        if ( v4 )
          (**(void (__fastcall ***)(struct CXmlEntity *, __int64))v4)(v4, 1LL);
      }
    }
  }
  return (unsigned int)v2;
}
