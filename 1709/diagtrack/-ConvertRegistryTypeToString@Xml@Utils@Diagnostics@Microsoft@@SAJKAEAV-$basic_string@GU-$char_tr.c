/*
 * XREFs of ?ConvertRegistryTypeToString@Xml@Utils@Diagnostics@Microsoft@@SAJKAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800B9C74
 * Callers:
 *     ?EnumerateSingleValueImpl@GetRegKeyActionDef@Diagnostics@Microsoft@@AEBAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0PEAVWideStringStream@23@AEBV?$com_ptr_t@UIXmlWriter@@Uerr_exception_policy@wil@@@wil@@@Z @ 0x1800BA708 (-EnumerateSingleValueImpl@GetRegKeyActionDef@Diagnostics@Microsoft@@AEBAJAEBV-$basic_string@GU-$.c)
 *     ?EnumerateValuesImpl@GetRegKeyActionDef@Diagnostics@Microsoft@@AEBAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAVWideStringStream@23@AEBV?$com_ptr_t@UIXmlWriter@@Uerr_exception_policy@wil@@@wil@@@Z @ 0x1800BB428 (-EnumerateValuesImpl@GetRegKeyActionDef@Diagnostics@Microsoft@@AEBAJAEBV-$basic_string@GU-$char_.c)
 *     ?ToString@RegistryKeyFilterDef@Diagnostics@Microsoft@@UEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x1801022A0 (-ToString@RegistryKeyFilterDef@Diagnostics@Microsoft@@UEBA-AV-$basic_string@GU-$char_traits@G@st.c)
 * Callees:
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z @ 0x180029E7C (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x1800326CC (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::Utils::Xml::ConvertRegistryTypeToString(int a1, char *a2)
{
  unsigned __int64 v4; // r8
  const wchar_t *v5; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  std::wstring::assign(a2, &word_1801BC754, 0LL);
  switch ( a1 )
  {
    case 3:
      v4 = 10LL;
      v5 = L"REG_BINARY";
LABEL_19:
      std::wstring::assign(a2, v5, v4);
      return 0LL;
    case 4:
      v4 = 9LL;
      v5 = L"REG_DWORD";
      goto LABEL_19;
    case 5:
      v4 = 20LL;
      v5 = L"REG_DWORD_BIG_ENDIAN";
      goto LABEL_19;
    case 2:
      v4 = 13LL;
      v5 = L"REG_EXPAND_SZ";
      goto LABEL_19;
  }
  v4 = 6LL;
  switch ( a1 )
  {
    case 6:
      v4 = 8LL;
      v5 = L"REG_LINK";
      goto LABEL_19;
    case 7:
      v4 = 12LL;
      v5 = L"REG_MULTI_SZ";
      goto LABEL_19;
    case 0:
      v4 = 8LL;
      v5 = L"REG_NONE";
      goto LABEL_19;
    case 11:
      v4 = 9LL;
      v5 = L"REG_QWORD";
      goto LABEL_19;
    case 1:
      v5 = L"REG_SZ";
      goto LABEL_19;
  }
  return wil::details::in1diag3::Return_Win32(
           retaddr,
           (void *)0x1F4,
           (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\XmlUtils.h",
           (const char *)0x64A);
}
