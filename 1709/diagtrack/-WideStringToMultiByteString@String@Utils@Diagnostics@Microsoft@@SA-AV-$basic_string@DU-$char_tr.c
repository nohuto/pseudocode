/*
 * XREFs of ?WideStringToMultiByteString@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@6@K@Z @ 0x180042054
 * Callers:
 *     ?CommitPreCompressBuffer@RingBuffer@Diagnostics@Microsoft@@AEAAJ_NAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEBV?$vector@EV?$allocator@E@std@@@5@KW4StorageBufferType@@AEBV?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@KU?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@K@std@@@2@@5@@Z @ 0x18003FB5C (-CommitPreCompressBuffer@RingBuffer@Diagnostics@Microsoft@@AEAAJ_NAEBV-$basic_string@DU-$char_tr.c)
 *     ?AddRenderTimePartAFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVAsimovSharedPartAState@23@AEAVRingBufferEventStore@23@@Z @ 0x18004AE38 (-AddRenderTimePartAFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVAsimovSharedPartAState@23.c)
 *     ?AddUserIdentifier@IAsimovEvent@Diagnostics@Microsoft@@AEAAXW4UserIdentityType@23@AEAVRingBufferEventStore@23@VJsonConstIterator@@@Z @ 0x18004C628 (-AddUserIdentifier@IAsimovEvent@Diagnostics@Microsoft@@AEAAXW4UserIdentityType@23@AEAVRingBuffer.c)
 *     ?WriteStringToFile@FileSystem@Utils@Diagnostics@Microsoft@@SAJPEBGAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800606C8 (-WriteStringToFile@FileSystem@Utils@Diagnostics@Microsoft@@SAJPEBGAEBV-$basic_string@GU-$char_tr.c)
 *     ?RegisterPushNotificationChannelWithOneSettings@SettingsManager@Diagnostics@Microsoft@@AEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEA_N@Z @ 0x18008C638 (-RegisterPushNotificationChannelWithOneSettings@SettingsManager@Diagnostics@Microsoft@@AEAAJAEBV.c)
 *     ?UpdateForwardersFromSettings@ScenarioManager@Diagnostics@Microsoft@@SAJAEAV?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@2@@2@UCaseInsensitiveLessThanPredicate@String@Utils@Diagnostics@Microsoft@@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@2@@2@@std@@@2@@std@@AEAV?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@@std@@@2@@5@NAEAV?$set@U_GUID@@ULessGuid@@V?$allocator@U_GUID@@@std@@@5@@Z @ 0x1800CB018 (-UpdateForwardersFromSettings@ScenarioManager@Diagnostics@Microsoft@@SAJAEAV-$map@V-$basic_strin.c)
 *     ?WriteBakedInSettingsFile@SevilleTenant@Diagnostics@Microsoft@@AEAAXXZ @ 0x180141E48 (-WriteBakedInSettingsFile@SevilleTenant@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?DoPersistEvent@EventTranscriptManager@Diagnostics@Microsoft@@AEAAXAEBUPersistEventWorkItem@123@@Z @ 0x18016B76C (-DoPersistEvent@EventTranscriptManager@Diagnostics@Microsoft@@AEAAXAEBUPersistEventWorkItem@123@.c)
 *     ?InitializeStore@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x18016C6A8 (-InitializeStore@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?FillBinaryBlobFromValueTypePairs@General@Utils@Diagnostics@Microsoft@@SAJAEBV?$vector@UValueTypePair@@V?$allocator@UValueTypePair@@@std@@@std@@PEAEKPEAV?$function@$$A6AJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z@6@@Z @ 0x18019AD5C (-FillBinaryBlobFromValueTypePairs@General@Utils@Diagnostics@Microsoft@@SAJAEBV-$vector@UValueTyp.c)
 * Callees:
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     ?_Tidy_deallocate@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAXXZ @ 0x180029E40 (-_Tidy_deallocate@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAXXZ.c)
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180033A24 (-Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@_KD@Z @ 0x18003EE00 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@_KD@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::Utils::String::WideStringToMultiByteString(__int64 a1, __int64 *a2, UINT a3)
{
  const WCHAR *v4; // rdi
  const WCHAR *v6; // r8
  int v7; // eax
  int cbMultiByte; // esi
  CHAR *lpMultiByteStr; // rax
  __int64 v10; // rcx
  const char *v11; // r9
  LPSTR v13[2]; // [rsp+48h] [rbp-50h] BYREF
  __m128i si128; // [rsp+58h] [rbp-40h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]

  v4 = (const WCHAR *)a2;
  if ( a2[2] )
  {
    v6 = (const WCHAR *)a2;
    if ( (unsigned __int64)a2[3] >= 8 )
      v6 = (const WCHAR *)*a2;
    v7 = WideCharToMultiByte(a3, 0, v6, *((_DWORD *)a2 + 4), 0LL, 0, 0LL, 0LL);
    cbMultiByte = v7;
    if ( v7 <= 0 )
    {
      wil::details::in1diag3::Throw_GetLastError(
        retaddr,
        (void *)0x3B8,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\StringUtils.h",
        (const char *)retaddr);
      __debugbreak();
    }
    std::string::string(v13, v7);
    lpMultiByteStr = (CHAR *)v13;
    if ( si128.m128i_i64[1] >= 0x10uLL )
      lpMultiByteStr = v13[0];
    v10 = *((_QWORD *)v4 + 2);
    if ( *((_QWORD *)v4 + 3) >= 8uLL )
      v4 = *(const WCHAR **)v4;
    if ( WideCharToMultiByte(a3, 0, v4, v10, lpMultiByteStr, cbMultiByte, 0LL, 0LL) <= 0 )
    {
      wil::details::in1diag3::Throw_GetLastError(
        retaddr,
        (void *)0x3BD,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\StringUtils.h",
        v11);
      __debugbreak();
    }
    *(_OWORD *)a1 = *(_OWORD *)v13;
    *(__m128i *)(a1 + 16) = si128;
    si128 = _mm_load_si128((const __m128i *)&_xmm);
    LOBYTE(v13[0]) = 0;
    std::string::_Tidy_deallocate((__int64)v13);
  }
  else
  {
    *(_QWORD *)(a1 + 16) = 0LL;
    *(_QWORD *)(a1 + 24) = 15LL;
    *(_BYTE *)a1 = 0;
  }
  return a1;
}
