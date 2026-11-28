/*
 * XREFs of ?Close@FileMap@TaihangCore@@QEAAXXZ @ 0x180230EF8
 * Callers:
 *     ?LoadDataFromFile@DictUdx@TaihangCore@@IEAA_NPEBG@Z @ 0x18022EAD8 (-LoadDataFromFile@DictUdx@TaihangCore@@IEAA_NPEBG@Z.c)
 *     TaihangCore::UdxCreateFile @ 0x18022F2D8 (TaihangCore--UdxCreateFile.c)
 *     TaihangCore::UdxOpenDictFile @ 0x18022F5A8 (TaihangCore--UdxOpenDictFile.c)
 *     TaihangCore::UdxSaveToDictFile @ 0x18022F6B8 (TaihangCore--UdxSaveToDictFile.c)
 *     ??1FileMap@TaihangCore@@QEAA@XZ @ 0x180230EF0 (--1FileMap@TaihangCore@@QEAA@XZ.c)
 *     ?OpenFile@FileMap@TaihangCore@@QEAAPEAXPEBG_N0@Z @ 0x180231000 (-OpenFile@FileMap@TaihangCore@@QEAAPEAXPEBG_N0@Z.c)
 * Callees:
 *     ?DisableMapping@FileMap@TaihangCore@@AEAA_NXZ @ 0x180230F20 (-DisableMapping@FileMap@TaihangCore@@AEAA_NXZ.c)
 */

void __fastcall TaihangCore::FileMap::Close(TaihangCore::FileMap *this)
{
  TaihangCore::FileMap::DisableMapping(this);
  if ( *(_QWORD *)this != -1LL )
    CloseHandle(*(HANDLE *)this);
  *(_QWORD *)this = -1LL;
}
