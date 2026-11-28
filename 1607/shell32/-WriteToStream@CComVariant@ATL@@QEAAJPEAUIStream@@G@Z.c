/*
 * XREFs of ?WriteToStream@CComVariant@ATL@@QEAAJPEAUIStream@@G@Z @ 0x1804C2C3C
 * Callers:
 *     ?AtlIPersistStreamInit_Save2@ATL@@YAJPEAUIStream@@HPEAUATL_PROPMAP_ENTRY@1@PEAXPEAUIUnknown@@_N@Z @ 0x1804BE6A4 (-AtlIPersistStreamInit_Save2@ATL@@YAJPEAUIStream@@HPEAUATL_PROPMAP_ENTRY@1@PEAXPEAUIUnknown@@_N@.c)
 * Callees:
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     ?WriteToStream@CComVariant@ATL@@QEAAJPEAUIStream@@@Z @ 0x1804C2A24 (-WriteToStream@CComVariant@ATL@@QEAAJPEAUIStream@@@Z.c)
 */

__int64 __fastcall ATL::CComVariant::WriteToStream(VARIANTARG *pvarSrc, struct IStream *a2, VARTYPE a3)
{
  HRESULT v4; // ebx
  VARIANTARG pvarg; // [rsp+20h] [rbp-38h] BYREF

  if ( !a3 || a3 == pvarSrc->vt )
    return ATL::CComVariant::WriteToStream(pvarSrc, a2);
  memset(&pvarg, 0, sizeof(pvarg));
  v4 = VariantChangeType(&pvarg, pvarSrc, 0, a3);
  if ( v4 >= 0 )
    v4 = ATL::CComVariant::WriteToStream(&pvarg, a2);
  if ( pvarg.vt == 4095 )
    pvarg.vt = 8;
  VariantClear(&pvarg);
  return (unsigned int)v4;
}
