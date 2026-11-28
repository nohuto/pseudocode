/*
 * XREFs of ?Flush@FileMap@TaihangCore@@QEAA_NXZ @ 0x180230FE4
 * Callers:
 *     TaihangCore::UdxCreateFile @ 0x18022F2D8 (TaihangCore--UdxCreateFile.c)
 *     TaihangCore::UdxSaveToDictFile @ 0x18022F6B8 (TaihangCore--UdxSaveToDictFile.c)
 * Callees:
 *     <none>
 */

bool __fastcall TaihangCore::FileMap::Flush(LPCVOID *this)
{
  return FlushViewOfFile(this[2], *((int *)this + 6));
}
