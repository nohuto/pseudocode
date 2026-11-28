/*
 * XREFs of ?SetFlags@CExtractIcon@@UEAAJI@Z @ 0x1800C8E40
 * Callers:
 *     ?_LoadIcon@CPCSettingsFolder@@AEAAJPEBGHAEBU_GUID@@PEAPEAX@Z @ 0x180039B54 (-_LoadIcon@CPCSettingsFolder@@AEAAJPEBGHAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CExtractIcon::SetFlags(CExtractIcon *this, int a2)
{
  *((_DWORD *)this + 2) = a2;
  return 0LL;
}
