/*
 * XREFs of ??1CTimeTriggerScheduler@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800E3594
 * Callers:
 *     _Microsoft::Diagnostics::CMatchEngine::CMatchEngine_::_1_::dtor$4 @ 0x18008C614 (_Microsoft--Diagnostics--CMatchEngine--CMatchEngine_--_1_--dtor$4.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18001F7FC (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x1800694AC (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 *     ?CleanupThreadpoolTimer@COsEvents@Diagnostics@Microsoft@@CAXPEAU_TP_TIMER@@@Z @ 0x1800EB944 (-CleanupThreadpoolTimer@COsEvents@Diagnostics@Microsoft@@CAXPEAU_TP_TIMER@@@Z.c)
 */

void __fastcall Microsoft::Diagnostics::CTimeTriggerScheduler::~CTimeTriggerScheduler(
        Microsoft::Diagnostics::CTimeTriggerScheduler *this)
{
  __int64 v1; // rdi
  __int64 v3; // rsi
  std::_Ref_count_base *v4; // rcx

  v1 = *((_QWORD *)this + 11);
  if ( v1 )
  {
    v3 = *((_QWORD *)this + 12);
    while ( v1 != v3 )
    {
      v4 = *(std::_Ref_count_base **)(v1 + 8);
      if ( v4 )
        std::_Ref_count_base::_Decref(v4);
      v1 += 16LL;
    }
    std::_Deallocate(*((char **)this + 11), (__int64)(*((_QWORD *)this + 13) - *((_QWORD *)this + 11)) >> 4, 0x10uLL);
    *((_QWORD *)this + 11) = 0LL;
    *((_QWORD *)this + 12) = 0LL;
    *((_QWORD *)this + 13) = 0LL;
  }
  _Mtx_destroy_in_situ((Microsoft::Diagnostics::CTimeTriggerScheduler *)((char *)this + 8));
  if ( *(_QWORD *)this )
    Microsoft::Diagnostics::COsEvents::CleanupThreadpoolTimer(*(PTP_TIMER *)this);
}
