/*
 * XREFs of ??_GCState@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x1800D367C
 * Callers:
 *     ?_Destroy@?$_Ref_count@VCState@Diagnostics@Microsoft@@@std@@EEAAXXZ @ 0x180077BF0 (-_Destroy@-$_Ref_count@VCState@Diagnostics@Microsoft@@@std@@EEAAXXZ.c)
 * Callees:
 *     ?_Tidy@?$vector@V?$shared_ptr@VCTransition@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VCTransition@Diagnostics@Microsoft@@@std@@@2@@std@@IEAAXXZ @ 0x1800451C0 (-_Tidy@-$vector@V-$shared_ptr@VCTransition@Diagnostics@Microsoft@@@std@@V-$allocator@V-$shared_p.c)
 */

Microsoft::Diagnostics::CState *__fastcall Microsoft::Diagnostics::CState::`scalar deleting destructor'(
        Microsoft::Diagnostics::CState *this,
        __int64 a2)
{
  char v3; // bl

  v3 = a2;
  std::vector<std::shared_ptr<Microsoft::Diagnostics::CTransition>>::_Tidy((__int64)this + 8, a2);
  if ( (v3 & 1) != 0 )
    operator delete(this);
  return this;
}
