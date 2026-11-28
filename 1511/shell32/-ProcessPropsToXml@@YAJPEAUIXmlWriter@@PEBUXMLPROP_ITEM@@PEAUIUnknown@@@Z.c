/*
 * XREFs of ?ProcessPropsToXml@@YAJPEAUIXmlWriter@@PEBUXMLPROP_ITEM@@PEAUIUnknown@@@Z @ 0x180526AC0
 * Callers:
 *     ?Save@CPublishBase@@UEAAJPEAUIStream@@H@Z @ 0x180480290 (-Save@CPublishBase@@UEAAJPEAUIStream@@H@Z.c)
 *     ?_WriteFragmentToString@COpenSearchLocationCreator@@AEAAJPEAUIUnknown@@PEAPEAG@Z @ 0x1804D445C (-_WriteFragmentToString@COpenSearchLocationCreator@@AEAAJPEAUIUnknown@@PEAPEAG@Z.c)
 * Callees:
 *     ?Process@PropsToXmlEngine@@QEAAJPEAUIXmlWriter@@PEBUXMLPROP_ITEM@@PEAUIUnknown@@@Z @ 0x180526904 (-Process@PropsToXmlEngine@@QEAAJPEAUIXmlWriter@@PEBUXMLPROP_ITEM@@PEAUIUnknown@@@Z.c)
 */

__int64 __fastcall ProcessPropsToXml(struct IXmlWriter *a1, const struct XMLPROP_ITEM *a2, struct IUnknown *a3)
{
  __int128 v4; // [rsp+20h] [rbp-18h] BYREF

  v4 = 0LL;
  return PropsToXmlEngine::Process((PropsToXmlEngine *)&v4, a1, a2, a3);
}
