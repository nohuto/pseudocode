/*
 * XREFs of ?_AddAutoplayVerb@CAutoPlayParams@@AEAAXXZ @ 0x1803051F4
 * Callers:
 *     ?DoAutorun@CAutoPlayParams@@QEAAJXZ @ 0x180302E40 (-DoAutorun@CAutoPlayParams@@QEAAJXZ.c)
 * Callees:
 *     ?CanUseVolume@CMtPtLocal@@QEBAHXZ @ 0x1800ADE34 (-CanUseVolume@CMtPtLocal@@QEBAHXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?_AddAutoplayVerb@CMountPoint@@IEAAJXZ @ 0x180451E08 (-_AddAutoplayVerb@CMountPoint@@IEAAJXZ.c)
 */

void __fastcall CAutoPlayParams::_AddAutoplayVerb(CAutoPlayParams *this)
{
  CMtPtLocal *v2; // rcx
  __int64 v3; // rcx

  v2 = (CMtPtLocal *)*((_QWORD *)this + 6);
  if ( v2
    && CMtPtLocal::CanUseVolume(v2)
    && (!(*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v3 + 480LL))(v3)
     || (*(unsigned int (__fastcall **)(_QWORD))(**((_QWORD **)this + 6) + 488LL))(*((_QWORD *)this + 6))) )
  {
    CMountPoint::_AddAutoplayVerb(*((CMountPoint **)this + 6));
  }
}
