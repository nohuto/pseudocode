/*
 * XREFs of ?ConvertOperationToString@Xml@Utils@Diagnostics@Microsoft@@SAJW4ComparisonOperator@Filters@34@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180136B78
 * Callers:
 *     ?ToString@CDualPropertyFilterDef@Diagnostics@Microsoft@@UEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x1801395D0 (-ToString@CDualPropertyFilterDef@Diagnostics@Microsoft@@UEBA-AV-$basic_string@GU-$char_traits@G@.c)
 *     ?ToString@CFileInfoFilterDef@Diagnostics@Microsoft@@UEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x18013C560 (-ToString@CFileInfoFilterDef@Diagnostics@Microsoft@@UEBA-AV-$basic_string@GU-$char_traits@G@std@.c)
 *     ?ToString@CRegistryKeyFilterDef@Diagnostics@Microsoft@@UEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x18013EA10 (-ToString@CRegistryKeyFilterDef@Diagnostics@Microsoft@@UEBA-AV-$basic_string@GU-$char_traits@G@s.c)
 *     ?ToString@CSinglePropertyFilterDef@Diagnostics@Microsoft@@UEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x1801411A0 (-ToString@CSinglePropertyFilterDef@Diagnostics@Microsoft@@UEBA-AV-$basic_string@GU-$char_traits@.c)
 *     ?ToString@CTelemetryProtocolFilterDef@Diagnostics@Microsoft@@UEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x180142CC0 (-ToString@CTelemetryProtocolFilterDef@Diagnostics@Microsoft@@UEBA-AV-$basic_string@GU-$char_trai.c)
 * Callees:
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z @ 0x1800467D8 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x18005DE84 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::Utils::Xml::ConvertOperationToString(int a1, char *a2)
{
  unsigned __int64 v4; // r8
  wchar_t *v5; // rdx
  const char *v6; // r9
  __int64 result; // rax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  try
  {
    std::wstring::assign(a2, (char *)&pwsz, 0LL);
    v4 = 2LL;
    switch ( a1 )
    {
      case 1:
        v5 = L"==";
LABEL_24:
        std::wstring::assign(a2, (char *)v5, v4);
        return 0LL;
      case 2:
        v5 = L"!=";
        goto LABEL_24;
      case 3:
        v4 = 1LL;
        v5 = L">";
        goto LABEL_24;
      case 4:
        v4 = 1LL;
        v5 = L"<";
        goto LABEL_24;
      case 5:
        v5 = L">=";
        goto LABEL_24;
      case 6:
        v5 = L"<=";
        goto LABEL_24;
      case 7:
        v4 = 5LL;
        v5 = L"regex";
        goto LABEL_24;
    }
    v4 = 8LL;
    switch ( a1 )
    {
      case 8:
        v5 = L"notregex";
        goto LABEL_24;
      case 9:
        v4 = 4LL;
        v5 = L"like";
        goto LABEL_24;
      case 10:
        v4 = 7LL;
        v5 = L"notlike";
        goto LABEL_24;
      case 11:
        v4 = 6LL;
        v5 = L"exists";
        goto LABEL_24;
      case 12:
        std::wstring::assign(a2, (char *)L"notexists", 9uLL);
        return 0LL;
    }
    result = wil::details::in1diag3::Return_Win32(
               retaddr,
               (void *)0x11C,
               (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\XmlUtils.h",
               (const char *)0x490);
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x121,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\XmlUtils.h",
                           v6);
  }
  return result;
}
