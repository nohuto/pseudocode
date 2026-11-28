/*
 * XREFs of ?GetDataByLatency@RingBufferEventStore@Diagnostics@Microsoft@@QEAA_NW4TriggerLatency@@AEAUReadResult@23@@Z @ 0x1800392F4
 * Callers:
 *     _lambda_b6796106c3ed0dc67ec46f232afc3b1a_::operator() @ 0x180057BAC (_lambda_b6796106c3ed0dc67ec46f232afc3b1a_--operator().c)
 *     ?GetDataByLatency@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEBA_NW4TriggerLatency@@_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAUReadResult@23@AEAPEAVTenant@23@@Z @ 0x1800581B8 (-GetDataByLatency@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEBA_NW4TriggerLatency@@_NAEBV-$ba.c)
 * Callees:
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800336B8 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetDataByRingBufferType@RingBufferEventStore@Diagnostics@Microsoft@@QEBA_NW4RingBufferType@23@AEAUReadResult@23@@Z @ 0x18003943C (-GetDataByRingBufferType@RingBufferEventStore@Diagnostics@Microsoft@@QEBA_NW4RingBufferType@23@A.c)
 *     ?LogEvent@BlackBox@Diagnostics@Microsoft@@QEAAXW4BBTrace@23@G_K1@Z @ 0x180094DCC (-LogEvent@BlackBox@Diagnostics@Microsoft@@QEAAXW4BBTrace@23@G_K1@Z.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::RingBufferEventStore::GetDataByLatency(__int64 a1, char a2, __int64 a3)
{
  struct _Mtx_internal_imp_t *v6; // rbx
  int v7; // eax
  int v8; // eax
  int v9; // eax
  int v10; // eax
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v6 = (struct _Mtx_internal_imp_t *)(a1 + 40);
  v7 = _Mtx_lock((_Mtx_t)(a1 + 40));
  if ( v7 )
    std::_Throw_C_error(v7);
  Microsoft::Diagnostics::BlackBox::LogEvent(&xmmword_18026E8A8, 1LL, (unsigned int)a2, 0LL, 0LL);
  if ( a2 )
  {
    if ( a2 == 1 )
    {
      Microsoft::Diagnostics::RingBufferEventStore::GetDataByRingBufferType(a1, 2LL, a3);
      v9 = _Mtx_unlock(v6);
      if ( v9 )
        std::_Throw_C_error(v9);
    }
    else if ( a2 == 2 )
    {
      Microsoft::Diagnostics::RingBufferEventStore::GetDataByRingBufferType(a1, 3LL, a3);
      v10 = _Mtx_unlock(v6);
      if ( v10 )
        std::_Throw_C_error(v10);
    }
    else
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0xBD,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\asimov\\ringbuffereventstore.cpp",
        (const char *)0x8000FFFFLL);
    }
  }
  else
  {
    if ( !(unsigned __int8)Microsoft::Diagnostics::RingBufferEventStore::GetDataByRingBufferType(a1, 1LL, a3) )
      Microsoft::Diagnostics::RingBufferEventStore::GetDataByRingBufferType(a1, 0LL, a3);
    v8 = _Mtx_unlock(v6);
    if ( v8 )
      std::_Throw_C_error(v8);
  }
}
