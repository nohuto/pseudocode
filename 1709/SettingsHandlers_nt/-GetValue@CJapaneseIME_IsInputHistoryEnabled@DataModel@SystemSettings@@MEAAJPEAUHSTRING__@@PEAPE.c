/*
 * XREFs of ?GetValue@CJapaneseIME_IsInputHistoryEnabled@DataModel@SystemSettings@@MEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1801058A0
 * Callers:
 *     <none>
 * Callees:
 *     ?CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z @ 0x18005771C (-CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x1800581AC (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x18006225C (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     ?GetResourceStringValue@DataModel@SystemSettings@@YAJPEBGPEAPEAUIInspectable@@@Z @ 0x18006D518 (-GetResourceStringValue@DataModel@SystemSettings@@YAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?IsInputHistoryEnabled@CIMECommonLogic@@QEAA_NXZ @ 0x18012EE50 (-IsInputHistoryEnabled@CIMECommonLogic@@QEAA_NXZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::CJapaneseIME_IsInputHistoryEnabled::GetValue(
        SystemSettings::DataModel::CJapaneseIME_IsInputHistoryEnabled *this,
        SystemSettings::DataModel *a2,
        struct IInspectable **a3)
{
  unsigned int v6; // ebx
  const unsigned __int16 *v7; // r8
  struct IInspectable **v8; // r8
  char IsInputHistoryEnabled; // al

  WindowsGetStringRawBuffer((HSTRING)a2, 0LL);
  *a3 = 0LL;
  v6 = -2147467259;
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180313D58, v7) )
  {
    if ( *(_BYTE *)(*((_QWORD *)this + 32) + 19LL) )
      return (unsigned int)SystemSettings::DataModel::GetResourceStringValue(
                             (SystemSettings::DataModel *)L"SystemSettings_Language_JapaneseIME_IsInputHistoryEnabledDisabledReason",
                             a3,
                             v8);
    else
      return (unsigned int)SystemSettings::DataModel::PropValueHelper::CreateString(&PreviousValue, a3);
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, L"Value", (const unsigned __int16 *)v8) )
  {
    IsInputHistoryEnabled = CIMECommonLogic::IsInputHistoryEnabled(*((CIMECommonLogic **)this + 31));
    return (unsigned int)SystemSettings::DataModel::PropValueHelper::CreateBoolean(IsInputHistoryEnabled, a3);
  }
  return v6;
}
