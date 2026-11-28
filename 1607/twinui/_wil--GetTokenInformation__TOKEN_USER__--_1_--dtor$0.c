/*
 * XREFs of _wil::GetTokenInformation__TOKEN_USER__::_1_::dtor$0 @ 0x1802FAF47
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$MakeAllocator@VCPlayToTarget@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x180273AC0 (--1-$MakeAllocator@VCPlayToTarget@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 */

void __fastcall wil::GetTokenInformation__TOKEN_USER__::_1_::dtor_0(__int64 a1, __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 32) & 1) != 0 )
  {
    *(_DWORD *)(a2 + 32) &= ~1u;
    Microsoft::WRL::Details::MakeAllocator<CPlayToTarget>::~MakeAllocator<CPlayToTarget>(*(void ***)(a2 + 64));
  }
}
