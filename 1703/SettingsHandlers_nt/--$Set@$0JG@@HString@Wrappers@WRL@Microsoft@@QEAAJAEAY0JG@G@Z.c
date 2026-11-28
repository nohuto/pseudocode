/*
 * XREFs of ??$Set@$0JG@@HString@Wrappers@WRL@Microsoft@@QEAAJAEAY0JG@G@Z @ 0x1800D24D8
 * Callers:
 *     ?GetLocalizedDayName@CRegionFormatNotificationSingleton@DataModel@SystemSettings@@QEAAJKKPEAPEAUHSTRING__@@@Z @ 0x1800D3A38 (-GetLocalizedDayName@CRegionFormatNotificationSingleton@DataModel@SystemSettings@@QEAAJKKPEAPEAU.c)
 *     ?GetValueString@CDateTimeFormatDisplayStringSetting@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1800D3FA0 (-GetValueString@CDateTimeFormatDisplayStringSetting@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRIN.c)
 *     ?OnSingletonInit@CPCSystemProcessorSingleton@DataModel@SystemSettings@@MEAAJXZ @ 0x1801C6840 (-OnSingletonInit@CPCSystemProcessorSingleton@DataModel@SystemSettings@@MEAAJXZ.c)
 *     ?GetValueString@CDefenderEngineVersion@DataModel@SystemSettings@@MEAAJPEAPEAUHSTRING__@@@Z @ 0x1801E6B10 (-GetValueString@CDefenderEngineVersion@DataModel@SystemSettings@@MEAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetValueString@CDefenderMpClientVersion@DataModel@SystemSettings@@MEAAJPEAPEAUHSTRING__@@@Z @ 0x1801E6B90 (-GetValueString@CDefenderMpClientVersion@DataModel@SystemSettings@@MEAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetValueString@CDefenderNisDefinitionVersion@DataModel@SystemSettings@@MEAAJPEAPEAUHSTRING__@@@Z @ 0x1801E6C10 (-GetValueString@CDefenderNisDefinitionVersion@DataModel@SystemSettings@@MEAAJPEAPEAUHSTRING__@@@.c)
 *     ?GetValueString@CDefenderNisEngineVersion@DataModel@SystemSettings@@MEAAJPEAPEAUHSTRING__@@@Z @ 0x1801E6C90 (-GetValueString@CDefenderNisEngineVersion@DataModel@SystemSettings@@MEAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetValueString@CDefenderSpywareDefinitionVersion@DataModel@SystemSettings@@MEAAJPEAPEAUHSTRING__@@@Z @ 0x1801E6D10 (-GetValueString@CDefenderSpywareDefinitionVersion@DataModel@SystemSettings@@MEAAJPEAPEAUHSTRING_.c)
 *     ?GetValueString@CDefenderVirusDefinitionVersion@DataModel@SystemSettings@@MEAAJPEAPEAUHSTRING__@@@Z @ 0x1801E6D90 (-GetValueString@CDefenderVirusDefinitionVersion@DataModel@SystemSettings@@MEAAJPEAPEAUHSTRING__@.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall Microsoft::WRL::Wrappers::HString::Set<150>(HSTRING *a1, const WCHAR *a2)
{
  unsigned __int64 v2; // rax

  v2 = -1LL;
  do
    ++v2;
  while ( a2[v2] );
  if ( v2 <= 0xFFFFFFFF )
    return Microsoft::WRL::Wrappers::HString::Set(a1, a2, v2);
  else
    return -2147024362;
}
