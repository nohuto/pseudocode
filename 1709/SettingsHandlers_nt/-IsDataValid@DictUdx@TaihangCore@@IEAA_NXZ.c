/*
 * XREFs of ?IsDataValid@DictUdx@TaihangCore@@IEAA_NXZ @ 0x18022EA60
 * Callers:
 *     ?AddWord@DictUdx@TaihangCore@@QEAA_NPEBUUDXENTRY@2@@Z @ 0x18022DD38 (-AddWord@DictUdx@TaihangCore@@QEAA_NPEBUUDXENTRY@2@@Z.c)
 *     ?AddWordWorker@DictUdx@TaihangCore@@IEAAPEAUUDXENTRY@2@PEBU32@@Z @ 0x18022E004 (-AddWordWorker@DictUdx@TaihangCore@@IEAAPEAUUDXENTRY@2@PEBU32@@Z.c)
 *     ?Begin@DictUdx@TaihangCore@@UEAA_NPEAUDictIterator@2@HPEAG@Z @ 0x18022E200 (-Begin@DictUdx@TaihangCore@@UEAA_NPEAUDictIterator@2@HPEAG@Z.c)
 *     ?DeleteAll@DictUdx@TaihangCore@@QEAA_NXZ @ 0x18022E458 (-DeleteAll@DictUdx@TaihangCore@@QEAA_NXZ.c)
 *     ?Next@DictUdx@TaihangCore@@UEAA_NPEAUDictIterator@2@@Z @ 0x18022ECE0 (-Next@DictUdx@TaihangCore@@UEAA_NPEAUDictIterator@2@@Z.c)
 * Callees:
 *     TaihangCore::UdxCheckFileHeader @ 0x18022F2AC (TaihangCore--UdxCheckFileHeader.c)
 */

bool __fastcall TaihangCore::DictUdx::IsDataValid(TaihangCore::DictUdx *this)
{
  bool result; // al
  __int64 v2; // rdx

  result = 0;
  if ( !*((_BYTE *)this + 563) )
    return TaihangCore::UdxCheckFileHeader(*((_QWORD *)this + 1));
  v2 = *((_QWORD *)this + 1);
  if ( *(_DWORD *)(v2 + 12) <= 0x4E20u )
    return *(_DWORD *)(v2 + 16) <= 0x800u;
  return result;
}
