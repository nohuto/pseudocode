/*
 * XREFs of ??1?$Scope@PEAGV?$ScopedArrayPolicy@PEAG@@@@QEAA@XZ @ 0x18001DF8C
 * Callers:
 *     _CServiceModule::ServiceMainBegin_::_1_::dtor$1 @ 0x18000FFAC (_CServiceModule--ServiceMainBegin_--_1_--dtor$1.c)
 *     _CServiceModule::ServiceMainBegin_::_1_::dtor$2 @ 0x18000FFB8 (_CServiceModule--ServiceMainBegin_--_1_--dtor$2.c)
 *     _CServiceModule::_DelayStartTabtip_::_1_::dtor$1 @ 0x18000FFDC (_CServiceModule--_DelayStartTabtip_--_1_--dtor$1.c)
 *     _CServiceModule::_DelayStartTabtip_::_1_::dtor$3 @ 0x18000FFF4 (_CServiceModule--_DelayStartTabtip_--_1_--dtor$3.c)
 *     _CPenSession::Initialize_::_1_::dtor$2 @ 0x180010028 (_CPenSession--Initialize_--_1_--dtor$2.c)
 *     _CPenSession::Initialize_::_1_::dtor$3 @ 0x180010034 (_CPenSession--Initialize_--_1_--dtor$3.c)
 *     _CPenSession::Initialize_::_1_::dtor$6 @ 0x180010058 (_CPenSession--Initialize_--_1_--dtor$6.c)
 *     _CPenSession::Initialize_::_1_::dtor$7 @ 0x180010064 (_CPenSession--Initialize_--_1_--dtor$7.c)
 *     _CPenSession::Initialize_::_1_::dtor$10 @ 0x180010088 (_CPenSession--Initialize_--_1_--dtor$10.c)
 *     _CPenSession::Initialize_::_1_::dtor$13 @ 0x1800100AC (_CPenSession--Initialize_--_1_--dtor$13.c)
 *     _CPenSession::Initialize_::_1_::dtor$14 @ 0x1800100B8 (_CPenSession--Initialize_--_1_--dtor$14.c)
 *     _CPenSession::Initialize_::_1_::dtor$17 @ 0x1800100DC (_CPenSession--Initialize_--_1_--dtor$17.c)
 *     _CPenSession::Initialize_::_1_::dtor$18 @ 0x1800100E8 (_CPenSession--Initialize_--_1_--dtor$18.c)
 *     _CPenSession::Initialize_::_1_::dtor$21 @ 0x18001010C (_CPenSession--Initialize_--_1_--dtor$21.c)
 *     _CPenSession::Initialize_::_1_::dtor$22 @ 0x180010118 (_CPenSession--Initialize_--_1_--dtor$22.c)
 *     _CPenSession::Initialize_::_1_::dtor$25 @ 0x18001013C (_CPenSession--Initialize_--_1_--dtor$25.c)
 *     _CPenSession::Initialize_::_1_::dtor$26 @ 0x180010148 (_CPenSession--Initialize_--_1_--dtor$26.c)
 * Callees:
 *     <none>
 */

void __fastcall Scope<unsigned short *,ScopedArrayPolicy<unsigned short *>>::~Scope<unsigned short *,ScopedArrayPolicy<unsigned short *>>(
        void **a1)
{
  operator delete[](*a1);
}
