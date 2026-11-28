/*
 * XREFs of ??1StringSd@@QEAA@XZ @ 0x180017CE0
 * Callers:
 *     ?Allow@StringAce@@YAPEAGPEBGK@Z @ 0x180007060 (-Allow@StringAce@@YAPEAGPEBGK@Z.c)
 *     _CServiceModule::ServiceMainBegin_::_1_::dtor$0 @ 0x18000C0A0 (_CServiceModule--ServiceMainBegin_--_1_--dtor$0.c)
 *     _CServiceModule::_DelayStartTabtip_::_1_::dtor$0 @ 0x18000C0E0 (_CServiceModule--_DelayStartTabtip_--_1_--dtor$0.c)
 *     _CPenSession::Initialize_::_1_::dtor$1 @ 0x18000C14C (_CPenSession--Initialize_--_1_--dtor$1.c)
 *     _CPenSession::Initialize_::_1_::dtor$5 @ 0x18000C17C (_CPenSession--Initialize_--_1_--dtor$5.c)
 *     _CPenSession::Initialize_::_1_::dtor$9 @ 0x18000C1AC (_CPenSession--Initialize_--_1_--dtor$9.c)
 *     _CPenSession::Initialize_::_1_::dtor$12 @ 0x18000C1D0 (_CPenSession--Initialize_--_1_--dtor$12.c)
 *     _CPenSession::Initialize_::_1_::dtor$16 @ 0x18000C200 (_CPenSession--Initialize_--_1_--dtor$16.c)
 *     _CPenSession::Initialize_::_1_::dtor$20 @ 0x18000C230 (_CPenSession--Initialize_--_1_--dtor$20.c)
 *     _StringAce::Allow_::_1_::dtor$0 @ 0x18000C270 (_StringAce--Allow_--_1_--dtor$0.c)
 *     _StringAce::Allow_::_1_::dtor$1 @ 0x18000C27C (_StringAce--Allow_--_1_--dtor$1.c)
 * Callees:
 *     <none>
 */

void __fastcall StringSd::~StringSd(void **this)
{
  operator delete(*this);
}
