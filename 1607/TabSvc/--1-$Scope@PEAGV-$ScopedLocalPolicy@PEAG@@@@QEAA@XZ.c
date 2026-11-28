/*
 * XREFs of ??1?$Scope@PEAGV?$ScopedLocalPolicy@PEAG@@@@QEAA@XZ @ 0x180017D00
 * Callers:
 *     _CServiceModule::ServiceMainBegin_::_1_::dtor$3 @ 0x18000C0C4 (_CServiceModule--ServiceMainBegin_--_1_--dtor$3.c)
 *     _CServiceModule::_DelayStartTabtip_::_1_::dtor$2 @ 0x18000C0F8 (_CServiceModule--_DelayStartTabtip_--_1_--dtor$2.c)
 *     _CPenSession::Initialize_::_1_::dtor$0 @ 0x18000C140 (_CPenSession--Initialize_--_1_--dtor$0.c)
 *     _CPenSession::Initialize_::_1_::dtor$4 @ 0x18000C170 (_CPenSession--Initialize_--_1_--dtor$4.c)
 *     _CPenSession::Initialize_::_1_::dtor$8 @ 0x18000C1A0 (_CPenSession--Initialize_--_1_--dtor$8.c)
 *     _CPenSession::Initialize_::_1_::dtor$11 @ 0x18000C1C4 (_CPenSession--Initialize_--_1_--dtor$11.c)
 *     _CPenSession::Initialize_::_1_::dtor$15 @ 0x18000C1F4 (_CPenSession--Initialize_--_1_--dtor$15.c)
 *     _CPenSession::Initialize_::_1_::dtor$19 @ 0x18000C224 (_CPenSession--Initialize_--_1_--dtor$19.c)
 *     _CPenSession::Initialize_::_1_::dtor$23 @ 0x18000C254 (_CPenSession--Initialize_--_1_--dtor$23.c)
 * Callees:
 *     <none>
 */

HLOCAL __fastcall Scope<unsigned short *,ScopedLocalPolicy<unsigned short *>>::~Scope<unsigned short *,ScopedLocalPolicy<unsigned short *>>(
        HLOCAL *a1)
{
  return LocalFree(*a1);
}
