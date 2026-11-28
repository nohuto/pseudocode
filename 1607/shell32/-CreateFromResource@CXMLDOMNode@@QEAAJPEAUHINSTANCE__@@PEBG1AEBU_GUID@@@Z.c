/*
 * XREFs of ?CreateFromResource@CXMLDOMNode@@QEAAJPEAUHINSTANCE__@@PEBG1AEBU_GUID@@@Z @ 0x180581694
 * Callers:
 *     ?_CreateSchemaCollection@DIBVEManifestParser@@AEAAJPEAPEAUIXMLDOMSchemaCollection@@@Z @ 0x18056D898 (-_CreateSchemaCollection@DIBVEManifestParser@@AEAAJPEAPEAUIXMLDOMSchemaCollection@@@Z.c)
 *     ?_TransformDocumentIfNecessary@DIBVEManifestParser@@AEAAJPEAUIXMLDOMDocument@@PEAPEAU2@@Z @ 0x18056D9E4 (-_TransformDocumentIfNecessary@DIBVEManifestParser@@AEAAJPEAUIXMLDOMDocument@@PEAPEAU2@@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?CreateFromStream@CXMLDOMNode@@QEAAJPEAUIStream@@AEBU_GUID@@@Z @ 0x1805816FC (-CreateFromStream@CXMLDOMNode@@QEAAJPEAUIStream@@AEBU_GUID@@@Z.c)
 */

__int64 __fastcall CXMLDOMNode::CreateFromResource(
        struct IUnknown **this,
        struct IStream *a2,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4)
{
  int v5; // ebx
  const struct _GUID *v6; // r8
  struct IStream *v8; // [rsp+38h] [rbp+10h] BYREF

  v8 = a2;
  v5 = SHCreateStreamOnModuleResourceW(g_hinst, a3, a4, &v8);
  if ( v5 >= 0 )
  {
    v5 = CXMLDOMNode::CreateFromStream(this, v8, v6);
    ((void (__fastcall *)(struct IStream *))v8->lpVtbl->Release)(v8);
  }
  return (unsigned int)v5;
}
