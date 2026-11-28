/*
 * XREFs of ?LoadStringFromResource@Utils@Diagnostics@Microsoft@@SAJKAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180082EA0
 * Callers:
 *     ?LoadSharedStringResource@CGlobal@Diagnostics@Microsoft@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@K@Z @ 0x180082DF0 (-LoadSharedStringResource@CGlobal@Diagnostics@Microsoft@@SA-AV-$basic_string@GU-$char_traits@G@s.c)
 *     ?LogError@CParsingErrorInfo@Diagnostics@Microsoft@@QEAAJW4SITE_CODE@@U?$pair@KK@std@@KZZ @ 0x180110C0C (-LogError@CParsingErrorInfo@Diagnostics@Microsoft@@QEAAJW4SITE_CODE@@U-$pair@KK@std@@KZZ.c)
 *     ?PopulateGetFileAllowedList@CGetFileAction@Diagnostics@Microsoft@@CAJXZ @ 0x180119B1C (-PopulateGetFileAllowedList@CGetFileAction@Diagnostics@Microsoft@@CAJXZ.c)
 * Callees:
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z @ 0x18002E780 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180049484 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::Utils::LoadStringFromResource(UINT uID, char *a2)
{
  unsigned int StringW; // eax
  const char *v4; // r9
  __int64 result; // rax
  const char *v6; // r9
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  char *Buffer; // [rsp+50h] [rbp+18h] BYREF

  try
  {
    StringW = LoadStringW((HINSTANCE)&_ImageBase, uID, (LPWSTR)&Buffer, 0);
    if ( StringW )
    {
      std::wstring::assign(a2, Buffer, StringW);
      result = 0LL;
    }
    else
    {
      result = wil::details::in1diag3::Return_GetLastError(
                 retaddr,
                 (void *)0x9EA,
                 (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\Utils.h",
                 v4);
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x9F0,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\Utils.h",
                           v6);
  }
  return result;
}
