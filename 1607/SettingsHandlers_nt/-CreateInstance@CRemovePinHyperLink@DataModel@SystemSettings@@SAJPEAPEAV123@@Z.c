/*
 * XREFs of ?CreateInstance@CRemovePinHyperLink@DataModel@SystemSettings@@SAJPEAPEAV123@@Z @ 0x180204260
 * Callers:
 *     ?GetProperty@CPinSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1802070E0 (-GetProperty@CPinSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180010CD8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180052584 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$Make@VCRemovePinHyperLink@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCRemovePinHyperLink@DataModel@SystemSettings@@@12@XZ @ 0x1801FC1BC (--$Make@VCRemovePinHyperLink@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA-AV-$ComPtr@VCR.c)
 */

__int64 __fastcall SystemSettings::DataModel::CRemovePinHyperLink::CreateInstance(
        struct SystemSettings::DataModel::CRemovePinHyperLink **a1)
{
  unsigned int v2; // ebx
  struct SystemSettings::DataModel::CRemovePinHyperLink *v3; // rax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  struct SystemSettings::DataModel::CRemovePinHyperLink *v6; // [rsp+30h] [rbp+8h] BYREF

  v2 = 0;
  *a1 = 0LL;
  Microsoft::WRL::Details::Make<SystemSettings::DataModel::CRemovePinHyperLink>((__int64 *)&v6);
  v3 = v6;
  if ( v6 )
  {
    v6 = 0LL;
    *a1 = v3;
  }
  else
  {
    v2 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xA8C,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\lib\\useraccountmanagement.cpp",
      (const char *)0x8007000ELL);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v6);
  return v2;
}
