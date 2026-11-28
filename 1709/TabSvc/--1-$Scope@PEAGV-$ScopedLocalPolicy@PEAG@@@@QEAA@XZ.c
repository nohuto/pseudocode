/*
 * XREFs of ??1?$Scope@PEAGV?$ScopedLocalPolicy@PEAG@@@@QEAA@XZ @ 0x18001DF94
 * Callers:
 *     _CServiceModule::ServiceMainBegin_::_1_::dtor$3 @ 0x18000FFC4 (_CServiceModule--ServiceMainBegin_--_1_--dtor$3.c)
 *     _CServiceModule::_DelayStartTabtip_::_1_::dtor$2 @ 0x18000FFE8 (_CServiceModule--_DelayStartTabtip_--_1_--dtor$2.c)
 *     _CPenSession::Initialize_::_1_::dtor$0 @ 0x180010010 (_CPenSession--Initialize_--_1_--dtor$0.c)
 *     _CPenSession::Initialize_::_1_::dtor$4 @ 0x180010040 (_CPenSession--Initialize_--_1_--dtor$4.c)
 *     _CPenSession::Initialize_::_1_::dtor$8 @ 0x180010070 (_CPenSession--Initialize_--_1_--dtor$8.c)
 *     _CPenSession::Initialize_::_1_::dtor$11 @ 0x180010094 (_CPenSession--Initialize_--_1_--dtor$11.c)
 *     _CPenSession::Initialize_::_1_::dtor$15 @ 0x1800100C4 (_CPenSession--Initialize_--_1_--dtor$15.c)
 *     _CPenSession::Initialize_::_1_::dtor$19 @ 0x1800100F4 (_CPenSession--Initialize_--_1_--dtor$19.c)
 *     _CPenSession::Initialize_::_1_::dtor$23 @ 0x180010124 (_CPenSession--Initialize_--_1_--dtor$23.c)
 *     _CPenSession::Initialize_::_1_::dtor$27 @ 0x180010154 (_CPenSession--Initialize_--_1_--dtor$27.c)
 * Callees:
 *     <none>
 */

HLOCAL __fastcall Scope<unsigned short *,ScopedLocalPolicy<unsigned short *>>::~Scope<unsigned short *,ScopedLocalPolicy<unsigned short *>>(
        HLOCAL *a1)
{
  return LocalFree(*a1);
}
