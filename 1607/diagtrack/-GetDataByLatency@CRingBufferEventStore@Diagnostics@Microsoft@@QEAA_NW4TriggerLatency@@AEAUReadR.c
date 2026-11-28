/*
 * XREFs of ?GetDataByLatency@CRingBufferEventStore@Diagnostics@Microsoft@@QEAA_NW4TriggerLatency@@AEAUReadResult@23@@Z @ 0x18000DE04
 * Callers:
 *     ?GetDataByLatency@CAsimovUploader@Diagnostics@Microsoft@@AEAA_NW4TriggerLatency@@_NAEAUReadResult@23@AEA_N@Z @ 0x18000B31C (-GetDataByLatency@CAsimovUploader@Diagnostics@Microsoft@@AEAA_NW4TriggerLatency@@_NAEAUReadResul.c)
 * Callees:
 *     ?GetDataByRingBufferType@CRingBufferEventStore@Diagnostics@Microsoft@@QEAA_NW4RingBufferType@23@AEAUReadResult@23@@Z @ 0x18000DD54 (-GetDataByRingBufferType@CRingBufferEventStore@Diagnostics@Microsoft@@QEAA_NW4RingBufferType@23@.c)
 *     ?_Check_C_return@std@@YAHH@Z @ 0x18000ED98 (-_Check_C_return@std@@YAHH@Z.c)
 *     ?LogEvent@CBlackBox@Diagnostics@Microsoft@@QEAAXW4BBTrace@23@G_K1@Z @ 0x180019580 (-LogEvent@CBlackBox@Diagnostics@Microsoft@@QEAAXW4BBTrace@23@G_K1@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180040214 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

// Hidden C++ exception states: #wind=4
char __fastcall Microsoft::Diagnostics::CRingBufferEventStore::GetDataByLatency(
        __int64 a1,
        char a2,
        struct Microsoft::Diagnostics::ReadResult *a3)
{
  unsigned __int16 v4; // di
  struct _Mtx_internal_imp_t *v6; // rbx
  int v7; // eax
  char DataByRingBufferType; // di
  int v9; // eax
  int v11; // eax
  int v12; // eax
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v4 = a2;
  v6 = (struct _Mtx_internal_imp_t *)(a1 + 40);
  v7 = _Mtx_lock((_Mtx_t)(a1 + 40));
  std::_Check_C_return(v7);
  Microsoft::Diagnostics::CBlackBox::LogEvent(&xmmword_1801CEDE0, 1LL, v4, 0LL);
  if ( (_BYTE)v4 )
  {
    if ( (_BYTE)v4 == 1 )
    {
      DataByRingBufferType = Microsoft::Diagnostics::CRingBufferEventStore::GetDataByRingBufferType(a1, 2u, a3);
      v12 = _Mtx_unlock(v6);
      std::_Check_C_return(v12);
    }
    else
    {
      if ( (_BYTE)v4 != 2 )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0xCA,
          (unsigned int)"onecore\\base\\telemetry\\utc\\service\\asimov\\ringbuffereventstore.cpp",
          (const char *)0x8000FFFFLL,
          0);
        __debugbreak();
      }
      DataByRingBufferType = Microsoft::Diagnostics::CRingBufferEventStore::GetDataByRingBufferType(a1, 3u, a3);
      v11 = _Mtx_unlock(v6);
      std::_Check_C_return(v11);
    }
  }
  else
  {
    DataByRingBufferType = Microsoft::Diagnostics::CRingBufferEventStore::GetDataByRingBufferType(a1, 1u, a3);
    if ( !DataByRingBufferType )
      DataByRingBufferType = Microsoft::Diagnostics::CRingBufferEventStore::GetDataByRingBufferType(a1, 0, a3);
    v9 = _Mtx_unlock(v6);
    std::_Check_C_return(v9);
  }
  return DataByRingBufferType;
}
