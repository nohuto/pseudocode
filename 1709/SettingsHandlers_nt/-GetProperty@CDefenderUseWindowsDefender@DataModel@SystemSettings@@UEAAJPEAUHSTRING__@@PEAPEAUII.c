/*
 * XREFs of ?GetProperty@CDefenderUseWindowsDefender@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1801BA1D0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004DE34 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x18006225C (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     ?GetResourceStringValue@DataModel@SystemSettings@@YAJPEBGPEAPEAUIInspectable@@@Z @ 0x18006D518 (-GetResourceStringValue@DataModel@SystemSettings@@YAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?GetValue@CDataLayerBase@@QEAAJPEBG0PEAKPEAH@Z @ 0x1801BA308 (-GetValue@CDataLayerBase@@QEAAJPEBG0PEAKPEAH@Z.c)
 *     ?IsAMServiceEnabledNoPassive@CDataLayerBase@@QEAAEXZ @ 0x1801BA988 (-IsAMServiceEnabledNoPassive@CDataLayerBase@@QEAAEXZ.c)
 *     ?IsSideBySide@CDataLayerBase@@QEAAEXZ @ 0x1801BA9E8 (-IsSideBySide@CDataLayerBase@@QEAAEXZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::CDefenderUseWindowsDefender::GetProperty(
        SystemSettings::DataModel::CDefenderUseWindowsDefender *this,
        SystemSettings::DataModel *a2,
        struct IInspectable **a3)
{
  int ResourceStringValue; // ebx
  CDataLayerBase *v5; // rcx
  CDataLayerBase *v6; // rcx
  struct IInspectable **v7; // r8
  wchar_t *v8; // rcx
  CDataLayerBase *v9; // rcx
  struct IInspectable **v10; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  unsigned int v13; // [rsp+50h] [rbp+18h] BYREF
  unsigned int v14; // [rsp+58h] [rbp+20h] BYREF

  *a3 = 0LL;
  ResourceStringValue = -2147024809;
  if ( !SystemSettings::DataModel::IsHstringEqual(a2, L"ActionDescription", (const unsigned __int16 *)a3) )
    goto LABEL_18;
  if ( !CDataLayerBase::IsAMServiceEnabledNoPassive(v5) )
  {
    if ( (_DWORD)qword_1803BC8A8 )
    {
      v14 = 0;
      v13 = 0;
      CDataLayerBase::GetValue(v6, L".", L"DisableAntiVirus", &v14, (int *)&v13);
      if ( v13 || !v14 )
        v8 = L"SystemSettings_WindowsDefender_UseWindowsDefender_ActionDescriptionDisabled3rdPart";
      else
        v8 = L"SystemSettings_WindowsDefender_UseWindowsDefender_ActionDescriptionDisabledGP";
    }
    else
    {
      v8 = L"SystemSettings_WindowsDefender_UseWindowsDefender_ActionDescriptionNotInstalled";
    }
    goto LABEL_16;
  }
  if ( !dword_1803BC8B0 )
  {
    v8 = L"SystemSettings_WindowsDefender_UseWindowsDefender_ActionDescriptionNotAdmin";
LABEL_16:
    v10 = a3;
    goto LABEL_17;
  }
  if ( CDataLayerBase::IsSideBySide(v6) )
  {
    v8 = L"SystemSettings_WindowsDefender_UseWindowsDefender_ActionDescriptionSideBySide";
    goto LABEL_16;
  }
  v13 = 0;
  v14 = 0;
  CDataLayerBase::GetValue(v9, L"UX Configuration", L"UILockdown", &v13, (int *)&v14);
  v10 = a3;
  if ( (_BYTE)v13 )
    v8 = L"SystemSettings_WindowsDefender_UseWindowsDefender_ActionDescriptionUILocked";
  else
    v8 = L"SystemSettings_WindowsDefender_UseWindowsDefender_ActionDescriptionNormal";
LABEL_17:
  ResourceStringValue = SystemSettings::DataModel::GetResourceStringValue((SystemSettings::DataModel *)v8, v10, v7);
  if ( ResourceStringValue < 0 )
LABEL_18:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x66,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\defender\\defender.cpp",
      (const char *)(unsigned int)ResourceStringValue);
  return (unsigned int)ResourceStringValue;
}
