/*
 * XREFs of ?Close@FileMap@TaihangCore@@QEAAXXZ @ 0x180275988
 * Callers:
 *     ?LoadDataFromFile@DictUdx@TaihangCore@@IEAA_NPEBG@Z @ 0x1802735A8 (-LoadDataFromFile@DictUdx@TaihangCore@@IEAA_NPEBG@Z.c)
 *     TaihangCore::UdxCreateFile @ 0x180273D94 (TaihangCore--UdxCreateFile.c)
 *     TaihangCore::UdxOpenDictFile @ 0x180274068 (TaihangCore--UdxOpenDictFile.c)
 *     TaihangCore::UdxSaveToDictFile @ 0x180274178 (TaihangCore--UdxSaveToDictFile.c)
 *     ??1FileMap@TaihangCore@@QEAA@XZ @ 0x180275980 (--1FileMap@TaihangCore@@QEAA@XZ.c)
 *     ?OpenFile@FileMap@TaihangCore@@QEAAPEAXPEBG_N0@Z @ 0x180275A98 (-OpenFile@FileMap@TaihangCore@@QEAAPEAXPEBG_N0@Z.c)
 * Callees:
 *     ?DisableMapping@FileMap@TaihangCore@@AEAA_NXZ @ 0x1802759B0 (-DisableMapping@FileMap@TaihangCore@@AEAA_NXZ.c)
 */

void __fastcall TaihangCore::FileMap::Close(TaihangCore::FileMap *this)
{
  TaihangCore::FileMap::DisableMapping(this);
  if ( *(_QWORD *)this != -1LL )
    CloseHandle(*(HANDLE *)this);
  *(_QWORD *)this = -1LL;
}
