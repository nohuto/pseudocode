/*
 * XREFs of _CPickerStatePersistence::_GetPersistenceKey_::_1_::dtor$2 @ 0x1804A401D
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __fastcall CPickerStatePersistence::_GetPersistenceKey_::_1_::dtor_2(__int64 a1, __int64 a2)
{
  return CAutoHandle<HKEY__ *>::~CAutoHandle<HKEY__ *>((HKEY *)(a2 + 128));
}
