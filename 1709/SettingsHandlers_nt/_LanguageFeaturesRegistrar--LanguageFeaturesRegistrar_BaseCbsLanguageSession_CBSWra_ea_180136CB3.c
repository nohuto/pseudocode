/*
 * XREFs of _LanguageFeaturesRegistrar::LanguageFeaturesRegistrar_BaseCbsLanguageSession_CBSWrappersTelemetryProvider__7__::_1_::dtor$7 @ 0x180136CB3
 * Callers:
 *     <none>
 * Callees:
 *     ??1UserLanguages@@QEAA@XZ @ 0x18001BC84 (--1UserLanguages@@QEAA@XZ.c)
 */

void __fastcall LanguageFeaturesRegistrar::LanguageFeaturesRegistrar_BaseCbsLanguageSession_CBSWrappersTelemetryProvider__7__::_1_::dtor_7(
        __int64 a1,
        __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 48) & 2) != 0 )
  {
    *(_DWORD *)(a2 + 48) &= ~2u;
    UserLanguages::~UserLanguages(*(_QWORD *)(a2 + 88));
  }
}
