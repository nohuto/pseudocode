/*
 * XREFs of ?IsExclusionEnabled@CDataLayerBase@@QEAAEPEAE@Z @ 0x1801FD5C8
 * Callers:
 *     ?get_IsEnabled@CAddExclusion@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1801FD9C0 (-get_IsEnabled@CAddExclusion@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsEnabled@CRemoveExclusion@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1801FD9F0 (-get_IsEnabled@CRemoveExclusion@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsSetByGroupPolicy@CAddExclusion@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1801FDA30 (-get_IsSetByGroupPolicy@CAddExclusion@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 * Callees:
 *     ?GetValue@CDataLayerBase@@QEAAJPEBG0PEAKPEAH@Z @ 0x1801FCEC4 (-GetValue@CDataLayerBase@@QEAAJPEBG0PEAKPEAH@Z.c)
 *     ?IsEnabled@CDataLayerBase@@QEAAEXZ @ 0x1801FD57C (-IsEnabled@CDataLayerBase@@QEAAEXZ.c)
 */

unsigned __int8 __fastcall CDataLayerBase::IsExclusionEnabled(CDataLayerBase *this, bool *a2)
{
  _RTL_CRITICAL_SECTION *v3; // rcx
  CDataLayerBase *v5; // [rsp+40h] [rbp+8h] BYREF
  int v6; // [rsp+50h] [rbp+18h] BYREF

  v5 = this;
  LOBYTE(v3) = CDataLayerBase::IsEnabled(this);
  if ( (_BYTE)v3 )
  {
    LODWORD(v5) = 0;
    v6 = 0;
    CDataLayerBase::GetValue(v3, L".", L"DisableLocalAdminMerge", (unsigned int *)&v5, &v6);
    LOBYTE(v3) = (_DWORD)v5 == 0;
    *a2 = v6 == 0;
  }
  else
  {
    *a2 = 0;
  }
  return (unsigned __int8)v3;
}
