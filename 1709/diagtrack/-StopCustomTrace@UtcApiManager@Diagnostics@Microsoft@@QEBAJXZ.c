/*
 * XREFs of ?StopCustomTrace@UtcApiManager@Diagnostics@Microsoft@@QEBAJXZ @ 0x1800AADA4
 * Callers:
 *     UtcApi_StopCustomTrace @ 0x18013E740 (UtcApi_StopCustomTrace.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180004324 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002DBFC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x1800326CC (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     _TlgKeywordOn @ 0x180034AA4 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180034AC8 (_TlgWrite.c)
 *     _lambda_0bfbea2ff2fc98e368dc3793bb0241d4_::operator() @ 0x1800A2300 (_lambda_0bfbea2ff2fc98e368dc3793bb0241d4_--operator().c)
 *     ?RemoveTrace@TraceManager@Diagnostics@Microsoft@@QEAAXW4TraceSlotType@23@AEBU_GUID@@_K_N@Z @ 0x1800A8C80 (-RemoveTrace@TraceManager@Diagnostics@Microsoft@@QEAAXW4TraceSlotType@23@AEBU_GUID@@_K_N@Z.c)
 *     ?StopSlotTrace@TraceManager@Diagnostics@Microsoft@@QEAAJW4TraceSlotType@23@AEBU_GUID@@1AEB_K@Z @ 0x1800AB084 (-StopSlotTrace@TraceManager@Diagnostics@Microsoft@@QEAAJW4TraceSlotType@23@AEBU_GUID@@1AEB_K@Z.c)
 *     ?GetOwnerScenarioId@TraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA?AU_GUID@@XZ @ 0x180109568 (-GetOwnerScenarioId@TraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA-AU_GUID@@XZ.c)
 *     ?GetOwnerTraceProfileHash@TraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA_KXZ @ 0x180109634 (-GetOwnerTraceProfileHash@TraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA_KXZ.c)
 */

__int64 __fastcall Microsoft::Diagnostics::UtcApiManager::StopCustomTrace(Microsoft::Diagnostics::UtcApiManager *this)
{
  __int64 result; // rax
  const char *v2; // r9
  __int64 v3; // rbx
  const struct _TlgProvider_t *v4; // rcx
  const GUID *v5; // r8
  const GUID *v6; // r9
  struct _GUID *OwnerScenarioId; // rax
  __int64 v8; // rcx
  __int64 v9; // rdx
  int v10; // eax
  unsigned int v11; // edi
  __int64 OwnerTraceProfileHash; // rax
  __int64 v13; // rdx
  __int64 v14; // r8
  int v15[2]; // [rsp+30h] [rbp-78h] BYREF
  _QWORD *v16; // [rsp+38h] [rbp-70h]
  char v17; // [rsp+40h] [rbp-68h]
  _QWORD v18[3]; // [rsp+48h] [rbp-60h] BYREF
  struct _GUID v19; // [rsp+60h] [rbp-48h] BYREF
  _BYTE pData[32]; // [rsp+70h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+0h]

  v18[2] = -2LL;
  try
  {
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_18026EAD8 + 1, 0LL, 0LL) )
    {
      v3 = (__int64)*(&xmmword_18026EAD8 + 1);
      if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x2000uLL) )
        TlgWrite(v4, &unk_1801E32B2, v5, v6, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
      v18[0] = *(_QWORD *)(v3 + 8);
      v18[1] = v3 + 184;
      v16 = v18;
      OwnerScenarioId = Microsoft::Diagnostics::TraceSlotSafeWrapper::GetOwnerScenarioId(
                          (Microsoft::Diagnostics::TraceSlotSafeWrapper *)v18,
                          &v19);
      v8 = *(_QWORD *)&OwnerScenarioId->Data1 - *(_QWORD *)&Microsoft::Diagnostics::UtcApiManager::k_customTraceId.Data1;
      if ( *(_QWORD *)&OwnerScenarioId->Data1 == *(_QWORD *)&Microsoft::Diagnostics::UtcApiManager::k_customTraceId.Data1 )
        v8 = *(_QWORD *)OwnerScenarioId->Data4 - *(_QWORD *)Microsoft::Diagnostics::UtcApiManager::k_customTraceId.Data4;
      if ( v8 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x996,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
          (const char *)0x87C5100DLL);
        v17 = 0;
        lambda_0bfbea2ff2fc98e368dc3793bb0241d4_::operator()();
        result = 2277838861LL;
      }
      else
      {
        *(_QWORD *)v15 = Microsoft::Diagnostics::TraceSlotSafeWrapper::GetOwnerTraceProfileHash((Microsoft::Diagnostics::TraceSlotSafeWrapper *)v18);
        v10 = Microsoft::Diagnostics::TraceManager::StopSlotTrace(
                v3,
                v9,
                &Microsoft::Diagnostics::UtcApiManager::k_customTraceId,
                &GUID_NULL,
                v15);
        v11 = v10;
        if ( v10 >= 0 )
        {
          OwnerTraceProfileHash = Microsoft::Diagnostics::TraceSlotSafeWrapper::GetOwnerTraceProfileHash((Microsoft::Diagnostics::TraceSlotSafeWrapper *)v18);
          Microsoft::Diagnostics::TraceManager::RemoveTrace(v3, v13, v14, OwnerTraceProfileHash);
          v17 = 0;
          lambda_0bfbea2ff2fc98e368dc3793bb0241d4_::operator()();
          result = 0LL;
        }
        else
        {
          wil::details::in1diag3::Return_Hr_NoOriginate(
            retaddr,
            (void *)0x98C,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
            (const char *)(unsigned int)v10);
          v17 = 0;
          lambda_0bfbea2ff2fc98e368dc3793bb0241d4_::operator()();
          result = v11;
        }
      }
    }
    else
    {
      result = wil::details::in1diag3::Return_Win32(
                 retaddr,
                 (void *)0x96F,
                 (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
                 (const char *)0x15);
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x99B,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
                           v2);
  }
  return result;
}
