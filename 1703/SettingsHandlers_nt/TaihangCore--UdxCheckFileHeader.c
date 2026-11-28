/*
 * XREFs of TaihangCore::UdxCheckFileHeader @ 0x180273D68
 * Callers:
 *     ?AddWord@DictUdx@TaihangCore@@QEAA_NPEBUUDXENTRY@2@@Z @ 0x180272568 (-AddWord@DictUdx@TaihangCore@@QEAA_NPEBUUDXENTRY@2@@Z.c)
 *     ?AddWordWorker@DictUdx@TaihangCore@@IEAAPEAUUDXENTRY@2@PEBU32@@Z @ 0x180272840 (-AddWordWorker@DictUdx@TaihangCore@@IEAAPEAUUDXENTRY@2@PEBU32@@Z.c)
 *     ?Begin@DictUdx@TaihangCore@@UEAA_NPEAUDictIterator@2@HPEAG@Z @ 0x180272A20 (-Begin@DictUdx@TaihangCore@@UEAA_NPEAUDictIterator@2@HPEAG@Z.c)
 *     ?DeleteAll@DictUdx@TaihangCore@@QEAA_NXZ @ 0x180272C98 (-DeleteAll@DictUdx@TaihangCore@@QEAA_NXZ.c)
 *     ?Next@DictUdx@TaihangCore@@UEAA_NPEAUDictIterator@2@@Z @ 0x1802737B0 (-Next@DictUdx@TaihangCore@@UEAA_NPEAUDictIterator@2@@Z.c)
 *     TaihangCore::UdxOpenDictFile @ 0x180274068 (TaihangCore--UdxOpenDictFile.c)
 *     TaihangCore::UdxSaveToDictFile @ 0x180274178 (TaihangCore--UdxSaveToDictFile.c)
 * Callees:
 *     <none>
 */

bool __fastcall TaihangCore::UdxCheckFileHeader(_DWORD *a1)
{
  return *a1 == -2121749931 && a1[1] == 6291458 && a1[3] <= 0x4E20u && a1[4] <= 0x800u;
}
