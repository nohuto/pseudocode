/*
 * XREFs of ?_CreateIMESettingsInstance@CJapaneseIMEData@@IEAAJXZ @ 0x1801328B0
 * Callers:
 *     ?SetKanaInputEnabled@CJapaneseIMEData@@QEAAJ_N@Z @ 0x1801308E4 (-SetKanaInputEnabled@CJapaneseIMEData@@QEAAJ_N@Z.c)
 *     ?_Initialize@CJapaneseIMEData@@AEAAJXZ @ 0x180134B48 (-_Initialize@CJapaneseIMEData@@AEAAJXZ.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CJapaneseIMEData::_CreateIMESettingsInstance(LPVOID *this)
{
  return CoCreateInstance(&CLSID_CImeSettingsJpn, 0LL, 1u, &GUID_92330f18_dc75_4932_bc91_5e992bb02809, this + 3);
}
