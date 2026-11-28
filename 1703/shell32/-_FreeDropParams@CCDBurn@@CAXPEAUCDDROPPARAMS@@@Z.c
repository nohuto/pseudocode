/*
 * XREFs of ?_FreeDropParams@CCDBurn@@CAXPEAUCDDROPPARAMS@@@Z @ 0x1801B17C0
 * Callers:
 *     ?Drop@CCDBurn@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x1801AACD0 (-Drop@CCDBurn@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 *     ?s_DropThread@CCDBurn@@CAKPEAX@Z @ 0x1801B8850 (-s_DropThread@CCDBurn@@CAKPEAX@Z.c)
 * Callees:
 *     ?Release@CCDBurn@@UEAAKXZ @ 0x180025090 (-Release@CCDBurn@@UEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@IEAAKXZ @ 0x180026A14 (-InternalRelease@-$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@IEAAKXZ.c)
 */

void __fastcall CCDBurn::_FreeDropParams(struct CDDROPPARAMS *lpMem)
{
  CCDBurn::Release(*(CCDBurn **)lpMem);
  Microsoft::WRL::ComPtr<CMarshaledInterface::CMarshalStream>::InternalRelease((__int64 *)lpMem + 1);
  CZeroInitNew::operator delete(lpMem);
}
