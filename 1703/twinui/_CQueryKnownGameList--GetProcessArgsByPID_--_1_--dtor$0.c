/*
 * XREFs of _CQueryKnownGameList::GetProcessArgsByPID_::_1_::dtor$0 @ 0x1801F505A
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CQueryKnownGameList::GetProcessArgsByPID_::_1_::dtor_0(
        __int64 a1,
        std::unique_ptr<unsigned short [0]> *a2)
{
  wistd::unique_ptr<_GUID [0],wistd::default_delete<_GUID [0]>>::~unique_ptr<_GUID [0],wistd::default_delete<_GUID [0]>>(a2 + 15);
}
