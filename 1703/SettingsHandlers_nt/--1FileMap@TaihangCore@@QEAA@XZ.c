/*
 * XREFs of ??1FileMap@TaihangCore@@QEAA@XZ @ 0x180275980
 * Callers:
 *     _TaihangCore::DictUdx::LoadDataFromFile_::_1_::dtor$0 @ 0x180273793 (_TaihangCore--DictUdx--LoadDataFromFile_--_1_--dtor$0.c)
 *     _TaihangCore::UdxCreateFile_::_1_::dtor$0 @ 0x180273EE4 (_TaihangCore--UdxCreateFile_--_1_--dtor$0.c)
 *     _TaihangCore::UdxSaveToDictFile_::_1_::dtor$0 @ 0x180274357 (_TaihangCore--UdxSaveToDictFile_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall TaihangCore::FileMap::~FileMap(TaihangCore::FileMap *this)
{
  TaihangCore::FileMap::Close(this);
}
