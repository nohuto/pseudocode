/*
 * XREFs of ??$Set@$0JG@@HString@Wrappers@WRL@Microsoft@@QEAAJAEAY0JG@G@Z @ 0x1800C2DF0
 * Callers:
 *     ?GetLocalizedDayName@CRegionFormatNotificationSingleton@DataModel@SystemSettings@@QEAAJKKPEAPEAUHSTRING__@@@Z @ 0x1800C4358 (-GetLocalizedDayName@CRegionFormatNotificationSingleton@DataModel@SystemSettings@@QEAAJKKPEAPEAU.c)
 *     ?GetValueString@CDateTimeFormatDisplayStringSetting@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1800C49B0 (-GetValueString@CDateTimeFormatDisplayStringSetting@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRIN.c)
 *     ?GetValueString@CDefenderEngineVersion@DataModel@SystemSettings@@MEAAJPEAPEAUHSTRING__@@@Z @ 0x1801BA400 (-GetValueString@CDefenderEngineVersion@DataModel@SystemSettings@@MEAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetValueString@CDefenderMpClientVersion@DataModel@SystemSettings@@MEAAJPEAPEAUHSTRING__@@@Z @ 0x1801BA480 (-GetValueString@CDefenderMpClientVersion@DataModel@SystemSettings@@MEAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetValueString@CDefenderNisDefinitionVersion@DataModel@SystemSettings@@MEAAJPEAPEAUHSTRING__@@@Z @ 0x1801BA500 (-GetValueString@CDefenderNisDefinitionVersion@DataModel@SystemSettings@@MEAAJPEAPEAUHSTRING__@@@.c)
 *     ?GetValueString@CDefenderNisEngineVersion@DataModel@SystemSettings@@MEAAJPEAPEAUHSTRING__@@@Z @ 0x1801BA580 (-GetValueString@CDefenderNisEngineVersion@DataModel@SystemSettings@@MEAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetValueString@CDefenderSpywareDefinitionVersion@DataModel@SystemSettings@@MEAAJPEAPEAUHSTRING__@@@Z @ 0x1801BA600 (-GetValueString@CDefenderSpywareDefinitionVersion@DataModel@SystemSettings@@MEAAJPEAPEAUHSTRING_.c)
 *     ?GetValueString@CDefenderVirusDefinitionVersion@DataModel@SystemSettings@@MEAAJPEAPEAUHSTRING__@@@Z @ 0x1801BA680 (-GetValueString@CDefenderVirusDefinitionVersion@DataModel@SystemSettings@@MEAAJPEAPEAUHSTRING__@.c)
 * Callees:
 *     ?Set@HString@Wrappers@WRL@Microsoft@@QEAAJPEBGI@Z @ 0x180064614 (-Set@HString@Wrappers@WRL@Microsoft@@QEAAJPEBGI@Z.c)
 */

__int64 __fastcall Microsoft::WRL::Wrappers::HString::Set<150>(HSTRING *this, const WCHAR *a2)
{
  unsigned __int64 v3; // rax
  UINT32 v4; // r8d
  unsigned int v5; // ecx

  v3 = -1LL;
  do
    ++v3;
  while ( a2[v3] );
  v4 = -1;
  if ( v3 <= 0xFFFFFFFF )
    v4 = v3;
  v5 = v3 > 0xFFFFFFFF ? 0x80070216 : 0;
  if ( v3 <= 0xFFFFFFFF )
    return (unsigned int)Microsoft::WRL::Wrappers::HString::Set(this, a2, v4);
  return v5;
}
