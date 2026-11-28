/*
 * XREFs of ?_FreeDropParams@CCDBurn@@CAXPEAUCDDROPPARAMS@@@Z @ 0x180232430
 * Callers:
 *     ?Drop@CCDBurn@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x18022BE90 (-Drop@CCDBurn@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 *     ?s_DropThread@CCDBurn@@CAKPEAX@Z @ 0x1802398A0 (-s_DropThread@CCDBurn@@CAKPEAX@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800C45E0 (-InternalRelease@-$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Release@CCDBurn@@UEAAKXZ @ 0x1800CA710 (-Release@CCDBurn@@UEAAKXZ.c)
 */

void __fastcall CCDBurn::_FreeDropParams(struct CDDROPPARAMS *lpMem)
{
  CCDBurn::Release(*(CCDBurn **)lpMem);
  Microsoft::WRL::ComPtr<CMarshaledInterface::CMarshalStream>::InternalRelease((__int64 *)lpMem + 1);
  CZeroInitNew::operator delete(lpMem);
}
