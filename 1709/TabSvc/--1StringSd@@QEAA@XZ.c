/*
 * XREFs of ??1StringSd@@QEAA@XZ @ 0x18001DF84
 * Callers:
 *     ?Allow@StringAce@@YAPEAGPEBGK@Z @ 0x18000A500 (-Allow@StringAce@@YAPEAGPEBGK@Z.c)
 *     _CServiceModule::ServiceMainBegin_::_1_::dtor$0 @ 0x18000FFA0 (_CServiceModule--ServiceMainBegin_--_1_--dtor$0.c)
 *     _CServiceModule::_DelayStartTabtip_::_1_::dtor$0 @ 0x18000FFD0 (_CServiceModule--_DelayStartTabtip_--_1_--dtor$0.c)
 *     _CPenSession::Initialize_::_1_::dtor$1 @ 0x18001001C (_CPenSession--Initialize_--_1_--dtor$1.c)
 *     _CPenSession::Initialize_::_1_::dtor$5 @ 0x18001004C (_CPenSession--Initialize_--_1_--dtor$5.c)
 *     _CPenSession::Initialize_::_1_::dtor$9 @ 0x18001007C (_CPenSession--Initialize_--_1_--dtor$9.c)
 *     _CPenSession::Initialize_::_1_::dtor$12 @ 0x1800100A0 (_CPenSession--Initialize_--_1_--dtor$12.c)
 *     _CPenSession::Initialize_::_1_::dtor$16 @ 0x1800100D0 (_CPenSession--Initialize_--_1_--dtor$16.c)
 *     _CPenSession::Initialize_::_1_::dtor$20 @ 0x180010100 (_CPenSession--Initialize_--_1_--dtor$20.c)
 *     _CPenSession::Initialize_::_1_::dtor$24 @ 0x180010130 (_CPenSession--Initialize_--_1_--dtor$24.c)
 *     _StringAce::Allow_::_1_::dtor$0 @ 0x180010160 (_StringAce--Allow_--_1_--dtor$0.c)
 *     _StringAce::Allow_::_1_::dtor$1 @ 0x18001016C (_StringAce--Allow_--_1_--dtor$1.c)
 * Callees:
 *     <none>
 */

void __fastcall StringSd::~StringSd(void **this)
{
  operator delete(*this);
}
