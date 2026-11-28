/*
 * XREFs of ?get_Description@CRemovePinHyperLink@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1801ED030
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025C88 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?WindowsCreateString@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z @ 0x180040A50 (-WindowsCreateString@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CRemovePinHyperLink::get_Description(
        SystemSettings::DataModel::CRemovePinHyperLink *this,
        HSTRING *a2,
        HSTRING *a3)
{
  int String; // eax
  unsigned int v4; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  String = SystemSettings::DataModel::WindowsCreateString(
             (SystemSettings::DataModel *)L"SystemSettings_Users_RemovePinWarningLearnMoreContent",
             (unsigned __int16 *)a2,
             a3);
  v4 = String;
  if ( String >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    2674LL,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\lib\\useraccountmanagement.cpp",
    (const char *)(unsigned int)String);
  return v4;
}
