/*
 * XREFs of ??1UdpFileMapping@CHX_MTF_DS@@UEAA@XZ @ 0x180235F7C
 * Callers:
 *     _CHX_MTF_DS::UDPTableItem::_scalar_deleting_destructor__::_1_::dtor$1 @ 0x180234445 (_CHX_MTF_DS--UDPTableItem--_scalar_deleting_destructor__--_1_--dtor$1.c)
 *     _CHX_MTF_DS::UDPEngine::UpgradeAndSaveUDPLexicon_V600001_::_1_::dtor$0 @ 0x180235874 (_CHX_MTF_DS--UDPEngine--UpgradeAndSaveUDPLexicon_V600001_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

void __fastcall CHX_MTF_DS::UdpFileMapping::~UdpFileMapping(CHX_MTF_DS::UdpFileMapping *this)
{
  *(_QWORD *)this = &CHX_MTF_DS::UdpFileMapping::`vftable';
  CHX_MTF_DS::UdpFileMapping::Dispose(this);
}
