/*
 * XREFs of ??1UdpFileMapping@CHX_MTF_DS@@UEAA@XZ @ 0x18027B224
 * Callers:
 *     _CHX_MTF_DS::UDPTableItem::_scalar_deleting_destructor__::_1_::dtor$1 @ 0x1802793D9 (_CHX_MTF_DS--UDPTableItem--_scalar_deleting_destructor__--_1_--dtor$1.c)
 *     _CHX_MTF_DS::UDPEngine::UpgradeAndSaveUDPLexicon_V600001_::_1_::dtor$0 @ 0x18027A9A4 (_CHX_MTF_DS--UDPEngine--UpgradeAndSaveUDPLexicon_V600001_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

void __fastcall CHX_MTF_DS::UdpFileMapping::~UdpFileMapping(CHX_MTF_DS::UdpFileMapping *this)
{
  *(_QWORD *)this = &CHX_MTF_DS::UdpFileMapping::`vftable';
  CHX_MTF_DS::UdpFileMapping::Dispose(this);
}
