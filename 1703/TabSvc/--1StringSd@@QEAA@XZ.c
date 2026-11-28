/*
 * XREFs of ??1StringSd@@QEAA@XZ @ 0x180017DC0
 * Callers:
 *     ?Allow@StringAce@@YAPEAGPEBGK@Z @ 0x1800072E0 (-Allow@StringAce@@YAPEAGPEBGK@Z.c)
 *     _CServiceModule::ServiceMainBegin_::_1_::dtor$0 @ 0x18000BF20 (_CServiceModule--ServiceMainBegin_--_1_--dtor$0.c)
 *     _CServiceModule::_DelayStartTabtip_::_1_::dtor$0 @ 0x18000BF50 (_CServiceModule--_DelayStartTabtip_--_1_--dtor$0.c)
 *     _CPenSession::Initialize_::_1_::dtor$1 @ 0x18000BFAC (_CPenSession--Initialize_--_1_--dtor$1.c)
 *     _CPenSession::Initialize_::_1_::dtor$5 @ 0x18000BFDC (_CPenSession--Initialize_--_1_--dtor$5.c)
 *     _CPenSession::Initialize_::_1_::dtor$9 @ 0x18000C00C (_CPenSession--Initialize_--_1_--dtor$9.c)
 *     _CPenSession::Initialize_::_1_::dtor$12 @ 0x18000C030 (_CPenSession--Initialize_--_1_--dtor$12.c)
 *     _CPenSession::Initialize_::_1_::dtor$16 @ 0x18000C060 (_CPenSession--Initialize_--_1_--dtor$16.c)
 *     _CPenSession::Initialize_::_1_::dtor$20 @ 0x18000C090 (_CPenSession--Initialize_--_1_--dtor$20.c)
 *     _StringAce::Allow_::_1_::dtor$0 @ 0x18000C0C0 (_StringAce--Allow_--_1_--dtor$0.c)
 *     _StringAce::Allow_::_1_::dtor$1 @ 0x18000C0CC (_StringAce--Allow_--_1_--dtor$1.c)
 * Callees:
 *     <none>
 */

void __fastcall StringSd::~StringSd(void **this)
{
  operator delete(*this);
}
