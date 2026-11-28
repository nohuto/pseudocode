/*
 * XREFs of _wil::cloud_store::get_datastore_id_::_1_::dtor$0 @ 0x1803D402A
 * Callers:
 *     <none>
 * Callees:
 *     ??1String@Internal@Windows@@QEAA@XZ @ 0x180156BC8 (--1String@Internal@Windows@@QEAA@XZ.c)
 */

void __fastcall wil::cloud_store::get_datastore_id_::_1_::dtor_0(__int64 a1, __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 48) & 1) != 0 )
  {
    *(_DWORD *)(a2 + 48) &= ~1u;
    Windows::Internal::String::~String(*(HSTRING **)(a2 + 104));
  }
}
