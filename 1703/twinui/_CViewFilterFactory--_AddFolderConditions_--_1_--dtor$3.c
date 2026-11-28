/*
 * XREFs of _CViewFilterFactory::_AddFolderConditions_::_1_::dtor$3 @ 0x1803A2195
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$ComPtr@UIObjectCollection@@@WRL@Microsoft@@QEAA@XZ @ 0x18018968C (--1-$ComPtr@UIObjectCollection@@@WRL@Microsoft@@QEAA@XZ.c)
 */

void __fastcall CViewFilterFactory::_AddFolderConditions_::_1_::dtor_3(__int64 a1, __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 248) & 1) != 0 )
  {
    *(_DWORD *)(a2 + 248) &= ~1u;
    Microsoft::WRL::ComPtr<IObjectCollection>::~ComPtr<IObjectCollection>((Microsoft::WRL::ComPtr<IObjectCollection> *)(a2 + 72));
  }
}
