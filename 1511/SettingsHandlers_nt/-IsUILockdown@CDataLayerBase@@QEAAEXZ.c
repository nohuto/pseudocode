/*
 * XREFs of ?IsUILockdown@CDataLayerBase@@QEAAEXZ @ 0x1801FD634
 * Callers:
 *     ?IsEnabled@CDataLayerBase@@QEAAEXZ @ 0x1801FD57C (-IsEnabled@CDataLayerBase@@QEAAEXZ.c)
 *     ?get_IsEnabled@CDefenderUseWindowsDefender@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x180200650 (-get_IsEnabled@CDefenderUseWindowsDefender@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 * Callees:
 *     ?GetValue@CDataLayerBase@@QEAAJPEBG0PEAKPEAH@Z @ 0x1801FCEC4 (-GetValue@CDataLayerBase@@QEAAJPEBG0PEAKPEAH@Z.c)
 */

bool __fastcall CDataLayerBase::IsUILockdown(_RTL_CRITICAL_SECTION *this)
{
  unsigned int v2; // [rsp+40h] [rbp+8h] BYREF
  int v3; // [rsp+44h] [rbp+Ch]
  int v4; // [rsp+48h] [rbp+10h] BYREF

  v3 = HIDWORD(this);
  v2 = 0;
  CDataLayerBase::GetValue(this, L"UX Configuration", L"UILockdown", &v2, &v4);
  return v2 != 0;
}
