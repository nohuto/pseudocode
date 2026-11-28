/*
 * XREFs of ??1FileMap@TaihangCore@@QEAA@XZ @ 0x180230EF0
 * Callers:
 *     _TaihangCore::DictUdx::LoadDataFromFile_::_1_::dtor$0 @ 0x18022ECC3 (_TaihangCore--DictUdx--LoadDataFromFile_--_1_--dtor$0.c)
 *     _TaihangCore::UdxCreateFile_::_1_::dtor$0 @ 0x18022F428 (_TaihangCore--UdxCreateFile_--_1_--dtor$0.c)
 *     _TaihangCore::UdxSaveToDictFile_::_1_::dtor$0 @ 0x18022F897 (_TaihangCore--UdxSaveToDictFile_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall TaihangCore::FileMap::~FileMap(TaihangCore::FileMap *this)
{
  TaihangCore::FileMap::Close(this);
}
