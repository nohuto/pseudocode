/*
 * XREFs of _CViewFilterFactory::_AddFolderConditions_::_1_::dtor$4 @ 0x1803A21C1
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$ComPtr@UIObjectCollection@@@WRL@Microsoft@@QEAA@XZ @ 0x18018968C (--1-$ComPtr@UIObjectCollection@@@WRL@Microsoft@@QEAA@XZ.c)
 */

void __fastcall CViewFilterFactory::_AddFolderConditions_::_1_::dtor_4(__int64 a1, __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 248) & 2) != 0 )
  {
    *(_DWORD *)(a2 + 248) &= ~2u;
    Microsoft::WRL::ComPtr<IObjectCollection>::~ComPtr<IObjectCollection>((Microsoft::WRL::ComPtr<IObjectCollection> *)(a2 + 64));
  }
}
