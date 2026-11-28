/*
 * XREFs of _CQueryKnownGameList::GetGameEntryByIdentifier_::_1_::dtor$3 @ 0x18013E2A4
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CQueryKnownGameList::GetGameEntryByIdentifier_::_1_::dtor_3(
        __int64 a1,
        std::unique_ptr<unsigned short [0]> *a2)
{
  wistd::unique_ptr<_GUID [0],wistd::default_delete<_GUID [0]>>::~unique_ptr<_GUID [0],wistd::default_delete<_GUID [0]>>(a2 + 28);
}
