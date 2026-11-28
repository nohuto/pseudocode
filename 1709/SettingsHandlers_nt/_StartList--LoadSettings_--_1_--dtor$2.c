/*
 * XREFs of _StartList::LoadSettings_::_1_::dtor$2 @ 0x1801FA3A3
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall StartList::LoadSettings_::_1_::dtor_2(__int64 a1, __int64 a2)
{
  ATL::CRegKey::~CRegKey((ATL::CRegKey *)(a2 + 128));
}
