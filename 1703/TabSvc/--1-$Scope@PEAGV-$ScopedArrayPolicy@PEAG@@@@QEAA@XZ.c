/*
 * XREFs of ??1?$Scope@PEAGV?$ScopedArrayPolicy@PEAG@@@@QEAA@XZ @ 0x180017DC8
 * Callers:
 *     _CServiceModule::ServiceMainBegin_::_1_::dtor$1 @ 0x18000BF2C (_CServiceModule--ServiceMainBegin_--_1_--dtor$1.c)
 *     _CServiceModule::ServiceMainBegin_::_1_::dtor$2 @ 0x18000BF38 (_CServiceModule--ServiceMainBegin_--_1_--dtor$2.c)
 *     _CServiceModule::_DelayStartTabtip_::_1_::dtor$1 @ 0x18000BF5C (_CServiceModule--_DelayStartTabtip_--_1_--dtor$1.c)
 *     _CServiceModule::_DelayStartTabtip_::_1_::dtor$3 @ 0x18000BF74 (_CServiceModule--_DelayStartTabtip_--_1_--dtor$3.c)
 *     _CPenSession::Initialize_::_1_::dtor$2 @ 0x18000BFB8 (_CPenSession--Initialize_--_1_--dtor$2.c)
 *     _CPenSession::Initialize_::_1_::dtor$3 @ 0x18000BFC4 (_CPenSession--Initialize_--_1_--dtor$3.c)
 *     _CPenSession::Initialize_::_1_::dtor$6 @ 0x18000BFE8 (_CPenSession--Initialize_--_1_--dtor$6.c)
 *     _CPenSession::Initialize_::_1_::dtor$7 @ 0x18000BFF4 (_CPenSession--Initialize_--_1_--dtor$7.c)
 *     _CPenSession::Initialize_::_1_::dtor$10 @ 0x18000C018 (_CPenSession--Initialize_--_1_--dtor$10.c)
 *     _CPenSession::Initialize_::_1_::dtor$13 @ 0x18000C03C (_CPenSession--Initialize_--_1_--dtor$13.c)
 *     _CPenSession::Initialize_::_1_::dtor$14 @ 0x18000C048 (_CPenSession--Initialize_--_1_--dtor$14.c)
 *     _CPenSession::Initialize_::_1_::dtor$17 @ 0x18000C06C (_CPenSession--Initialize_--_1_--dtor$17.c)
 *     _CPenSession::Initialize_::_1_::dtor$18 @ 0x18000C078 (_CPenSession--Initialize_--_1_--dtor$18.c)
 *     _CPenSession::Initialize_::_1_::dtor$21 @ 0x18000C09C (_CPenSession--Initialize_--_1_--dtor$21.c)
 *     _CPenSession::Initialize_::_1_::dtor$22 @ 0x18000C0A8 (_CPenSession--Initialize_--_1_--dtor$22.c)
 * Callees:
 *     <none>
 */

void __fastcall Scope<unsigned short *,ScopedArrayPolicy<unsigned short *>>::~Scope<unsigned short *,ScopedArrayPolicy<unsigned short *>>(
        void **a1)
{
  operator delete[](*a1);
}
