/*
 * XREFs of ?FlushPreCompressBuffers@CRingBufferEventStore@Diagnostics@Microsoft@@QEAAXW4TriggerLatency@@@Z @ 0x18000D898
 * Callers:
 *     ?FlushPreCompressBuffers@CAsimovUploader@Diagnostics@Microsoft@@AEAAXW4TriggerLatency@@@Z @ 0x18000B444 (-FlushPreCompressBuffers@CAsimovUploader@Diagnostics@Microsoft@@AEAAXW4TriggerLatency@@@Z.c)
 * Callees:
 *     ?FlushPreCompressBuffers@CRingBufferEventStore@Diagnostics@Microsoft@@QEAAXW4RingBufferType@23@@Z @ 0x18000D7F4 (-FlushPreCompressBuffers@CRingBufferEventStore@Diagnostics@Microsoft@@QEAAXW4RingBufferType@23@@.c)
 *     ?_Check_C_return@std@@YAHH@Z @ 0x18000ED98 (-_Check_C_return@std@@YAHH@Z.c)
 *     ?LogEvent@CBlackBox@Diagnostics@Microsoft@@QEAAXW4BBTrace@23@G_K1@Z @ 0x180019580 (-LogEvent@CBlackBox@Diagnostics@Microsoft@@QEAAXW4BBTrace@23@G_K1@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180040214 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 *     _TlgWrite @ 0x180082C68 (_TlgWrite.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::CRingBufferEventStore::FlushPreCompressBuffers(__int64 a1, char a2)
{
  int v2; // esi
  struct _Mtx_internal_imp_t *v4; // rbx
  int v5; // eax
  const GUID *v6; // r8
  const GUID *v7; // r9
  const char *v8; // r9
  int v9; // eax
  unsigned int v11; // edx
  int cData; // [rsp+20h] [rbp-68h]
  int v13; // [rsp+30h] [rbp-58h] BYREF
  struct _Mtx_internal_imp_t *v14; // [rsp+38h] [rbp-50h]
  __int64 v15; // [rsp+40h] [rbp-48h]
  _BYTE pData[32]; // [rsp+48h] [rbp-40h] BYREF
  int *v17; // [rsp+68h] [rbp-20h]
  int v18; // [rsp+70h] [rbp-18h]
  int v19; // [rsp+74h] [rbp-14h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]

  v15 = -2LL;
  v2 = a2;
  v4 = (struct _Mtx_internal_imp_t *)(a1 + 40);
  v14 = (struct _Mtx_internal_imp_t *)(a1 + 40);
  v5 = _Mtx_lock((_Mtx_t)(a1 + 40));
  std::_Check_C_return(v5);
  cData = 0;
  Microsoft::Diagnostics::CBlackBox::LogEvent(&xmmword_1801CEDE0, 3LL, (unsigned __int16)v2, 0LL);
  if ( (unsigned int)hProvider > 4
    && (qword_1801CD860 & 0x100000) != 0
    && (qword_1801CD868 & 0x100000) == qword_1801CD868 )
  {
    v13 = v2;
    v17 = &v13;
    v18 = 4;
    v19 = 0;
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_180169A6F, v6, v7, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  try
  {
    if ( (_BYTE)v2 )
    {
      if ( (_BYTE)v2 != 1 )
      {
        if ( (_BYTE)v2 != 2 )
        {
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            (void *)0x2C9,
            (unsigned int)"onecore\\base\\telemetry\\utc\\service\\asimov\\ringbuffereventstore.cpp",
            (const char *)0x8000FFFFLL,
            cData);
          JUMPOUT(0x18006361CLL);
        }
        Microsoft::Diagnostics::CRingBufferEventStore::FlushPreCompressBuffers(a1, 3u);
        goto LABEL_18;
      }
      v11 = 2;
    }
    else
    {
      Microsoft::Diagnostics::CRingBufferEventStore::FlushPreCompressBuffers(a1, 1u);
      v11 = 0;
    }
    Microsoft::Diagnostics::CRingBufferEventStore::FlushPreCompressBuffers(a1, v11);
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x2CC,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\asimov\\ringbuffereventstore.cpp",
      v8);
    v4 = v14;
  }
LABEL_18:
  v9 = _Mtx_unlock(v4);
  return std::_Check_C_return(v9);
}
