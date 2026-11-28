/*
 * XREFs of ?LoadStringFromResource@Utils@Diagnostics@Microsoft@@SAJKAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800BBC4C
 * Callers:
 *     ?_LoadSharedStringResource@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@K@Z @ 0x1800BBD00 (-_LoadSharedStringResource@@YA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@K@.c)
 *     ?LogError@CParsingErrorInfo@Diagnostics@Microsoft@@QEAAJW4SITE_CODE@@U?$pair@KK@std@@KZZ @ 0x180106914 (-LogError@CParsingErrorInfo@Diagnostics@Microsoft@@QEAAJW4SITE_CODE@@U-$pair@KK@std@@KZZ.c)
 * Callees:
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z @ 0x180056B40 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z.c)
 *     ?Return_GetLastErrorPreRelease@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180085254 (-Return_GetLastErrorPreRelease@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::Utils::LoadStringFromResource(UINT uID, char *Src)
{
  unsigned int StringW; // eax
  const char *v4; // r9
  __int64 result; // rax
  wil *v6; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  char *Buffer; // [rsp+50h] [rbp+18h] BYREF

  try
  {
    StringW = LoadStringW((HINSTANCE)&_ImageBase, uID, (LPWSTR)&Buffer, 0);
    if ( StringW )
    {
      std::wstring::assign(Src, Buffer, StringW);
      result = 0LL;
    }
    else
    {
      result = wil::details::in1diag3::Return_GetLastErrorPreRelease(
                 retaddr,
                 (void *)0x784,
                 (__int64)"base\\diagnosis\\diagtrack\\include\\Utils.h",
                 v4);
    }
  }
  catch ( ... )
  {
    LODWORD(Buffer) = wil::ResultFromCaughtException(v6);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1930LL,
      (__int64)"base\\diagnosis\\diagtrack\\include\\Utils.h",
      (const char *)(unsigned int)Buffer);
    return (unsigned int)Buffer;
  }
  return result;
}
