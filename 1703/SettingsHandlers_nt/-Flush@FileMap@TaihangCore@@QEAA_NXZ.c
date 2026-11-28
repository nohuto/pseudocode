/*
 * XREFs of ?Flush@FileMap@TaihangCore@@QEAA_NXZ @ 0x180275A7C
 * Callers:
 *     TaihangCore::UdxCreateFile @ 0x180273D94 (TaihangCore--UdxCreateFile.c)
 *     TaihangCore::UdxSaveToDictFile @ 0x180274178 (TaihangCore--UdxSaveToDictFile.c)
 * Callees:
 *     <none>
 */

bool __fastcall TaihangCore::FileMap::Flush(LPCVOID *this)
{
  return FlushViewOfFile(this[2], *((int *)this + 6));
}
