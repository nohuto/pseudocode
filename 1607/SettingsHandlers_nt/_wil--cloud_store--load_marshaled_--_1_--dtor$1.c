/*
 * XREFs of _wil::cloud_store::load_marshaled_::_1_::dtor$1 @ 0x180277B54
 * Callers:
 *     <none>
 * Callees:
 *     ??1versioned_buffer@details@wil@@QEAA@XZ @ 0x1802682A0 (--1versioned_buffer@details@wil@@QEAA@XZ.c)
 */

void __fastcall wil::cloud_store::load_marshaled_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 48) & 1) != 0 )
  {
    *(_DWORD *)(a2 + 48) &= ~1u;
    wil::details::versioned_buffer::~versioned_buffer(*(wil::details::versioned_buffer **)(a2 + 104));
  }
}
