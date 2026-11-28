/*
 * XREFs of _CViewFilterFactory::_AddFolderConditions_::_1_::dtor$4 @ 0x180487D13
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$ComPtr@UIObjectCollection@@@WRL@Microsoft@@QEAA@XZ @ 0x180273B6C (--1-$ComPtr@UIObjectCollection@@@WRL@Microsoft@@QEAA@XZ.c)
 */

__int64 __fastcall CViewFilterFactory::_AddFolderConditions_::_1_::dtor_4(__int64 a1, __int64 a2)
{
  __int64 result; // rax

  result = *(_DWORD *)(a2 + 248) & 2;
  if ( (_DWORD)result )
  {
    *(_DWORD *)(a2 + 248) &= ~2u;
    return Microsoft::WRL::ComPtr<IObjectCollection>::~ComPtr<IObjectCollection>((CEnumerableObjectCollection **)(a2 + 64));
  }
  return result;
}
