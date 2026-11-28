/*
 * XREFs of ?AddRef@CAssocHandler@@UEAAKXZ @ 0x1800DCAC0
 * Callers:
 *     ?_HandleNewAssoc@CEnumHandlers@@AEAAXPEAPEAVCAssocHandler@@PEAPEAUIAssocHandler@@PEAI@Z @ 0x180038538 (-_HandleNewAssoc@CEnumHandlers@@AEAAXPEAPEAVCAssocHandler@@PEAPEAUIAssocHandler@@PEAI@Z.c)
 *     ?AddRef@CAssocHandler@@WBA@EAAKXZ @ 0x1801770F0 (-AddRef@CAssocHandler@@WBA@EAAKXZ.c)
 *     ?AddRef@CAssocHandler@@WBI@EAAKXZ @ 0x180177100 (-AddRef@CAssocHandler@@WBI@EAAKXZ.c)
 *     ?AddRef@CAssocHandler@@WCA@EAAKXZ @ 0x180177110 (-AddRef@CAssocHandler@@WCA@EAAKXZ.c)
 *     ?AddRef@CAssocHandler@@WCI@EAAKXZ @ 0x180177120 (-AddRef@CAssocHandler@@WCI@EAAKXZ.c)
 *     ?AddRef@CAssocHandler@@WDA@EAAKXZ @ 0x180177130 (-AddRef@CAssocHandler@@WDA@EAAKXZ.c)
 *     ?AddRef@CAssocHandler@@WDI@EAAKXZ @ 0x180177140 (-AddRef@CAssocHandler@@WDI@EAAKXZ.c)
 *     ?AddRef@CAssocHandler@@WEA@EAAKXZ @ 0x180177150 (-AddRef@CAssocHandler@@WEA@EAAKXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CAssocHandler::AddRef(CAssocHandler *this)
{
  __int64 result; // rax

  result = (unsigned int)(*((_DWORD *)this + 18) + 1);
  *((_DWORD *)this + 18) = result;
  return result;
}
