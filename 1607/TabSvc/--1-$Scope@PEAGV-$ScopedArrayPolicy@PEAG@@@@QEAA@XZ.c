/*
 * XREFs of ??1?$Scope@PEAGV?$ScopedArrayPolicy@PEAG@@@@QEAA@XZ @ 0x180017CF0
 * Callers:
 *     _CServiceModule::ServiceMainBegin_::_1_::dtor$1 @ 0x18000C0AC (_CServiceModule--ServiceMainBegin_--_1_--dtor$1.c)
 *     _CServiceModule::ServiceMainBegin_::_1_::dtor$2 @ 0x18000C0B8 (_CServiceModule--ServiceMainBegin_--_1_--dtor$2.c)
 *     _CServiceModule::_DelayStartTabtip_::_1_::dtor$1 @ 0x18000C0EC (_CServiceModule--_DelayStartTabtip_--_1_--dtor$1.c)
 *     _CServiceModule::_DelayStartTabtip_::_1_::dtor$3 @ 0x18000C104 (_CServiceModule--_DelayStartTabtip_--_1_--dtor$3.c)
 *     _CPenSession::Initialize_::_1_::dtor$2 @ 0x18000C158 (_CPenSession--Initialize_--_1_--dtor$2.c)
 *     _CPenSession::Initialize_::_1_::dtor$3 @ 0x18000C164 (_CPenSession--Initialize_--_1_--dtor$3.c)
 *     _CPenSession::Initialize_::_1_::dtor$6 @ 0x18000C188 (_CPenSession--Initialize_--_1_--dtor$6.c)
 *     _CPenSession::Initialize_::_1_::dtor$7 @ 0x18000C194 (_CPenSession--Initialize_--_1_--dtor$7.c)
 *     _CPenSession::Initialize_::_1_::dtor$10 @ 0x18000C1B8 (_CPenSession--Initialize_--_1_--dtor$10.c)
 *     _CPenSession::Initialize_::_1_::dtor$13 @ 0x18000C1DC (_CPenSession--Initialize_--_1_--dtor$13.c)
 *     _CPenSession::Initialize_::_1_::dtor$14 @ 0x18000C1E8 (_CPenSession--Initialize_--_1_--dtor$14.c)
 *     _CPenSession::Initialize_::_1_::dtor$17 @ 0x18000C20C (_CPenSession--Initialize_--_1_--dtor$17.c)
 *     _CPenSession::Initialize_::_1_::dtor$18 @ 0x18000C218 (_CPenSession--Initialize_--_1_--dtor$18.c)
 *     _CPenSession::Initialize_::_1_::dtor$21 @ 0x18000C23C (_CPenSession--Initialize_--_1_--dtor$21.c)
 *     _CPenSession::Initialize_::_1_::dtor$22 @ 0x18000C248 (_CPenSession--Initialize_--_1_--dtor$22.c)
 * Callees:
 *     <none>
 */

void __fastcall Scope<unsigned short *,ScopedArrayPolicy<unsigned short *>>::~Scope<unsigned short *,ScopedArrayPolicy<unsigned short *>>(
        void **a1)
{
  operator delete[](*a1);
}
