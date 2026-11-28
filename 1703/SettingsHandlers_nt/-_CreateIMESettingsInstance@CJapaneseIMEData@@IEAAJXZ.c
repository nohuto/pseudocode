/*
 * XREFs of ?_CreateIMESettingsInstance@CJapaneseIMEData@@IEAAJXZ @ 0x180107144
 * Callers:
 *     ?SetKanaInputEnabled@CJapaneseIMEData@@QEAAJ_N@Z @ 0x180104EFC (-SetKanaInputEnabled@CJapaneseIMEData@@QEAAJ_N@Z.c)
 *     ?_Initialize@CJapaneseIMEData@@AEAAJXZ @ 0x1801099B8 (-_Initialize@CJapaneseIMEData@@AEAAJXZ.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CJapaneseIMEData::_CreateIMESettingsInstance(LPVOID *this)
{
  return CoCreateInstance(&CLSID_CImeSettingsJpn, 0LL, 1u, &GUID_92330f18_dc75_4932_bc91_5e992bb02809, this + 3);
}
