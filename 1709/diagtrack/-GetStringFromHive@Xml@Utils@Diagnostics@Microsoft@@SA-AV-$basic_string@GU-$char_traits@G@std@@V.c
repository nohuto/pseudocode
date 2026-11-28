/*
 * XREFs of ?GetStringFromHive@Xml@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAUHKEY__@@_N@Z @ 0x1800BC290
 * Callers:
 *     ?EnumerateKeyImpl@GetRegKeyActionDef@Diagnostics@Microsoft@@AEBAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAVWideStringStream@23@_NAEBV?$com_ptr_t@UIXmlWriter@@Uerr_exception_policy@wil@@@wil@@@Z @ 0x1800BA01C (-EnumerateKeyImpl@GetRegKeyActionDef@Diagnostics@Microsoft@@AEBAJAEBV-$basic_string@GU-$char_tra.c)
 *     ?EnumerateSingleValueImpl@GetRegKeyActionDef@Diagnostics@Microsoft@@AEBAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0PEAVWideStringStream@23@AEBV?$com_ptr_t@UIXmlWriter@@Uerr_exception_policy@wil@@@wil@@@Z @ 0x1800BA708 (-EnumerateSingleValueImpl@GetRegKeyActionDef@Diagnostics@Microsoft@@AEBAJAEBV-$basic_string@GU-$.c)
 *     ?ToString@GetRegKeyActionDef@Diagnostics@Microsoft@@UEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x1800BC900 (-ToString@GetRegKeyActionDef@Diagnostics@Microsoft@@UEBA-AV-$basic_string@GU-$char_traits@G@std@.c)
 *     ?ToString@RegistryKeyFilterDef@Diagnostics@Microsoft@@UEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x1801022A0 (-ToString@RegistryKeyFilterDef@Diagnostics@Microsoft@@UEBA-AV-$basic_string@GU-$char_traits@G@st.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x1800033C0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 */

char *__fastcall Microsoft::Diagnostics::Utils::Xml::GetStringFromHive(char *a1, __int64 a2, char a3)
{
  wchar_t *v4; // rdx
  bool v5; // zf

  switch ( a2 )
  {
    case -2147483648LL:
      v4 = L"HKEY_CLASSES_ROOT";
      break;
    case -2147483643LL:
      v4 = L"HKEY_CURRENT_CONFIG";
      break;
    case -2147483646LL:
      v4 = L"HKEY_LOCAL_MACHINE";
      break;
    case -2147483644LL:
      v4 = L"HKEY_PERFORMANCE_DATA";
      break;
    case -2147483552LL:
      v4 = L"HKEY_PERFORMANCE_NLSTEXT";
      break;
    case -2147483568LL:
      v4 = L"HKEY_PERFORMANCE_TEXT";
      break;
    case -2147483645LL:
      v4 = L"HKEY_USERS";
      break;
    default:
      if ( a3 )
      {
        if ( a2 == -2147483647 )
        {
          v4 = L"HKEY_CURRENT_USER";
          break;
        }
        v5 = a2 == -2147483641;
        v4 = L"HKEY_CURRENT_USER_LOCAL_SETTINGS";
        if ( v5 )
          break;
      }
      v4 = L"INVALID_HIVE_NAME";
      break;
  }
  std::wstring::wstring(a1, v4);
  return a1;
}
