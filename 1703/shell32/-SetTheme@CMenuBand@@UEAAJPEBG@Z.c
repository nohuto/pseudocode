/*
 * XREFs of ?SetTheme@CMenuBand@@UEAAJPEBG@Z @ 0x18002D060
 * Callers:
 *     <none>
 * Callees:
 *     ?SetTheme@CMenuToolbarBase@@QEAAJPEBG@Z @ 0x18002EA30 (-SetTheme@CMenuToolbarBase@@QEAAJPEBG@Z.c)
 *     Str_SetPtrW @ 0x180095480 (Str_SetPtrW.c)
 */

__int64 __fastcall CMenuBand::SetTheme(LPWSTR *this, const unsigned __int16 *a2)
{
  const unsigned __int16 **v2; // rbx
  unsigned int v4; // edi
  CMenuToolbarBase *v5; // rcx
  CMenuToolbarBase *v6; // rcx

  v2 = (const unsigned __int16 **)(this + 10);
  v4 = 0;
  g_pfn_Str_SetPtrW(this + 10, a2);
  v5 = (CMenuToolbarBase *)this[11];
  if ( v5 )
    v4 = CMenuToolbarBase::SetTheme(v5, *v2);
  v6 = (CMenuToolbarBase *)this[12];
  if ( v6 )
    CMenuToolbarBase::SetTheme(v6, *v2);
  return v4;
}
