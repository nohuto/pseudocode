/*
 * XREFs of ?MultiByteStringToWideString@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@6@K@Z @ 0x180032038
 * Callers:
 *     ??0CRingBuffer@Diagnostics@Microsoft@@QEAA@AEAVCHeartBeat@12@W4RingBufferType@12@KKKAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV?$vector@W4StorageBufferType@@V?$allocator@W4StorageBufferType@@@std@@@6@@Z @ 0x18002196C (--0CRingBuffer@Diagnostics@Microsoft@@QEAA@AEAVCHeartBeat@12@W4RingBufferType@12@KKKAEBV-$basic_.c)
 *     ?PersistEvent@CAsimovUploader@Diagnostics@Microsoft@@AEAAX$$QEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEBVIAsimovEvent@23@AEBU_GUID@@2V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@5@W4StorageBufferType@@PEAVCHeartBeat@23@AEAVCRingBufferEventStore@23@@Z @ 0x180022F00 (-PersistEvent@CAsimovUploader@Diagnostics@Microsoft@@AEAAX$$QEAV-$basic_string@DU-$char_traits@D.c)
 *     ?UploaderThreadProc@CAsimovUploader@Diagnostics@Microsoft@@AEAAXXZ @ 0x180024A40 (-UploaderThreadProc@CAsimovUploader@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?ParseSettingsPass@CSettingsManager@Diagnostics@Microsoft@@AEAAXAEBV?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@1@Z @ 0x18002E0D0 (-ParseSettingsPass@CSettingsManager@Diagnostics@Microsoft@@AEAAXAEBV-$basic_json@Vmap@std@@Vvect.c)
 *     ?ProcessSingleETLFile@CETWConsumer@Diagnostics@Microsoft@@AEAAJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180041A00 (-ProcessSingleETLFile@CETWConsumer@Diagnostics@Microsoft@@AEAAJV-$basic_string@GU-$char_traits@G.c)
 *     ?DeserializeUploadData@CRingBuffer@Diagnostics@Microsoft@@SAKPEBEKAEA_NAEAW4StorageBufferType@@AEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAV?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@KU?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@K@std@@@2@@6@AEAV?$vector@EV?$allocator@E@std@@@6@AEAK@Z @ 0x18005C074 (-DeserializeUploadData@CRingBuffer@Diagnostics@Microsoft@@SAKPEBEKAEA_NAEAW4StorageBufferType@@A.c)
 *     ?ParseVortexResponse@CAsimovUploader@Diagnostics@Microsoft@@CAXAEAVCHttpRequest@@AEAK1@Z @ 0x18006A774 (-ParseVortexResponse@CAsimovUploader@Diagnostics@Microsoft@@CAXAEAVCHttpRequest@@AEAK1@Z.c)
 *     ?ReadLinesFromFile@FileSystem@Utils@Diagnostics@Microsoft@@SAJPEBGAEAV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@@Z @ 0x18006F0C8 (-ReadLinesFromFile@FileSystem@Utils@Diagnostics@Microsoft@@SAJPEBGAEAV-$vector@V-$basic_string@G.c)
 *     ?Execute@CCreateSifActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEBVCScenarioInst@23@PEAVCWideStringStream@23@AEAVEscalationWorkItemState@23@@Z @ 0x180085690 (-Execute@CCreateSifActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string@GU-$char_traits@G@std@@.c)
 *     ?ProcessPushNotification@CSettingsManager@Diagnostics@Microsoft@@AEAAJAEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x1800F0678 (-ProcessPushNotification@CSettingsManager@Diagnostics@Microsoft@@AEAAJAEAV-$basic_string@DU-$cha.c)
 *     ?WriteInFlightScenarioToFile@CScenarioInst@Diagnostics@Microsoft@@QEBAJPEBG@Z @ 0x180115BE8 (-WriteInFlightScenarioToFile@CScenarioInst@Diagnostics@Microsoft@@QEBAJPEBG@Z.c)
 *     ?GetTraceBufferSizeBytes@CTracer@Diagnostics@Microsoft@@QEBAJAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAK@Z @ 0x180151DE4 (-GetTraceBufferSizeBytes@CTracer@Diagnostics@Microsoft@@QEBAJAEBV-$basic_string@DU-$char_traits@.c)
 *     ?StartTracingImpl@CTracer@Diagnostics@Microsoft@@AEAAJAEBUWprDecodedTraceProfile@23@_NAEA_N@Z @ 0x1801529DC (-StartTracingImpl@CTracer@Diagnostics@Microsoft@@AEAAJAEBUWprDecodedTraceProfile@23@_NAEA_N@Z.c)
 *     ?ToString@CCreateSifActionDef@Diagnostics@Microsoft@@UEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x1801900E0 (-ToString@CCreateSifActionDef@Diagnostics@Microsoft@@UEBA-AV-$basic_string@GU-$char_traits@G@std.c)
 * Callees:
 *     ?_Copy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_K@Z @ 0x180046370 (-_Copy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_K@Z.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 *     memcpy_0 @ 0x180088E58 (memcpy_0.c)
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800CFD90 (-Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

// Hidden C++ exception states: #wind=2
_QWORD *__fastcall Microsoft::Diagnostics::Utils::String::MultiByteStringToWideString(
        _QWORD *a1,
        LPCCH lpMultiByteStr,
        UINT CodePage)
{
  LPCCH v4; // rsi
  const CHAR *v6; // r8
  int v7; // eax
  const char *v8; // r9
  __int64 cchWideChar; // r12
  unsigned __int64 v10; // rcx
  LPWSTR *v11; // rdi
  __int64 i; // rcx
  LPWSTR *v13; // rax
  WCHAR *lpWideCharStr; // rax
  __int64 v15; // rcx
  const char *v16; // r9
  __int64 v17; // rdi
  unsigned __int64 v18; // rsi
  LPWSTR *v20; // rax
  LPWSTR Src[2]; // [rsp+40h] [rbp-30h] BYREF
  __int64 v22; // [rsp+50h] [rbp-20h]
  unsigned __int64 v23; // [rsp+58h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+38h]

  v4 = lpMultiByteStr;
  if ( !*((_QWORD *)lpMultiByteStr + 2) )
  {
    a1[2] = 0LL;
    a1[3] = 7LL;
    *(_WORD *)a1 = 0;
    return a1;
  }
  if ( *((_QWORD *)lpMultiByteStr + 3) < 0x10uLL )
    v6 = lpMultiByteStr;
  else
    v6 = *(const CHAR **)lpMultiByteStr;
  v7 = MultiByteToWideChar(CodePage, 0, v6, *((_DWORD *)lpMultiByteStr + 4), 0LL, 0);
  cchWideChar = v7;
  if ( v7 <= 0 )
  {
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0x357,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\common\\StringUtils.h",
      v8);
LABEL_34:
    std::_Xlength_error("string too long");
  }
  v22 = 0LL;
  v10 = 7LL;
  v23 = 7LL;
  LOWORD(Src[0]) = 0;
  if ( v7 == -1LL )
    goto LABEL_34;
  if ( (unsigned __int64)v7 > 7 )
  {
    std::wstring::_Copy(Src);
    v10 = v23;
  }
  if ( cchWideChar == 1 )
  {
    v20 = Src;
    if ( v10 >= 8 )
      v20 = (LPWSTR *)Src[0];
    *(_WORD *)v20 = 0;
  }
  else
  {
    v11 = Src;
    if ( v10 >= 8 )
      v11 = (LPWSTR *)Src[0];
    if ( !(_DWORD)cchWideChar )
      goto LABEL_16;
    for ( i = cchWideChar; i; --i )
    {
      *(_WORD *)v11 = 0;
      v11 = (LPWSTR *)((char *)v11 + 2);
    }
  }
  v10 = v23;
LABEL_16:
  v22 = cchWideChar;
  v13 = Src;
  if ( v10 >= 8 )
    v13 = (LPWSTR *)Src[0];
  *((_WORD *)v13 + cchWideChar) = 0;
  lpWideCharStr = (WCHAR *)Src;
  if ( v23 >= 8 )
    lpWideCharStr = Src[0];
  v15 = *((_QWORD *)v4 + 2);
  if ( *((_QWORD *)v4 + 3) >= 0x10uLL )
    v4 = *(LPCCH *)v4;
  if ( MultiByteToWideChar(CodePage, 0, v4, v15, lpWideCharStr, cchWideChar) <= 0 )
  {
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0x35C,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\common\\StringUtils.h",
      v16);
    __debugbreak();
  }
  a1[2] = 0LL;
  a1[3] = 7LL;
  *(_WORD *)a1 = 0;
  v17 = v22;
  v18 = v23;
  if ( v23 < 8 )
    memcpy_0(a1, Src, 2 * v22 + 2);
  else
    *a1 = Src[0];
  a1[2] = v17;
  a1[3] = v18;
  return a1;
}
