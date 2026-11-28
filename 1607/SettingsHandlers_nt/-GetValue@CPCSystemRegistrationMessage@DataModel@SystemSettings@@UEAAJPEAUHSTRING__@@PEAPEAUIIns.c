/*
 * XREFs of ?GetValue@CPCSystemRegistrationMessage@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180075820
 * Callers:
 *     <none>
 * Callees:
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x180015360 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x180056CA8 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z @ 0x180058550 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z.c)
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x1800723AC (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x18007771C (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CPCSystemRegistrationMessage::GetValue(
        SystemSettings::DataModel::CPCSystemRegistrationMessage *this,
        SystemSettings::DataModel *a2,
        struct IInspectable **a3)
{
  HSTRING v4; // rbx
  HSTRING *v5; // r8
  int ResourceStringById; // eax
  unsigned int v7; // edi
  const WCHAR *StringRawBuffer; // rax
  int v9; // eax
  int v10; // ecx
  HSTRING string; // [rsp+48h] [rbp+20h] BYREF

  v4 = 0LL;
  if ( !SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180389FC8, (const unsigned __int16 *)a3) )
  {
    *a3 = 0LL;
    v7 = -2147020579;
    v10 = -2147020579;
    goto LABEL_7;
  }
  WindowsDeleteString(0LL);
  string = 0LL;
  ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                         (const WCHAR *)L"SystemSettings_Language_IME_LearnMoreHyperlinkDescription",
                         &string,
                         v5);
  v7 = ResourceStringById;
  if ( ResourceStringById >= 0 )
  {
    v4 = string;
    StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
    v9 = SystemSettings::DataModel::PropValueHelper::CreateString(StringRawBuffer, a3);
    v7 = v9;
    if ( v9 >= 0 )
      goto LABEL_8;
    v10 = v9;
LABEL_7:
    CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v10);
    goto LABEL_8;
  }
  CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(ResourceStringById);
  v4 = string;
LABEL_8:
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v7);
  WindowsDeleteString(v4);
  return v7;
}
