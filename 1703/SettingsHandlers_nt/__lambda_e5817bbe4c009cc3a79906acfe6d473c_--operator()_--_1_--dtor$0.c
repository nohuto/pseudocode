/*
 * XREFs of __lambda_e5817bbe4c009cc3a79906acfe6d473c_::operator()_::_1_::dtor$0 @ 0x1802792FE
 * Callers:
 *     <none>
 * Callees:
 *     ??1RadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@QEAA@XZ @ 0x180132348 (--1RadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@QEAA@XZ.c)
 */

void __fastcall _lambda_e5817bbe4c009cc3a79906acfe6d473c_::operator()_::_1_::dtor_0(__int64 a1, __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 32) & 1) != 0 )
  {
    *(_DWORD *)(a2 + 32) &= ~1u;
    SystemSettings::RadialControllerSettings::RadialControllerAppListInfo::~RadialControllerAppListInfo(*(void ***)(a2 + 48));
  }
}
