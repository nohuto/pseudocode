/*
 * XREFs of _nstd::make_unique_Microsoft::Diagnostics::CRegexInspector_unsigned_short_const_(&___ptr64)[10]_bool__::_1_::dtor$1 @ 0x1800F91AC
 * Callers:
 *     <none>
 * Callees:
 *     ??1CWideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x180038ED0 (--1CWideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

void __fastcall nstd::make_unique_Microsoft::Diagnostics::CRegexInspector_unsigned_short_const______ptr64__10__bool__::_1_::dtor_1(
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
