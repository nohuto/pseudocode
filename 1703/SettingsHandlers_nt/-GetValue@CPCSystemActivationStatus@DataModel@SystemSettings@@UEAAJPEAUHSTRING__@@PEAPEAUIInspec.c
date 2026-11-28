/*
 * XREFs of ?GetValue@CPCSystemActivationStatus@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180089550
 * Callers:
 *     <none>
 * Callees:
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x1800179A8 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     ?CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z @ 0x18005E834 (-CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x18005F02C (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z @ 0x18007290C (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z.c)
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x180086600 (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?GetActivationState@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJPEAW4_SL_GENUINE_STATE@@@Z @ 0x180088814 (-GetActivationState@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJPEAW4_SL_GENUINE_ST.c)
 *     ?GetCurrent@CActivationStateSingleton@DataModel@SystemSettings@@SAPEAV123@XZ @ 0x180088848 (-GetCurrent@CActivationStateSingleton@DataModel@SystemSettings@@SAPEAV123@XZ.c)
 *     ?GetValue@CLabeledStringSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180089450 (-GetValue@CLabeledStringSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectabl.c)
 *     ?IsOsModernLicense@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJPEA_N@Z @ 0x18008A500 (-IsOsModernLicense@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJPEA_N@Z.c)
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x18008A900 (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CPCSystemActivationStatus::GetValue(
        SystemSettings::DataModel::CPCSystemActivationStatus *this,
        SystemSettings::DataModel *a2,
        struct IInspectable **a3)
{
  HSTRING v3; // rbx
  unsigned int v7; // edi
  int v8; // ecx
  const unsigned __int16 *v9; // r8
  SystemSettings::DataModel::CActivationStateSingleton *Current; // rax
  int IsOsModernLicense; // eax
  enum _SL_GENUINE_STATE *v12; // rax
  char v13; // cl
  HSTRING *v14; // r8
  int ResourceStringById; // eax
  const WCHAR *StringRawBuffer; // rax
  HSTRING string; // [rsp+50h] [rbp+18h] BYREF
  enum _SL_GENUINE_STATE v19; // [rsp+58h] [rbp+20h] BYREF

  v3 = 0LL;
  LOBYTE(string) = 0;
  if ( !a3 )
  {
    v7 = -2147024809;
    v8 = -2147024809;
LABEL_18:
    CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v8);
    goto LABEL_19;
  }
  v19 = SL_GEN_STATE_INVALID_LICENSE;
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18033C1F0, (const unsigned __int16 *)a3) )
  {
    Current = SystemSettings::DataModel::CActivationStateSingleton::GetCurrent();
    IsOsModernLicense = SystemSettings::DataModel::CActivationStateSingleton::IsOsModernLicense(
                          Current,
                          (bool *)&string);
    v7 = IsOsModernLicense;
    if ( IsOsModernLicense < 0 )
      goto LABEL_17;
    v12 = (enum _SL_GENUINE_STATE *)SystemSettings::DataModel::CActivationStateSingleton::GetCurrent();
    IsOsModernLicense = SystemSettings::DataModel::CActivationStateSingleton::GetActivationState(v12, &v19);
    v7 = IsOsModernLicense;
    if ( IsOsModernLicense < 0 )
      goto LABEL_17;
    v13 = (_BYTE)string || v19 == SL_GEN_STATE_OFFLINE;
    IsOsModernLicense = SystemSettings::DataModel::PropValueHelper::CreateBoolean(v13, a3);
  }
  else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18033B6E8, v9) )
  {
    WindowsDeleteString(0LL);
    string = 0LL;
    ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                           (SystemSettings::DataModel *)L"SystemSettings_Language_IME_LearnMoreHyperlinkDescription",
                           &string,
                           v14);
    v7 = ResourceStringById;
    if ( ResourceStringById < 0 )
    {
      CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(ResourceStringById);
      v3 = string;
      goto LABEL_19;
    }
    v3 = string;
    StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
    IsOsModernLicense = SystemSettings::DataModel::PropValueHelper::CreateString(StringRawBuffer, a3);
  }
  else
  {
    IsOsModernLicense = SystemSettings::DataModel::CLabeledStringSetting::GetValue(this, a2, a3);
  }
  v7 = IsOsModernLicense;
  if ( IsOsModernLicense < 0 )
  {
LABEL_17:
    v8 = IsOsModernLicense;
    goto LABEL_18;
  }
LABEL_19:
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v7);
  WindowsDeleteString(v3);
  return v7;
}
