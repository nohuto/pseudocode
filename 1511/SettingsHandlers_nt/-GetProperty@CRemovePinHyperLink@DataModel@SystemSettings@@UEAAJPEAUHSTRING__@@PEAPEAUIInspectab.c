/*
 * XREFs of ?GetProperty@CRemovePinHyperLink@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1801DB830
 * Callers:
 *     <none>
 * Callees:
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x180009A70 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x18002149C (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025C88 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetProperty@CActionSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x18002B720 (-GetProperty@CActionSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@.c)
 */

__int64 __fastcall SystemSettings::DataModel::CRemovePinHyperLink::GetProperty(
        SystemSettings::DataModel::CRemovePinHyperLink *this,
        SystemSettings::DataModel *a2,
        struct IInspectable **a3)
{
  int String; // eax
  unsigned int v7; // ebx
  __int64 v8; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  *a3 = 0LL;
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803295B8, (const unsigned __int16 *)a3) )
  {
    String = SystemSettings::DataModel::PropValueHelper::CreateString(
               (const WCHAR *)L"http://go.microsoft.com/fwlink/?LinkId=626678",
               a3);
    v7 = String;
    if ( String < 0 )
    {
      v8 = 2702LL;
LABEL_4:
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        v8,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\lib\\useraccountmanagement.cpp",
        (const char *)(unsigned int)String);
      return v7;
    }
  }
  else
  {
    String = SystemSettings::DataModel::CActionSetting::GetProperty(this, a2, a3);
    v7 = String;
    if ( String < 0 )
    {
      v8 = 2706LL;
      goto LABEL_4;
    }
  }
  return 0LL;
}
