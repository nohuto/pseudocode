/*
 * XREFs of _Windows::Data::Input::RadialControllerActionTriggers::Schema::GetMetadata_::_1_::dtor$16 @ 0x180044B50
 * Callers:
 *     <none>
 * Callees:
 *     ??1Metadata@bond@@QEAA@XZ @ 0x180013378 (--1Metadata@bond@@QEAA@XZ.c)
 */

void __fastcall Windows::Data::Input::RadialControllerActionTriggers::Schema::GetMetadata_::_1_::dtor_16(
        __int64 a1,
        __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 32) & 0x10) != 0 )
  {
    *(_DWORD *)(a2 + 32) &= ~0x10u;
    bond::Metadata::~Metadata(*(void ***)(a2 + 128));
  }
}
