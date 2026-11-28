/*
 * XREFs of _CClassicWindowManager::HandleCreation_::_1_::dtor$1 @ 0x1801F6718
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$ComPtr@UIClassicWindow@@@WRL@Microsoft@@QEAA@XZ @ 0x1802741F0 (--1-$ComPtr@UIClassicWindow@@@WRL@Microsoft@@QEAA@XZ.c)
 */

__int64 __fastcall CClassicWindowManager::HandleCreation_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  __int64 result; // rax

  result = *(_DWORD *)(a2 + 288) & 1;
  if ( (_DWORD)result )
  {
    *(_DWORD *)(a2 + 288) &= ~1u;
    return Microsoft::WRL::ComPtr<IClassicWindow>::~ComPtr<IClassicWindow>(a2 + 192);
  }
  return result;
}
