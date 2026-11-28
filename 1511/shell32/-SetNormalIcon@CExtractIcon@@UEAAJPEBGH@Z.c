/*
 * XREFs of ?SetNormalIcon@CExtractIcon@@UEAAJPEBGH@Z @ 0x1800C8E30
 * Callers:
 *     ?_LoadIcon@CPCSettingsFolder@@AEAAJPEBGHAEBU_GUID@@PEAPEAX@Z @ 0x180039B54 (-_LoadIcon@CPCSettingsFolder@@AEAAJPEBGHAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_GetCategoryIcon@CControlPanelCategoryFolder@@AEAAJW4tagCPCAT@@AEBU_GUID@@PEAPEAX@Z @ 0x180147B80 (-_GetCategoryIcon@CControlPanelCategoryFolder@@AEAAJW4tagCPCAT@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CExtractIcon::SetNormalIcon(LPWSTR *this, const unsigned __int16 *a2, int a3)
{
  return CExtractIcon::IconLocation::Set(this + 2, a2, a3);
}
