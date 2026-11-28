/*
 * XREFs of ??R?$default_delete@VCETWConsumer@Diagnostics@Microsoft@@@std@@QEBAXPEAVCETWConsumer@Diagnostics@Microsoft@@@Z @ 0x1800B0738
 * Callers:
 *     ??0CTriggerListener@Diagnostics@Microsoft@@QEAA@XZ @ 0x180020B70 (--0CTriggerListener@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??1?$unique_ptr@VCETWConsumer@Diagnostics@Microsoft@@U?$default_delete@VCETWConsumer@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x1800500E0 (--1-$unique_ptr@VCETWConsumer@Diagnostics@Microsoft@@U-$default_delete@VCETWConsumer@Diagnostics.c)
 *     _std::shared_ptr_Microsoft::Diagnostics::IConsumer_::_Resetp_Microsoft::Diagnostics::CETWConsumer_std::default_delete_Microsoft::Diagnostics::CETWConsumer____::_1_::catch$0 @ 0x18005C040 (_std--shared_ptr_Microsoft--Diagnostics--IConsumer_--_Resetp_Microsoft--Diagnostics--CETWConsume.c)
 *     ??1?$unique_ptr@VCSevilleRingBufferEventStore@Diagnostics@Microsoft@@U?$default_delete@VCSevilleRingBufferEventStore@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x18009BE44 (--1-$unique_ptr@VCSevilleRingBufferEventStore@Diagnostics@Microsoft@@U-$default_delete@VCSeville.c)
 *     _lambda_b3ad34f39449116b95c97d810dd44b72_::operator() @ 0x18009C398 (_lambda_b3ad34f39449116b95c97d810dd44b72_--operator().c)
 *     ??1CSevilleManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800B05A0 (--1CSevilleManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?BringUpSystems@CSevilleManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800B07AC (-BringUpSystems@CSevilleManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?TearDownSystems@CSevilleManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800B0EC4 (-TearDownSystems@CSevilleManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?_Destroy@?$_Ref_count_del@VCETWConsumer@Diagnostics@Microsoft@@U?$default_delete@VCETWConsumer@Diagnostics@Microsoft@@@std@@@std@@EEAAXXZ @ 0x180102400 (-_Destroy@-$_Ref_count_del@VCETWConsumer@Diagnostics@Microsoft@@U-$default_delete@VCETWConsumer@.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180052A30 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall std::default_delete<Microsoft::Diagnostics::CETWConsumer>::operator()(
        __int64 a1,
        __int64 (__fastcall ***a2)(_QWORD, __int64))
{
  __int64 result; // rax

  if ( a2 )
    return (**a2)(a2, 1LL);
  return result;
}
