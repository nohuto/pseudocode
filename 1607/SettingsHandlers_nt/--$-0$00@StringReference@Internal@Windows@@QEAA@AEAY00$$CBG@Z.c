/*
 * XREFs of ??$?0$00@StringReference@Internal@Windows@@QEAA@AEAY00$$CBG@Z @ 0x1800B78A8
 * Callers:
 *     ?GetValue@CDisplayResolution@DataModel@SystemSettings@@MEAAJPEAPEAUIInspectable@@@Z @ 0x1800BE3E0 (-GetValue@CDisplayResolution@DataModel@SystemSettings@@MEAAJPEAPEAUIInspectable@@@Z.c)
 *     ?GetValue@DisplayOrientation@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1800BE710 (-GetValue@DisplayOrientation@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@.c)
 *     ?GetQuickActionNextValue@DisplayColorProfileQuickAction@DataModel@SystemSettings@@EEAAPEAUIInspectable@@XZ @ 0x1800CFEF0 (-GetQuickActionNextValue@DisplayColorProfileQuickAction@DataModel@SystemSettings@@EEAAPEAUIInspe.c)
 *     ?GetValue@DisplayColorProfileBase@DataModel@SystemSettings@@IEAAPEAUIInspectable@@XZ @ 0x1800D0028 (-GetValue@DisplayColorProfileBase@DataModel@SystemSettings@@IEAAPEAUIInspectable@@XZ.c)
 *     ?GetProperty@CUserManagerSingleton@DataModel@SystemSettings@@QEAAJPEBGPEAPEAUHSTRING__@@@Z @ 0x1801F1F0C (-GetProperty@CUserManagerSingleton@DataModel@SystemSettings@@QEAAJPEBGPEAPEAUHSTRING__@@@Z.c)
 * Callees:
 *     <none>
 */

HSTRING *__fastcall Windows::Internal::StringReference::StringReference(
        HSTRING *string,
        const unsigned __int16 (*a2)[1])
{
  if ( WindowsCreateStringReference(&PreviousValue, 0, (HSTRING_HEADER *)(string + 1), string) < 0 )
    RaiseException(0xC000000D, 1u, 0, 0LL);
  return string;
}
