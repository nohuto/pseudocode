/*
 * XREFs of ?AddRef@CMenuSFToolbar@@UEAAKXZ @ 0x1804A7B30
 * Callers:
 *     ?AddRef@CMenuSFToolbar@@W7EAAKXZ @ 0x18011F480 (-AddRef@CMenuSFToolbar@@W7EAAKXZ.c)
 *     ?AddRef@CMenuSFToolbar@@WBA@EAAKXZ @ 0x18011F490 (-AddRef@CMenuSFToolbar@@WBA@EAAKXZ.c)
 *     ?AddRef@CMenuSFToolbar@@WBHI@EAAKXZ @ 0x18011F4A0 (-AddRef@CMenuSFToolbar@@WBHI@EAAKXZ.c)
 *     ?AddRef@CMenuSFToolbar@@WBI@EAAKXZ @ 0x18011F4B0 (-AddRef@CMenuSFToolbar@@WBI@EAAKXZ.c)
 *     ?AddRef@CMenuSFToolbar@@WBIA@EAAKXZ @ 0x18011F4C0 (-AddRef@CMenuSFToolbar@@WBIA@EAAKXZ.c)
 *     ?AddRef@CMenuSFToolbar@@WKA@EAAKXZ @ 0x18011F4D0 (-AddRef@CMenuSFToolbar@@WKA@EAAKXZ.c)
 *     ?AddRef@CMenuSFToolbar@@WKI@EAAKXZ @ 0x18011F4E0 (-AddRef@CMenuSFToolbar@@WKI@EAAKXZ.c)
 *     ?AddRef@CMenuSFToolbar@@WLA@EAAKXZ @ 0x18011F4F0 (-AddRef@CMenuSFToolbar@@WLA@EAAKXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CMenuSFToolbar::AddRef(CMenuSFToolbar *this)
{
  __int64 v1; // rax
  unsigned int v2; // ecx

  v1 = *((_QWORD *)this + 52);
  v2 = 0;
  if ( v1 )
    return (unsigned int)++*(_DWORD *)(v1 + 64);
  return v2;
}
