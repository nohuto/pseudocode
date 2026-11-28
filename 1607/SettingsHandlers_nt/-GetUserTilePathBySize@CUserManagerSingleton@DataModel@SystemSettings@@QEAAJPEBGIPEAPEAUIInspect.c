/*
 * XREFs of ?GetUserTilePathBySize@CUserManagerSingleton@DataModel@SystemSettings@@QEAAJPEBGIPEAPEAUIInspectable@@@Z @ 0x1801F21CC
 * Callers:
 *     ?GetNamedValue@CUserItem@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1802064E0 (-GetNamedValue@CUserItem@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z.c)
 *     ?GetNamedValue@CUserTile@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180206710 (-GetNamedValue@CUserTile@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180010CD8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x180056CA8 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CUserManagerSingleton::GetUserTilePathBySize(
        SystemSettings::DataModel::CUserManagerSingleton *this,
        const unsigned __int16 *a2,
        unsigned int a3,
        struct IInspectable **a4)
{
  LPVOID v7; // rcx
  int Instance; // ebx
  void *v9; // rcx
  LPVOID pv; // [rsp+68h] [rbp+20h] BYREF

  *a4 = 0LL;
  pv = 0LL;
  v7 = qword_1804514D8;
  if ( !qword_1804514D8 )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&qword_1804514D8);
    Instance = CoCreateInstance(
                 &CLSID_UserTileStore,
                 0LL,
                 1u,
                 &GUID_fb69bc98_66a0_47ba_8b1d_f79b9e842bbc,
                 &qword_1804514D8);
    if ( Instance < 0 )
      goto LABEL_6;
    v7 = qword_1804514D8;
  }
  Instance = (*(__int64 (__fastcall **)(LPVOID, const unsigned __int16 *, _QWORD, LPVOID *))(*(_QWORD *)v7 + 88LL))(
               v7,
               a2,
               a3,
               &pv);
  if ( Instance >= 0 )
    Instance = SystemSettings::DataModel::PropValueHelper::CreateString((const WCHAR *)pv, a4);
LABEL_6:
  v9 = pv;
  pv = 0LL;
  CoTaskMemFree(v9);
  return (unsigned int)Instance;
}
