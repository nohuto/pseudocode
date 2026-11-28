/*
 * XREFs of ?IsExclusionEnabled@CDataLayerBase@@QEAAEPEAE@Z @ 0x180231E4C
 * Callers:
 *     ?get_Description@CDefenderAddExclusions@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180232370 (-get_Description@CDefenderAddExclusions@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?get_IsApplicable@CDefenderDisplayStringAdmin@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1802324E0 (-get_IsApplicable@CDefenderDisplayStringAdmin@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsEnabled@CAddExclusion@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x180234E30 (-get_IsEnabled@CAddExclusion@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsEnabled@CRemoveExclusion@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x180234E60 (-get_IsEnabled@CRemoveExclusion@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsSetByGroupPolicy@CAddExclusion@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x180234EA0 (-get_IsSetByGroupPolicy@CAddExclusion@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 * Callees:
 *     ?GetValue@CDataLayerBase@@QEAAJPEBG0PEAKPEAH@Z @ 0x180231464 (-GetValue@CDataLayerBase@@QEAAJPEBG0PEAKPEAH@Z.c)
 */

bool __fastcall CDataLayerBase::IsExclusionEnabled(CDataLayerBase *this, bool *a2)
{
  bool v3; // zf
  int v5; // [rsp+40h] [rbp+8h] BYREF
  int v6; // [rsp+44h] [rbp+Ch]
  unsigned int v7; // [rsp+48h] [rbp+10h] BYREF

  v6 = HIDWORD(this);
  v7 = 0;
  v5 = 0;
  CDataLayerBase::GetValue(this, L".", L"DisableLocalAdminMerge", &v7, &v5);
  v3 = v7 == 0;
  *a2 = v5 == 0;
  return v3;
}
