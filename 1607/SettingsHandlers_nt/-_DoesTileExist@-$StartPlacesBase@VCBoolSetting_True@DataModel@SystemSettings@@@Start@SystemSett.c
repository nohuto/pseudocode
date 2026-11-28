/*
 * XREFs of ?_DoesTileExist@?$StartPlacesBase@VCBoolSetting_True@DataModel@SystemSettings@@@Start@SystemSettings@@AEAA_NXZ @ 0x18023A608
 * Callers:
 *     ?get_IsEnabled@?$StartPlacesBase@VCBoolSetting_False@DataModel@SystemSettings@@@Start@SystemSettings@@UEAAJPEAE@Z @ 0x18023ABC0 (-get_IsEnabled@-$StartPlacesBase@VCBoolSetting_False@DataModel@SystemSettings@@@Start@SystemSett.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180010CD8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005CD08 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_FindTileInView@?$StartPlacesBase@VCBoolSetting_False@DataModel@SystemSettings@@@Start@SystemSettings@@AEAAJPEAUITileViewInformation@@PEBGPEAPEAUITileInfo@@@Z @ 0x18023A6CC (-_FindTileInView@-$StartPlacesBase@VCBoolSetting_False@DataModel@SystemSettings@@@Start@SystemSe.c)
 *     ?_GetViewModel@Start@SystemSettings@@YAJU_GUID@@PEAPEAUITileViewInformation@@PEAPEAUITileManager@@@Z @ 0x18023A8A0 (-_GetViewModel@Start@SystemSettings@@YAJU_GUID@@PEAPEAUITileViewInformation@@PEAPEAUITileManager.c)
 */

// Hidden C++ exception states: #wind=1
bool __fastcall SystemSettings::Start::StartPlacesBase<SystemSettings::DataModel::CBoolSetting_True>::_DoesTileExist(
        __int64 a1)
{
  bool v2; // di
  struct ITileManager **v3; // r9
  int ViewModel; // eax
  __int64 v5; // rbx
  __int64 v6; // rax
  __int64 v7; // rcx
  __int128 v9; // [rsp+30h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  struct _GUID v11; // [rsp+58h] [rbp+10h] BYREF

  v2 = 0;
  *(_QWORD *)&v11.Data1 = 0LL;
  v9 = VIEW_STARTMENUPLACES;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v11);
  ViewModel = SystemSettings::Start::_GetViewModel((SystemSettings::Start *)&v9, &v11, 0LL, v3);
  if ( ViewModel >= 0 )
  {
    v5 = *(_QWORD *)&v11.Data1;
    v6 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 264LL))(a1);
    v2 = (unsigned int)SystemSettings::Start::StartPlacesBase<SystemSettings::DataModel::CBoolSetting_False>::_FindTileInView(
                         v7,
                         v5,
                         v6,
                         0LL) == 0;
  }
  else
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x222,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\start\\lib\\start.cpp",
      (const char *)(unsigned int)ViewModel);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v11);
  return v2;
}
