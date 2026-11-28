/*
 * XREFs of _Microsoft::WRL::Details::Make_CRealmActivationHistory_IImmersiveApplicationManagerInternal_____ptr64_&___ptr64__::_1_::dtor$0 @ 0x1801FC0AE
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$ComPtr@VCRealmActivationHistory@@@WRL@Microsoft@@QEAA@XZ @ 0x18027462C (--1-$ComPtr@VCRealmActivationHistory@@@WRL@Microsoft@@QEAA@XZ.c)
 */

__int64 __fastcall Microsoft::WRL::Details::Make_CRealmActivationHistory_IImmersiveApplicationManagerInternal_____ptr64_____ptr64__::_1_::dtor_0(
        __int64 a1,
        __int64 a2)
{
  __int64 result; // rax

  result = *(_DWORD *)(a2 + 32) & 1;
  if ( (_DWORD)result )
  {
    *(_DWORD *)(a2 + 32) &= ~1u;
    return Microsoft::WRL::ComPtr<CRealmActivationHistory>::~ComPtr<CRealmActivationHistory>(*(_QWORD *)(a2 + 80));
  }
  return result;
}
