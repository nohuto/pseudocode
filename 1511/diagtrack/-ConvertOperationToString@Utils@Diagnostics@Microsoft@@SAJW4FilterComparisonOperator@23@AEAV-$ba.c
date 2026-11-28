/*
 * XREFs of ?ConvertOperationToString@Utils@Diagnostics@Microsoft@@SAJW4FilterComparisonOperator@23@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180088560
 * Callers:
 *     ?ToString@CDualPropertyFilter@Diagnostics@Microsoft@@UEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x1800DF0A0 (-ToString@CDualPropertyFilter@Diagnostics@Microsoft@@UEAA-AV-$basic_string@GU-$char_traits@G@std.c)
 *     ?ToString@CFileInfoFilter@Diagnostics@Microsoft@@UEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x1800E04A0 (-ToString@CFileInfoFilter@Diagnostics@Microsoft@@UEAA-AV-$basic_string@GU-$char_traits@G@std@@V-.c)
 *     ?ToString@CRegistryKeyFilter@Diagnostics@Microsoft@@UEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x1800E0BA0 (-ToString@CRegistryKeyFilter@Diagnostics@Microsoft@@UEAA-AV-$basic_string@GU-$char_traits@G@std@.c)
 *     ?ToString@CSinglePropertyFilter@Diagnostics@Microsoft@@UEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x1800E1AE0 (-ToString@CSinglePropertyFilter@Diagnostics@Microsoft@@UEAA-AV-$basic_string@GU-$char_traits@G@s.c)
 *     ?ToString@CTelemetryProtocolFilter@Diagnostics@Microsoft@@UEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x1800E1F90 (-ToString@CTelemetryProtocolFilter@Diagnostics@Microsoft@@UEAA-AV-$basic_string@GU-$char_traits@.c)
 * Callees:
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z @ 0x180020BDC (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z.c)
 *     ?Return_Win32PreRelease@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x18002C5C8 (-Return_Win32PreRelease@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::Utils::ConvertOperationToString(int a1, void *a2)
{
  wchar_t *v4; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  std::wstring::assign(a2, &word_180111618);
  switch ( a1 )
  {
    case 1:
      v4 = L"==";
LABEL_25:
      std::wstring::assign(a2, v4);
      return 0LL;
    case 2:
      v4 = L"!=";
      goto LABEL_25;
    case 3:
      v4 = L">";
      goto LABEL_25;
    case 4:
      v4 = L"<";
      goto LABEL_25;
    case 5:
      v4 = L">=";
      goto LABEL_25;
    case 6:
      v4 = L"<=";
      goto LABEL_25;
    case 7:
      v4 = (wchar_t *)L"regex";
      goto LABEL_25;
    case 8:
      v4 = (wchar_t *)L"notregex";
      goto LABEL_25;
    case 9:
      v4 = (wchar_t *)L"like";
      goto LABEL_25;
    case 10:
      v4 = (wchar_t *)L"notlike";
      goto LABEL_25;
    case 11:
      v4 = (wchar_t *)L"exists";
      goto LABEL_25;
    case 12:
      v4 = (wchar_t *)L"notexists";
      goto LABEL_25;
  }
  return wil::details::in1diag3::Return_Win32PreRelease(
           retaddr,
           (void *)0x1DD,
           (__int64)"base\\diagnosis\\diagtrack\\include\\Utils.h",
           (const char *)0x490);
}
