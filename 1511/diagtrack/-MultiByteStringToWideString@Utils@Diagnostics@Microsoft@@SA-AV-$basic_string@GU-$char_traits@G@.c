/*
 * XREFs of ?MultiByteStringToWideString@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@5@K@Z @ 0x18001E85C
 * Callers:
 *     ?UploaderThreadProc@CAsimovUploader@Diagnostics@Microsoft@@AEAAXXZ @ 0x18001B224 (-UploaderThreadProc@CAsimovUploader@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?WriteEventToDatabase@CAsimovUploader@Diagnostics@Microsoft@@AEAA_N$$QEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4TriggerLatency@@W4TriggerPersistence@@@Z @ 0x18003FD3C (-WriteEventToDatabase@CAsimovUploader@Diagnostics@Microsoft@@AEAA_N$$QEAV-$basic_string@DU-$char.c)
 *     ?PersistEvent@CAsimovUploader@Diagnostics@Microsoft@@AEAAX$$QEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4TriggerLatency@@W4TriggerPersistence@@@Z @ 0x18004003C (-PersistEvent@CAsimovUploader@Diagnostics@Microsoft@@AEAAX$$QEAV-$basic_string@DU-$char_traits@D.c)
 *     ?DecodeStringFromBase64@Utils@Diagnostics@Microsoft@@SAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180071C64 (-DecodeStringFromBase64@Utils@Diagnostics@Microsoft@@SAJAEAV-$basic_string@GU-$char_traits@G@std.c)
 *     ?UploadBufferAndCalculateWaitTime@CAsimovUploader@Diagnostics@Microsoft@@AEAAK_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV?$vector@EV?$allocator@E@std@@@5@KW4NetworkCost@@0AEA_N@Z @ 0x1800D1A48 (-UploadBufferAndCalculateWaitTime@CAsimovUploader@Diagnostics@Microsoft@@AEAAK_NAEBV-$basic_stri.c)
 *     ?WriteInFlightScenarioToFile@CInFlightScenario@Diagnostics@Microsoft@@QEAAJPEBG@Z @ 0x1800D465C (-WriteInFlightScenarioToFile@CInFlightScenario@Diagnostics@Microsoft@@QEAAJPEBG@Z.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@_KG@Z @ 0x18002EA64 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@_KG@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@$$QEAV01@@Z @ 0x180037F44 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@$$QEAV01@@Z.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18004EAB0 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     __security_check_cookie @ 0x180089D40 (__security_check_cookie.c)
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800B8664 (-Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::Utils::MultiByteStringToWideString(__int64 a1, __int64 *a2)
{
  const CHAR *v2; // rdi
  const CHAR *v4; // r8
  int v5; // eax
  int cchWideChar; // esi
  WCHAR *lpWideCharStr; // rax
  __int64 v8; // rcx
  const char *v9; // r9
  __int64 v10; // rdx
  LPWSTR v12[4]; // [rsp+40h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]

  v2 = (const CHAR *)a2;
  if ( a2[2] )
  {
    if ( (unsigned __int64)a2[3] < 0x10 )
      v4 = (const CHAR *)a2;
    else
      v4 = (const CHAR *)*a2;
    v5 = MultiByteToWideChar(0xFDE9u, 0, v4, *((_DWORD *)a2 + 4), 0LL, 0);
    cchWideChar = v5;
    if ( v5 <= 0 )
    {
      wil::details::in1diag3::Throw_GetLastError(
        retaddr,
        (void *)0x10FF,
        (unsigned int)"base\\diagnosis\\diagtrack\\include\\Utils.h",
        (const char *)retaddr);
      __debugbreak();
    }
    std::wstring::wstring(v12, v5, 0LL);
    lpWideCharStr = (WCHAR *)v12;
    if ( v12[3] >= (LPWSTR)8 )
      lpWideCharStr = v12[0];
    v8 = *((_QWORD *)v2 + 2);
    if ( *((_QWORD *)v2 + 3) >= 0x10uLL )
      v2 = *(const CHAR **)v2;
    if ( MultiByteToWideChar(0xFDE9u, 0, v2, v8, lpWideCharStr, cchWideChar) <= 0 )
    {
      wil::details::in1diag3::Throw_GetLastError(
        retaddr,
        (void *)0x1104,
        (unsigned int)"base\\diagnosis\\diagtrack\\include\\Utils.h",
        v9);
      __debugbreak();
    }
    std::wstring::wstring(a1, v12);
    LOBYTE(v10) = 1;
    std::wstring::_Tidy(v12, v10, 0LL);
  }
  else
  {
    *(_QWORD *)(a1 + 24) = 7LL;
    *(_QWORD *)(a1 + 16) = 0LL;
    *(_WORD *)a1 = 0;
  }
  return a1;
}
