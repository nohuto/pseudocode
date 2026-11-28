/*
 * XREFs of ?Parse@SyntheticTriggerDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@$$QEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAUScenarioParsingState@23@PEAVParsingErrorInfo@23@@Z @ 0x180138B70
 * Callers:
 *     <none>
 * Callees:
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180003530 (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002DBFC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x1800326CC (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?find@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA_KAEBV12@_K@Z @ 0x1801093E4 (-find@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBA_KAEBV12@_K@Z.c)
 *     ?EnterNextElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x180176278 (-EnterNextElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 */

__int64 __fastcall Microsoft::Diagnostics::SyntheticTriggerDef::Parse(
        __int64 a1,
        Microsoft::Diagnostics::XMLFacade *a2,
        __int64 a3)
{
  unsigned int Element; // ebx
  const char *v6; // r9
  __int64 result; // rax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  try
  {
    std::wstring::operator=((_OWORD *)(a1 + 8), a3);
    if ( std::wstring::find(
           (__int64 *)(a1 + 8),
           (__int64)Microsoft::Diagnostics::SyntheticTriggerDef::k_telClientSyntheticTriggerProviderName,
           0LL) )
    {
      result = wil::details::in1diag3::Return_Win32(
                 retaddr,
                 (void *)0x43,
                 (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\synthetictriggerdef.cpp",
                 (const char *)0x64A);
    }
    else
    {
      *(_BYTE *)(a1 + 40) = 2;
      Element = Microsoft::Diagnostics::XMLFacade::EnterNextElement(a2);
      if ( Element )
      {
        if ( (int)(Element + 0x80000000) < 0 || Element == -2147024270 )
        {
          result = 0LL;
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x4D,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\synthetictriggerdef.cpp",
            (const char *)Element);
          result = Element;
        }
      }
      else
      {
        result = wil::details::in1diag3::Return_Win32(
                   retaddr,
                   (void *)0x4A,
                   (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\synthetictriggerdef.cpp",
                   (const char *)0x64A);
      }
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x50,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\synthetictriggerdef.cpp",
                           v6);
  }
  return result;
}
