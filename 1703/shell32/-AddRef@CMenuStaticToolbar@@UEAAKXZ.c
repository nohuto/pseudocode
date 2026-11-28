/*
 * XREFs of ?AddRef@CMenuStaticToolbar@@UEAAKXZ @ 0x18002FFB0
 * Callers:
 *     ?OnWinEvent@CMenuToolbarBase@@UEAAJPEAUHWND__@@I_K_JPEA_J@Z @ 0x18002ECE0 (-OnWinEvent@CMenuToolbarBase@@UEAAJPEAUHWND__@@I_K_JPEA_J@Z.c)
 *     ?AddRef@CMenuStaticToolbar@@W7EAAKXZ @ 0x18011EF00 (-AddRef@CMenuStaticToolbar@@W7EAAKXZ.c)
 *     ?AddRef@CMenuStaticToolbar@@WIA@EAAKXZ @ 0x18011EF10 (-AddRef@CMenuStaticToolbar@@WIA@EAAKXZ.c)
 *     ?AddRef@CMenuStaticToolbar@@WII@EAAKXZ @ 0x18011EF20 (-AddRef@CMenuStaticToolbar@@WII@EAAKXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CMenuStaticToolbar::AddRef(CMenuStaticToolbar *this)
{
  __int64 v1; // rax
  unsigned int v2; // ecx

  v1 = *((_QWORD *)this + 5);
  v2 = 0;
  if ( v1 )
    return (unsigned int)++*(_DWORD *)(v1 + 64);
  return v2;
}
