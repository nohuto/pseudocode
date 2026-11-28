/*
 * XREFs of ?QueryInterface@CCDBurnGlobalSettingsDialog@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18036B850
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CCDBurnGlobalSettingsDialog::QueryInterface(
        CCDBurnGlobalSettingsDialog *this,
        const struct _GUID *a2,
        void **a3)
{
  return QISearch(this, &stru_1805B0BE8, a2, a3);
}
