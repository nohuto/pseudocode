/*
 * XREFs of _Microsoft::WRL::Details::Make_SystemSettings::RadialControllerSettings::RadialControllerNewCustomAppToolEntry__::_1_::dtor$0 @ 0x18021D8BA
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$ComPtr@VCLanguageRemoveProfileSetting@DataModel@SystemSettings@@@WRL@Microsoft@@QEAA@XZ @ 0x1800F5EAC (--1-$ComPtr@VCLanguageRemoveProfileSetting@DataModel@SystemSettings@@@WRL@Microsoft@@QEAA@XZ.c)
 */

__int64 __fastcall Microsoft::WRL::Details::Make_SystemSettings::RadialControllerSettings::RadialControllerNewCustomAppToolEntry__::_1_::dtor_0(
        __int64 a1,
        __int64 a2)
{
  __int64 result; // rax

  result = *(_DWORD *)(a2 + 32) & 1;
  if ( (_DWORD)result )
  {
    *(_DWORD *)(a2 + 32) &= ~1u;
    return Microsoft::WRL::ComPtr<SystemSettings::DataModel::CLanguageRemoveProfileSetting>::~ComPtr<SystemSettings::DataModel::CLanguageRemoveProfileSetting>(*(_QWORD *)(a2 + 80));
  }
  return result;
}
