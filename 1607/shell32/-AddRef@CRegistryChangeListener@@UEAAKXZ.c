/*
 * XREFs of ?AddRef@CRegistryChangeListener@@UEAAKXZ @ 0x1801B8500
 * Callers:
 *     ?AddRef@CFDFolderNotifySourceWrapper@@W7EAAKXZ @ 0x1801B3FE0 (-AddRef@CFDFolderNotifySourceWrapper@@W7EAAKXZ.c)
 *     ?AddRef@CExtractIcon@@WBI@EAAKXZ @ 0x1801B58B0 (-AddRef@CExtractIcon@@WBI@EAAKXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CRegistryChangeListener::AddRef(CRegistryChangeListener *this)
{
  return (unsigned int)_InterlockedIncrement((volatile signed __int32 *)this + 4);
}
