/*
 * XREFs of ?IsSideBySide@CDataLayerBase@@QEAAEXZ @ 0x180231EA4
 * Callers:
 *     ?GetProperty@CDefenderUseWindowsDefender@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180231260 (-GetProperty@CDefenderUseWindowsDefender@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUII.c)
 *     ?get_Description@CDefenderRealTimeProtection@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1802323F0 (-get_Description@CDefenderRealTimeProtection@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?get_Description@CDefenderSideBySide@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180232460 (-get_Description@CDefenderSideBySide@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?get_IsApplicable@CDefenderSideBySide@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x180232510 (-get_IsApplicable@CDefenderSideBySide@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsEnabled@CDefenderRealTimeProtection@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x180232590 (-get_IsEnabled@CDefenderRealTimeProtection@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 * Callees:
 *     ?GetValue@CDataLayerBase@@QEAAJPEBG0PEAKPEAH@Z @ 0x180231464 (-GetValue@CDataLayerBase@@QEAAJPEBG0PEAKPEAH@Z.c)
 *     ?IsDisableAntiSpyware@CDataLayerBase@@QEAAEXZ @ 0x180231DC0 (-IsDisableAntiSpyware@CDataLayerBase@@QEAAEXZ.c)
 */

bool __fastcall CDataLayerBase::IsSideBySide(CDataLayerBase *this)
{
  CDataLayerBase *v1; // rcx
  unsigned int v3; // [rsp+40h] [rbp+8h] BYREF
  int v4; // [rsp+44h] [rbp+Ch]
  int v5; // [rsp+48h] [rbp+10h] BYREF

  v4 = HIDWORD(this);
  v3 = 0;
  if ( !CDataLayerBase::IsDisableAntiSpyware(this) )
    CDataLayerBase::GetValue(v1, L".", L"PassiveMode", &v3, &v5);
  return v3 == 2;
}
