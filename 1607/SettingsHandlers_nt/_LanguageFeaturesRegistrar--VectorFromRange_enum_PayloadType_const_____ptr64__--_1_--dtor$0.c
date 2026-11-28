/*
 * XREFs of _LanguageFeaturesRegistrar::VectorFromRange_enum_PayloadType_const_____ptr64__::_1_::dtor$0 @ 0x1801331FE
 * Callers:
 *     <none>
 * Callees:
 *     ??1UserLanguages@@QEAA@XZ @ 0x1800CE080 (--1UserLanguages@@QEAA@XZ.c)
 */

void __fastcall LanguageFeaturesRegistrar::VectorFromRange_enum_PayloadType_const_____ptr64__::_1_::dtor_0(
        __int64 a1,
        __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 48) & 1) != 0 )
  {
    *(_DWORD *)(a2 + 48) &= ~1u;
    UserLanguages::~UserLanguages(*(_QWORD *)(a2 + 80));
  }
}
