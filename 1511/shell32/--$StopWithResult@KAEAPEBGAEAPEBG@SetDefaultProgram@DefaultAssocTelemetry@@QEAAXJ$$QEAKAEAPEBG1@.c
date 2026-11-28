/*
 * XREFs of ??$StopWithResult@KAEAPEBGAEAPEBG@SetDefaultProgram@DefaultAssocTelemetry@@QEAAXJ$$QEAKAEAPEBG1@Z @ 0x18028A304
 * Callers:
 *     UserAssocSet @ 0x18028EEA8 (UserAssocSet.c)
 * Callees:
 *     ?LockExclusive@?$ActivityBase@$00$0A@$04@wil@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x1800AA5A4 (-LockExclusive@-$ActivityBase@$00$0A@$04@wil@@AEAA-AV-$unique_any_t@V-$unique_storage@U-$resourc.c)
 *     ?SetStopResult@ActivityData@?$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAA_NJPEAJ@Z @ 0x1800AC884 (-SetStopResult@ActivityData@-$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAA_NJPEAJ@Z.c)
 */

void __fastcall DefaultAssocTelemetry::SetDefaultProgram::StopWithResult<unsigned long,unsigned short const * &,unsigned short const * &>(
        DefaultAssocTelemetry::SetDefaultProgram *this,
        __int64 a2,
        unsigned int *a3,
        const unsigned __int16 **a4,
        const unsigned __int16 **a5)
{
  PSRWLOCK SRWLock; // [rsp+30h] [rbp+8h] BYREF

  wil::ActivityBase<1,0,5>::LockExclusive((__int64)this, &SRWLock);
  wil::ActivityBase<1,70368744177664,5>::ActivityData::SetStopResult(*((_QWORD *)this + 6), 0, 0LL);
  if ( SRWLock )
    ReleaseSRWLockExclusive(SRWLock);
  DefaultAssocTelemetry::SetDefaultProgram::Stop(this, *a3, *a4, *a5);
}
