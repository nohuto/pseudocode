/*
 * XREFs of ?WideStringToMultiByteString@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@6@K@Z @ 0x180028CC0
 * Callers:
 *     ?CommitPreCompressBuffer@CRingBuffer@Diagnostics@Microsoft@@AEAAJ_NAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEBV?$vector@EV?$allocator@E@std@@@5@KW4StorageBufferType@@AEBV?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@KU?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@K@std@@@2@@5@@Z @ 0x180020D5C (-CommitPreCompressBuffer@CRingBuffer@Diagnostics@Microsoft@@AEAAJ_NAEBV-$basic_string@DU-$char_t.c)
 *     ?RegisterPushNotificationChannelWithOneSettings@CSettingsManager@Diagnostics@Microsoft@@AEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEA_N@Z @ 0x18002BACC (-RegisterPushNotificationChannelWithOneSettings@CSettingsManager@Diagnostics@Microsoft@@AEAAJAEB.c)
 *     ?UpdateForwardersFromSettings@CScenarioManager@Diagnostics@Microsoft@@SAJAEAV?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@2@@2@UCaseInsensitiveLessThanPredicate@String@Utils@Diagnostics@Microsoft@@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@2@@2@@std@@@2@@std@@AEAV?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@@std@@@2@@5@NAEAV?$set@U_GUID@@ULessGuid@@V?$allocator@U_GUID@@@std@@@5@@Z @ 0x180034CA8 (-UpdateForwardersFromSettings@CScenarioManager@Diagnostics@Microsoft@@SAJAEAV-$map@V-$basic_stri.c)
 *     ?AddRenderTimePartAFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVCAsimovSharedPartAState@23@AEAVCRingBufferEventStore@23@@Z @ 0x1800485C0 (-AddRenderTimePartAFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVCAsimovSharedPartAState@2.c)
 *     ?WriteStringToFile@FileSystem@Utils@Diagnostics@Microsoft@@SAJPEBGAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800DA264 (-WriteStringToFile@FileSystem@Utils@Diagnostics@Microsoft@@SAJPEBGAEBV-$basic_string@GU-$char_tr.c)
 *     ?GetIdentityProperty@CXTokenIdentityProvider@Diagnostics@Microsoft@@QEAA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@KAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@5@@Z @ 0x1800FC6A4 (-GetIdentityProperty@CXTokenIdentityProvider@Diagnostics@Microsoft@@QEAA-AV-$basic_string@DU-$ch.c)
 *     ?WriteBakedInSettingsFile@CSevilleTenant@Diagnostics@Microsoft@@AEAAXXZ @ 0x180163900 (-WriteBakedInSettingsFile@CSevilleTenant@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?FillBinaryBlobFromValueTypePairs@General@Utils@Diagnostics@Microsoft@@SAJAEBV?$vector@UValueTypePair@@V?$allocator@UValueTypePair@@@std@@@std@@PEAEKPEAV?$function@$$A6AJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z@6@@Z @ 0x18018A1B0 (-FillBinaryBlobFromValueTypePairs@General@Utils@Diagnostics@Microsoft@@SAJAEBV-$vector@UValueTyp.c)
 * Callees:
 *     ?_Copy@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAX_K@Z @ 0x180028A80 (-_Copy@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAX_K@Z.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 *     memset @ 0x180079ADE (memset.c)
 *     memcpy_0 @ 0x180088E58 (memcpy_0.c)
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800CFD90 (-Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

// Hidden C++ exception states: #wind=2
_QWORD *__fastcall Microsoft::Diagnostics::Utils::String::WideStringToMultiByteString(
        _QWORD *a1,
        const WCHAR *lpWideCharStr,
        UINT CodePage)
{
  LPCWCH v4; // rsi
  __int64 v6; // rax
  const WCHAR *v7; // r8
  int v8; // eax
  const char *v9; // r9
  size_t cbMultiByte; // rbp
  unsigned __int64 v11; // rcx
  LPSTR *v12; // rcx
  LPSTR *v13; // rax
  CHAR *lpMultiByteStr; // rcx
  __int64 v15; // rax
  const char *v16; // r9
  size_t v17; // rsi
  unsigned __int64 v18; // rdi
  LPSTR *v20; // rax
  LPSTR Src[2]; // [rsp+50h] [rbp-58h] BYREF
  size_t v22; // [rsp+60h] [rbp-48h]
  unsigned __int64 v23; // [rsp+68h] [rbp-40h]
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+0h]

  v4 = lpWideCharStr;
  v6 = *((_QWORD *)lpWideCharStr + 2);
  if ( !v6 )
  {
    a1[2] = 0LL;
    a1[3] = 15LL;
    *(_BYTE *)a1 = 0;
    return a1;
  }
  if ( *((_QWORD *)lpWideCharStr + 3) < 8uLL )
    v7 = lpWideCharStr;
  else
    v7 = *(const WCHAR **)lpWideCharStr;
  v8 = WideCharToMultiByte(CodePage, 0, v7, v6, 0LL, 0, 0LL, 0LL);
  cbMultiByte = v8;
  if ( v8 <= 0 )
  {
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0x375,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\common\\StringUtils.h",
      v9);
LABEL_30:
    std::_Xlength_error("string too long");
  }
  v22 = 0LL;
  v11 = 15LL;
  v23 = 15LL;
  LOBYTE(Src[0]) = 0;
  if ( v8 == -1LL )
    goto LABEL_30;
  if ( (unsigned __int64)v8 > 0xF )
  {
    std::string::_Copy((const void **)Src, v8);
    v11 = v23;
  }
  if ( cbMultiByte == 1 )
  {
    v20 = Src;
    if ( v11 >= 0x10 )
      v20 = (LPSTR *)Src[0];
    *(_BYTE *)v20 = 0;
  }
  else
  {
    if ( v11 < 0x10 )
      v12 = Src;
    else
      v12 = (LPSTR *)Src[0];
    memset(v12, 0, cbMultiByte);
  }
  v22 = cbMultiByte;
  if ( v23 < 0x10 )
    v13 = Src;
  else
    v13 = (LPSTR *)Src[0];
  *((_BYTE *)v13 + cbMultiByte) = 0;
  if ( v23 < 0x10 )
    lpMultiByteStr = (CHAR *)Src;
  else
    lpMultiByteStr = Src[0];
  v15 = *((_QWORD *)v4 + 2);
  if ( *((_QWORD *)v4 + 3) >= 8uLL )
    v4 = *(LPCWCH *)v4;
  if ( WideCharToMultiByte(CodePage, 0, v4, v15, lpMultiByteStr, cbMultiByte, 0LL, 0LL) <= 0 )
  {
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0x37A,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\common\\StringUtils.h",
      v16);
    JUMPOUT(0x1800A5C12LL);
  }
  a1[2] = 0LL;
  a1[3] = 15LL;
  *(_BYTE *)a1 = 0;
  v17 = v22;
  v18 = v23;
  if ( v23 < 0x10 )
    memcpy_0(a1, Src, v22 + 1);
  else
    *a1 = Src[0];
  a1[2] = v17;
  a1[3] = v18;
  return a1;
}
