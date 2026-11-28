/*
 * XREFs of _Microsoft::WRL::Details::Make_CImmersiveMode__::_1_::dtor$0 @ 0x1801FB759
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$ComPtr@VCImmersiveMode@@@WRL@Microsoft@@QEAA@XZ @ 0x180274104 (--1-$ComPtr@VCImmersiveMode@@@WRL@Microsoft@@QEAA@XZ.c)
 */

__int64 __fastcall Microsoft::WRL::Details::Make_CImmersiveMode__::_1_::dtor_0(__int64 a1, __int64 a2)
{
  __int64 result; // rax

  result = *(_DWORD *)(a2 + 32) & 1;
  if ( (_DWORD)result )
  {
    *(_DWORD *)(a2 + 32) &= ~1u;
    return Microsoft::WRL::ComPtr<CImmersiveMode>::~ComPtr<CImmersiveMode>(*(_QWORD *)(a2 + 80));
  }
  return result;
}
