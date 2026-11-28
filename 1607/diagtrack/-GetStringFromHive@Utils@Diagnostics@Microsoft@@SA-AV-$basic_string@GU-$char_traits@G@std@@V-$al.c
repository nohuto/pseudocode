/*
 * XREFs of ?GetStringFromHive@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAUHKEY__@@_N@Z @ 0x1800E92D8
 * Callers:
 *     ?ToString@CRegistryKeyFilter@Diagnostics@Microsoft@@UEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x1800EA470 (-ToString@CRegistryKeyFilter@Diagnostics@Microsoft@@UEAA-AV-$basic_string@GU-$char_traits@G@std@.c)
 *     ?EnumerateKeyImpl@CGetRegKeyAction@Diagnostics@Microsoft@@AEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAVCWideStringStream@23@_NAEBV?$com_ptr_t@UIXmlWriter@@Uerr_exception_policy@wil@@@wil@@@Z @ 0x18012450C (-EnumerateKeyImpl@CGetRegKeyAction@Diagnostics@Microsoft@@AEAAJAEBV-$basic_string@GU-$char_trait.c)
 *     ?EnumerateSingleValueImpl@CGetRegKeyAction@Diagnostics@Microsoft@@AEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0PEAVCWideStringStream@23@AEBV?$com_ptr_t@UIXmlWriter@@Uerr_exception_policy@wil@@@wil@@@Z @ 0x180124AA4 (-EnumerateSingleValueImpl@CGetRegKeyAction@Diagnostics@Microsoft@@AEAAJAEBV-$basic_string@GU-$ch.c)
 *     ?ToString@CGetRegKeyAction@Diagnostics@Microsoft@@UEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x180126BC0 (-ToString@CGetRegKeyAction@Diagnostics@Microsoft@@UEAA-AV-$basic_string@GU-$char_traits@G@std@@V.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x18002E680 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 */

char *__fastcall Microsoft::Diagnostics::Utils::GetStringFromHive(char *a1, __int64 a2, char a3)
{
  bool v4; // zf
  wchar_t *v5; // rdx

  switch ( a2 )
  {
    case -2147483648LL:
      std::wstring::wstring(a1, (char *)L"HKEY_CLASSES_ROOT");
      break;
    case -2147483643LL:
      std::wstring::wstring(a1, (char *)L"HKEY_CURRENT_CONFIG");
      break;
    case -2147483646LL:
      std::wstring::wstring(a1, (char *)L"HKEY_LOCAL_MACHINE");
      break;
    case -2147483644LL:
      std::wstring::wstring(a1, (char *)L"HKEY_PERFORMANCE_DATA");
      break;
    case -2147483552LL:
      std::wstring::wstring(a1, (char *)L"HKEY_PERFORMANCE_NLSTEXT");
      break;
    case -2147483568LL:
      std::wstring::wstring(a1, (char *)L"HKEY_PERFORMANCE_TEXT");
      break;
    case -2147483645LL:
      std::wstring::wstring(a1, (char *)L"HKEY_USERS");
      break;
    default:
      if ( !a3 )
        goto LABEL_19;
      if ( a2 == -2147483647 )
      {
        std::wstring::wstring(a1, (char *)L"HKEY_CURRENT_USER");
        return a1;
      }
      v4 = a2 == -2147483641;
      v5 = L"HKEY_CURRENT_USER_LOCAL_SETTINGS";
      if ( !v4 )
LABEL_19:
        v5 = L"INVALID_HIVE_NAME";
      std::wstring::wstring(a1, (char *)v5);
      return a1;
  }
  return a1;
}
