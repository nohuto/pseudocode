/*
 * XREFs of _Microsoft::Diagnostics::Utils::CreateSecurityDecriptorFromSddl_::_1_::dtor$0 @ 0x1800B7F05
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$HandleT@USecurityDescriptorTraits@@@Wrappers@WRL@Microsoft@@QEAA@XZ @ 0x1800B7294 (--1-$HandleT@USecurityDescriptorTraits@@@Wrappers@WRL@Microsoft@@QEAA@XZ.c)
 */

__int64 __fastcall Microsoft::Diagnostics::Utils::CreateSecurityDecriptorFromSddl_::_1_::dtor_0(__int64 a1, __int64 a2)
{
  __int64 result; // rax

  result = *(_DWORD *)(a2 + 32) & 1;
  if ( (_DWORD)result )
  {
    *(_DWORD *)(a2 + 32) &= ~1u;
    return Microsoft::WRL::Wrappers::HandleT<SecurityDescriptorTraits>::~HandleT<SecurityDescriptorTraits>(*(_QWORD **)(a2 + 64));
  }
  return result;
}
