/*
 * XREFs of ?GetWindowsTemporaryPath@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x1800965A8
 * Callers:
 *     ?CopyDirectory@Utils@Diagnostics@Microsoft@@SAJPEBG0PEAU_SECURITY_ATTRIBUTES@@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAV?$unique_any_t@V?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@KKPEAX@Z @ 0x180095160 (-CopyDirectory@Utils@Diagnostics@Microsoft@@SAJPEBG0PEAU_SECURITY_ATTRIBUTES@@AEAV-$basic_string.c)
 *     ?CreateDiagOutputDir@CEscalationWorkItem@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800DC0C8 (-CreateDiagOutputDir@CEscalationWorkItem@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?Execute@CGetFileAction@Diagnostics@Microsoft@@UEAAJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAVCInFlightScenario@23@PEAVCWideStringStream@23@AEAVEscalationWorkItemState@23@@Z @ 0x180118A50 (-Execute@CGetFileAction@Diagnostics@Microsoft@@UEAAJV-$basic_string@GU-$char_traits@G@std@@V-$al.c)
 *     ?Execute@CRunExeWithArgsAction@Diagnostics@Microsoft@@UEAAJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAVCInFlightScenario@23@PEAVCWideStringStream@23@AEAVEscalationWorkItemState@23@@Z @ 0x1801389A0 (-Execute@CRunExeWithArgsAction@Diagnostics@Microsoft@@UEAAJV-$basic_string@GU-$char_traits@G@std.c)
 * Callees:
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@_KG@Z @ 0x18002DEF4 (-append@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@_KG@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@_KG@Z @ 0x18002DFB0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@_KG@Z.c)
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18005283C (-Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall Microsoft::Diagnostics::Utils::GetWindowsTemporaryPath(
        _QWORD *lpBuffer,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  WCHAR *v5; // rdx
  DWORD TempPathW; // eax
  const char *v7; // r9
  __int64 v8; // rdx
  _QWORD *v9; // rax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  std::wstring::wstring((__int64)lpBuffer, 260LL, 0LL, a4);
  if ( lpBuffer[3] < 8uLL )
    v5 = (WCHAR *)lpBuffer;
  else
    v5 = (WCHAR *)*lpBuffer;
  TempPathW = GetTempPathW(*((_DWORD *)lpBuffer + 4), v5);
  if ( !TempPathW )
  {
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0x166D,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\Utils.h",
      v7);
    __debugbreak();
  }
  v8 = TempPathW;
  if ( (unsigned __int64)TempPathW > lpBuffer[2] )
  {
    std::wstring::append(lpBuffer, TempPathW - lpBuffer[2], 0);
  }
  else
  {
    lpBuffer[2] = TempPathW;
    if ( lpBuffer[3] < 8uLL )
      v9 = lpBuffer;
    else
      v9 = (_QWORD *)*lpBuffer;
    *((_WORD *)v9 + v8) = 0;
  }
  return lpBuffer;
}
