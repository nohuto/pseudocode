/*
 * XREFs of ?AddRef@CRegistryChangeListener@@UEAAKXZ @ 0x1800D39A0
 * Callers:
 *     ?AddRef@CExtractIcon@@WBI@EAAKXZ @ 0x180115850 (-AddRef@CExtractIcon@@WBI@EAAKXZ.c)
 *     ?AddRef@CFDFolderNotifySourceWrapper@@W7EAAKXZ @ 0x180117E10 (-AddRef@CFDFolderNotifySourceWrapper@@W7EAAKXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CRegistryChangeListener::AddRef(CRegistryChangeListener *this)
{
  return (unsigned int)_InterlockedIncrement((volatile signed __int32 *)this + 4);
}
