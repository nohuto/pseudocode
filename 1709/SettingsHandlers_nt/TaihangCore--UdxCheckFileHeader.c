/*
 * XREFs of TaihangCore::UdxCheckFileHeader @ 0x18022F2AC
 * Callers:
 *     ?IsDataValid@DictUdx@TaihangCore@@IEAA_NXZ @ 0x18022EA60 (-IsDataValid@DictUdx@TaihangCore@@IEAA_NXZ.c)
 *     TaihangCore::UdxOpenDictFile @ 0x18022F5A8 (TaihangCore--UdxOpenDictFile.c)
 *     TaihangCore::UdxSaveToDictFile @ 0x18022F6B8 (TaihangCore--UdxSaveToDictFile.c)
 * Callees:
 *     <none>
 */

bool __fastcall TaihangCore::UdxCheckFileHeader(_DWORD *a1)
{
  return *a1 == -2121749931 && a1[1] == 6291458 && a1[3] <= 0x4E20u && a1[4] <= 0x800u;
}
