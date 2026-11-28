/*
 * XREFs of ?WideStringToMultiByteString@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@5@K@Z @ 0x180021600
 * Callers:
 *     ?AddRenderTimePartAFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVCAsimovSharedPartAState@23@@Z @ 0x18002B420 (-AddRenderTimePartAFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVCAsimovSharedPartAState@2.c)
 *     ?UpdateForwardersFromSettings@CScenarioManager@Diagnostics@Microsoft@@AEAAJAEAV?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@2@@2@UCaseInsensitiveLessThanPredicate@Utils@Diagnostics@Microsoft@@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@2@@2@@std@@@2@@std@@AEAV?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@@std@@@2@@5@@Z @ 0x180030888 (-UpdateForwardersFromSettings@CScenarioManager@Diagnostics@Microsoft@@AEAAJAEAV-$map@V-$basic_st.c)
 *     ?RegisterPushNotificationChannelWithOneSettings@CSettingsManager@Diagnostics@Microsoft@@AEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEA_N@Z @ 0x1800A5ADC (-RegisterPushNotificationChannelWithOneSettings@CSettingsManager@Diagnostics@Microsoft@@AEAAJAEB.c)
 *     ?WriteStringToFile@Utils@Diagnostics@Microsoft@@SAJPEBGAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800AA0BC (-WriteStringToFile@Utils@Diagnostics@Microsoft@@SAJPEBGAEBV-$basic_string@GU-$char_traits@G@std@.c)
 *     ?GetIdentityProperty@CXTokenIdentityProvider@Diagnostics@Microsoft@@QEAA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@KAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@5@@Z @ 0x1800AE934 (-GetIdentityProperty@CXTokenIdentityProvider@Diagnostics@Microsoft@@QEAA-AV-$basic_string@DU-$ch.c)
 *     ?WriteBakedInSettingsFile@CSevilleManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800B1008 (-WriteBakedInSettingsFile@CSevilleManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?LoadScenarioFromString@CScenarioStorageXmlFile@Diagnostics@Microsoft@@AEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAV?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@5@@Z @ 0x1800CE1D4 (-LoadScenarioFromString@CScenarioStorageXmlFile@Diagnostics@Microsoft@@AEAAJAEBV-$basic_string@G.c)
 *     ?FillBinaryBlobFromValueTypePairs@Utils@Diagnostics@Microsoft@@SAJAEBV?$vector@UValueTypePair@@V?$allocator@UValueTypePair@@@std@@@std@@PEAEKPEAV?$function@$$A6AJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z@5@@Z @ 0x1801306A0 (-FillBinaryBlobFromValueTypePairs@Utils@Diagnostics@Microsoft@@SAJAEBV-$vector@UValueTypePair@@V.c)
 * Callees:
 *     ?_Copy@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAX_K0@Z @ 0x1800218B0 (-_Copy@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAX_K0@Z.c)
 *     ?_Tidy@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAX_N_K@Z @ 0x180021EE0 (-_Tidy@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAX_N_K@Z.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 *     memset @ 0x18005187C (memset.c)
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18005283C (-Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall Microsoft::Diagnostics::Utils::WideStringToMultiByteString(
        _QWORD *a1,
        const WCHAR *lpWideCharStr,
        UINT CodePage)
{
  LPCWCH v4; // rsi
  __int64 v6; // rax
  const WCHAR *v7; // r8
  int v8; // eax
  const char *v9; // r9
  size_t cbMultiByte; // r14
  unsigned __int64 v11; // rcx
  LPSTR *v12; // rcx
  LPSTR *v13; // rax
  CHAR *lpMultiByteStr; // rcx
  __int64 v15; // rax
  __int64 v16; // rdx
  const char *v17; // r9
  _BYTE *v18; // rax
  unsigned __int64 v19; // rcx
  LPSTR *v21; // rax
  LPSTR Src[2]; // [rsp+50h] [rbp-30h] BYREF
  size_t v23; // [rsp+60h] [rbp-20h]
  unsigned __int64 v24; // [rsp+68h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+38h]

  v4 = lpWideCharStr;
  v6 = *((_QWORD *)lpWideCharStr + 2);
  if ( v6 )
  {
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
        (void *)0x15A0,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\common\\Utils.h",
        v9);
      __debugbreak();
    }
    v11 = 15LL;
    v24 = 15LL;
    v23 = 0LL;
    LOBYTE(Src[0]) = 0;
    if ( v8 == -1LL )
      std::_Xlength_error("string too long");
    if ( (unsigned __int64)v8 > 0xF )
    {
      std::string::_Copy(Src);
      v11 = v24;
    }
    if ( cbMultiByte == 1 )
    {
      v21 = Src;
      if ( v11 >= 0x10 )
        v21 = (LPSTR *)Src[0];
      *(_BYTE *)v21 = 0;
    }
    else
    {
      if ( v11 < 0x10 )
        v12 = Src;
      else
        v12 = (LPSTR *)Src[0];
      memset(v12, 0, cbMultiByte);
    }
    v23 = cbMultiByte;
    if ( v24 < 0x10 )
      v13 = Src;
    else
      v13 = (LPSTR *)Src[0];
    *((_BYTE *)v13 + cbMultiByte) = 0;
    if ( v24 < 0x10 )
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
        (void *)0x15A5,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\common\\Utils.h",
        v17);
      __debugbreak();
    }
    a1[3] = 15LL;
    a1[2] = 0LL;
    if ( a1[3] >= 0x10uLL )
      v18 = (_BYTE *)*a1;
    else
      v18 = a1;
    *v18 = 0;
    v19 = v24;
    if ( v24 < 0x10 )
    {
      if ( v23 != -1LL )
      {
        memmove(a1, Src, v23 + 1);
        v19 = v24;
      }
    }
    else
    {
      *a1 = Src[0];
      Src[0] = 0LL;
    }
    a1[2] = v23;
    a1[3] = v19;
    v24 = 15LL;
    v23 = 0LL;
    LOBYTE(Src[0]) = 0;
    LOBYTE(v16) = 1;
    std::string::_Tidy(Src, v16, 0LL);
  }
  else
  {
    a1[3] = 15LL;
    a1[2] = 0LL;
    *(_BYTE *)a1 = 0;
  }
  return a1;
}
