/*
 * XREFs of ?IsAMServiceEnabledNoPassive@CDataLayerBase@@QEAAEXZ @ 0x180231D60
 * Callers:
 *     ?GetProperty@CDefenderUseWindowsDefender@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180231260 (-GetProperty@CDefenderUseWindowsDefender@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUII.c)
 *     ?IsEnabled@CDataLayerBase@@QEAAEXZ @ 0x180231DF0 (-IsEnabled@CDataLayerBase@@QEAAEXZ.c)
 *     ?get_Description@CDefenderUseWindowsDefender@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1802324A0 (-get_Description@CDefenderUseWindowsDefender@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     ?GetValue@CDataLayerBase@@QEAAJPEBG0PEAKPEAH@Z @ 0x180231464 (-GetValue@CDataLayerBase@@QEAAJPEBG0PEAKPEAH@Z.c)
 */

unsigned __int8 __fastcall CDataLayerBase::IsAMServiceEnabledNoPassive(CDataLayerBase *this)
{
  CDataLayerBase *v1; // rcx
  unsigned __int8 result; // al
  CDataLayerBase *v3; // [rsp+40h] [rbp+8h] BYREF
  int v4; // [rsp+48h] [rbp+10h] BYREF

  v3 = this;
  if ( !qword_180451B78 )
    return 0;
  if ( !(unsigned int)qword_180451B78() )
    return 0;
  LODWORD(v3) = 0;
  CDataLayerBase::GetValue(v1, L".", L"PassiveMode", (unsigned int *)&v3, &v4);
  result = 1;
  if ( (_DWORD)v3 == 1 )
    return 0;
  return result;
}
