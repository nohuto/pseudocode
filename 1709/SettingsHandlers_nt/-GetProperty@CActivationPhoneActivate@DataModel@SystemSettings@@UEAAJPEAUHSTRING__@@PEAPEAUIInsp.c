/*
 * XREFs of ?GetProperty@CActivationPhoneActivate@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180087F90
 * Callers:
 *     <none>
 * Callees:
 *     ?CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z @ 0x18005771C (-CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x1800581AC (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x18006225C (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z @ 0x18006D4A8 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z.c)
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x180085620 (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x1800896D8 (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CActivationPhoneActivate::GetProperty(
        SystemSettings::DataModel::CActivationPhoneActivate *this,
        SystemSettings::DataModel *a2,
        struct IInspectable **a3)
{
  HSTRING v5; // rbx
  unsigned int v6; // edi
  const unsigned __int16 *v7; // r8
  HSTRING *v8; // r8
  int ResourceStringById; // eax
  const WCHAR *StringRawBuffer; // rcx
  int Boolean; // eax
  const unsigned __int16 *v12; // r8
  HSTRING string; // [rsp+48h] [rbp+20h] BYREF

  v5 = 0LL;
  v6 = 0;
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802AE698, (const unsigned __int16 *)a3) )
  {
    WindowsDeleteString(0LL);
    string = 0LL;
    ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                           (SystemSettings::DataModel *)L"SystemSettings_Activation_PhoneActivateDescription",
                           &string,
                           v8);
    v6 = ResourceStringById;
    if ( ResourceStringById < 0 )
    {
      CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(ResourceStringById);
      v5 = string;
      goto LABEL_12;
    }
    v5 = string;
    StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
  }
  else
  {
    if ( !SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802AE6B8, v7) )
    {
      if ( !SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802AE6D0, v12) )
        goto LABEL_12;
      Boolean = SystemSettings::DataModel::PropValueHelper::CreateBoolean(0, a3);
      goto LABEL_10;
    }
    StringRawBuffer = (const WCHAR *)&unk_180306244;
  }
  Boolean = SystemSettings::DataModel::PropValueHelper::CreateString(StringRawBuffer, a3);
LABEL_10:
  v6 = Boolean;
  if ( Boolean < 0 )
    CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(Boolean);
LABEL_12:
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v6);
  WindowsDeleteString(v5);
  return v6;
}
