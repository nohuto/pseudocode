/*
 * XREFs of ?get_Description@?$CActivationSetting@VCActivationBuyKey@DataModel@SystemSettings@@VCActivationChangePK@23@@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1800789F0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x1800723AC (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x18007771C (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CActivationSetting<SystemSettings::DataModel::CActivationBuyKey,SystemSettings::DataModel::CActivationChangePK>::get_Description(
        __int64 a1)
{
  int v1; // eax
  unsigned int v2; // ebx

  v1 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 264LL))(a1);
  v2 = v1;
  if ( v1 < 0 )
    CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v1);
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v2);
  return v2;
}
