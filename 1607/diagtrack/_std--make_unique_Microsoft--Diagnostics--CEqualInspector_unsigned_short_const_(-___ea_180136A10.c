/*
 * XREFs of _std::make_unique_Microsoft::Diagnostics::CEqualInspector_unsigned_short_const_(&___ptr64)[33]_bool__::_1_::dtor$1 @ 0x180136A10
 * Callers:
 *     <none>
 * Callees:
 *     ??1CWideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x180020550 (--1CWideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

void __fastcall std::make_unique_Microsoft::Diagnostics::CEqualInspector_unsigned_short_const______ptr64__33__bool__::_1_::dtor_1(
        __int64 a1,
        __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 32) & 1) != 0 )
  {
    *(_DWORD *)(a2 + 32) &= ~1u;
    Microsoft::Diagnostics::CWideStringStream::~CWideStringStream(
      (Microsoft::Diagnostics::CWideStringStream *)(a2 + 56),
      a2);
  }
}
