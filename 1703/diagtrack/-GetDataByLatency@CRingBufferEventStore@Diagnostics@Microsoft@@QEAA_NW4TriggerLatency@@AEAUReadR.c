/*
 * XREFs of ?GetDataByLatency@CRingBufferEventStore@Diagnostics@Microsoft@@QEAA_NW4TriggerLatency@@AEAUReadResult@23@@Z @ 0x180020804
 * Callers:
 *     ?GetDataByLatency@CAsimovUploader@Diagnostics@Microsoft@@AEBA_NW4TriggerLatency@@_NAEAUReadResult@23@AEAPEAVCTenant@23@@Z @ 0x180022C40 (-GetDataByLatency@CAsimovUploader@Diagnostics@Microsoft@@AEBA_NW4TriggerLatency@@_NAEAUReadResul.c)
 *     _lambda_83399e8505119993f23d548de3e75e72_::operator() @ 0x18005ED84 (_lambda_83399e8505119993f23d548de3e75e72_--operator().c)
 * Callees:
 *     ?LogEvent@CBlackBox@Diagnostics@Microsoft@@QEAAXW4BBTrace@23@G_K1@Z @ 0x18001E43C (-LogEvent@CBlackBox@Diagnostics@Microsoft@@QEAAXW4BBTrace@23@G_K1@Z.c)
 *     ?GetDataByRingBufferType@CRingBufferEventStore@Diagnostics@Microsoft@@QEBA_NW4RingBufferType@23@AEAUReadResult@23@@Z @ 0x180020758 (-GetDataByRingBufferType@CRingBufferEventStore@Diagnostics@Microsoft@@QEBA_NW4RingBufferType@23@.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D1110 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

// Hidden C++ exception states: #wind=2
char __fastcall Microsoft::Diagnostics::CRingBufferEventStore::GetDataByLatency(
        __int64 a1,
        char a2,
        struct Microsoft::Diagnostics::ReadResult *a3)
{
  struct _Mtx_internal_imp_t *v6; // rbx
  int v7; // eax
  char DataByRingBufferType; // di
  int v9; // eax
  int v11; // eax
  int v12; // [rsp+20h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v6 = (struct _Mtx_internal_imp_t *)(a1 + 40);
  v7 = _Mtx_lock((_Mtx_t)(a1 + 40));
  if ( v7 )
    std::_Throw_C_error(v7);
  Microsoft::Diagnostics::CBlackBox::LogEvent((__int64)&qword_18024C300, 1, a2, 0LL, 0LL);
  if ( a2 )
  {
    if ( a2 == 1 )
    {
      DataByRingBufferType = Microsoft::Diagnostics::CRingBufferEventStore::GetDataByRingBufferType(a1, 2u, a3);
      v11 = _Mtx_unlock(v6);
      if ( v11 )
        std::_Throw_C_error(v11);
    }
    else
    {
      if ( a2 != 2 )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0xC8,
          (unsigned int)"onecore\\base\\telemetry\\utc\\service\\asimov\\ringbuffereventstore.cpp",
          (const char *)0x8000FFFFLL,
          v12);
        JUMPOUT(0x1800A259ALL);
      }
      DataByRingBufferType = Microsoft::Diagnostics::CRingBufferEventStore::GetDataByRingBufferType(a1, 3u, a3);
      v9 = _Mtx_unlock(v6);
      if ( v9 )
        goto LABEL_7;
    }
  }
  else
  {
    DataByRingBufferType = Microsoft::Diagnostics::CRingBufferEventStore::GetDataByRingBufferType(a1, 1u, a3);
    if ( !DataByRingBufferType )
      DataByRingBufferType = Microsoft::Diagnostics::CRingBufferEventStore::GetDataByRingBufferType(a1, 0, a3);
    v9 = _Mtx_unlock(v6);
    if ( v9 )
LABEL_7:
      std::_Throw_C_error(v9);
  }
  return DataByRingBufferType;
}
