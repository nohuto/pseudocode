/*
 * XREFs of ?GetStringFromHive@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAUHKEY__@@_N@Z @ 0x1800E0ACC
 * Callers:
 *     ?ToString@CRegistryKeyFilter@Diagnostics@Microsoft@@UEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x1800E0BA0 (-ToString@CRegistryKeyFilter@Diagnostics@Microsoft@@UEAA-AV-$basic_string@GU-$char_traits@G@std@.c)
 *     ?EnumerateKeyImpl@CGetRegKeyAction@Diagnostics@Microsoft@@AEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAVCWideStringStream@23@_NAEBV?$ComPtr@UIXmlWriter@@@WRL@3@@Z @ 0x1800E74B8 (-EnumerateKeyImpl@CGetRegKeyAction@Diagnostics@Microsoft@@AEAAJAEBV-$basic_string@GU-$char_trait.c)
 *     ?EnumerateSingleValueImpl@CGetRegKeyAction@Diagnostics@Microsoft@@AEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0PEAVCWideStringStream@23@AEBV?$ComPtr@UIXmlWriter@@@WRL@3@@Z @ 0x1800E7AE0 (-EnumerateSingleValueImpl@CGetRegKeyAction@Diagnostics@Microsoft@@AEAAJAEBV-$basic_string@GU-$ch.c)
 *     ?ToString@CGetRegKeyAction@Diagnostics@Microsoft@@UEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x1800E9DF0 (-ToString@CGetRegKeyAction@Diagnostics@Microsoft@@UEAA-AV-$basic_string@GU-$char_traits@G@std@@V.c)
 *     ?ToString@CSetRegKeyAction@Diagnostics@Microsoft@@UEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x1800EAF00 (-ToString@CSetRegKeyAction@Diagnostics@Microsoft@@UEAA-AV-$basic_string@GU-$char_traits@G@std@@V.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x180033270 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 */

void **__fastcall Microsoft::Diagnostics::Utils::GetStringFromHive(void **a1, __int64 a2, char a3)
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
  std::wstring::wstring(a1, (void **)v4);
  return a1;
}
