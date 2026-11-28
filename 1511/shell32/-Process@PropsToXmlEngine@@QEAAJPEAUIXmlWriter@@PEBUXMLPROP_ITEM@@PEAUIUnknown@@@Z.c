/*
 * XREFs of ?Process@PropsToXmlEngine@@QEAAJPEAUIXmlWriter@@PEBUXMLPROP_ITEM@@PEAUIUnknown@@@Z @ 0x180526904
 * Callers:
 *     ?ProcessPropsToXml@@YAJPEAUIXmlWriter@@PEBUXMLPROP_ITEM@@PEAUIUnknown@@@Z @ 0x180526AC0 (-ProcessPropsToXml@@YAJPEAUIXmlWriter@@PEBUXMLPROP_ITEM@@PEAUIUnknown@@@Z.c)
 * Callees:
 *     memset_0 @ 0x180175306 (memset_0.c)
 *     ??1CXPContext@@QEAA@XZ @ 0x1805262B8 (--1CXPContext@@QEAA@XZ.c)
 *     ?_WriteNode@PropsToXmlEngine@@IEAAJPEBUXMLPROP_ITEM@@PEBGIPEAVCXmlElement@@H@Z @ 0x18052837C (-_WriteNode@PropsToXmlEngine@@IEAAJPEBUXMLPROP_ITEM@@PEBGIPEAVCXmlElement@@H@Z.c)
 */

__int64 __fastcall PropsToXmlEngine::Process(
        PropsToXmlEngine *this,
        struct IXmlWriter *a2,
        const struct XMLPROP_ITEM *a3,
        struct IUnknown *a4)
{
  _BYTE v9[8]; // [rsp+30h] [rbp-58h] BYREF
  const struct XMLPROP_ITEM *v10; // [rsp+38h] [rbp-50h]
  IUnknown *ppunk; // [rsp+68h] [rbp-20h] BYREF

  memset_0(v9, 0, 0x48uLL);
  IUnknown_Set(&ppunk, a4);
  *(_QWORD *)this = v9;
  v10 = a3;
  *((_QWORD *)this + 1) = a2;
  LODWORD(a4) = PropsToXmlEngine::_WriteNode(this, a3, 0LL, 0, 0, 0);
  CXPContext::~CXPContext((CXPContext *)v9);
  return (unsigned int)a4;
}
