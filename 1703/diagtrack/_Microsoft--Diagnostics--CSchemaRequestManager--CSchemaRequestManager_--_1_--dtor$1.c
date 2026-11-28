/*
 * XREFs of _Microsoft::Diagnostics::CSchemaRequestManager::CSchemaRequestManager_::_1_::dtor$1 @ 0x1800940FA
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::CSchemaRequestManager::CSchemaRequestManager_::_1_::dtor_1(
        __int64 a1,
        __int64 a2)
{
  std::recursive_mutex::~recursive_mutex((_Mtx_t)(*(_QWORD *)(a2 + 128) + 16LL));
}
