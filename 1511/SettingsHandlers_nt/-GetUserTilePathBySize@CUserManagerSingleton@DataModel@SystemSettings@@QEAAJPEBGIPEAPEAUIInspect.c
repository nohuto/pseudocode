/*
 * XREFs of ?GetUserTilePathBySize@CUserManagerSingleton@DataModel@SystemSettings@@QEAAJPEBGIPEAPEAUIInspectable@@@Z @ 0x1801F6B4C
 * Callers:
 *     ?Initialize@CLockdownUserSetting@DataModel@SystemSettings@@AEAAJPEBG@Z @ 0x1801AB088 (-Initialize@CLockdownUserSetting@DataModel@SystemSettings@@AEAAJPEBG@Z.c)
 *     ?GetNamedValue@CUserItem@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1801DA650 (-GetNamedValue@CUserItem@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z.c)
 *     ?GetNamedValue@CUserTile@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1801DA880 (-GetNamedValue@CUserTile@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000BA9C (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x18002149C (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CUserManagerSingleton::GetUserTilePathBySize(
        SystemSettings::DataModel::CUserManagerSingleton *this,
        const unsigned __int16 *a2,
        unsigned int a3,
        struct IInspectable **a4)
{
  LPVOID v7; // rdi
  int Instance; // ebx
  void *v9; // rcx
  LPVOID pv; // [rsp+78h] [rbp+20h] BYREF

  *a4 = 0LL;
  pv = 0LL;
  v7 = qword_1803A5948;
  if ( !qword_1803A5948 )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&qword_1803A5948);
    Instance = CoCreateInstance(
                 &CLSID_UserTileStore,
                 0LL,
                 1u,
                 &GUID_a76e31a3_ded8_4119_add8_bf818f05965c,
                 &qword_1803A5948);
    if ( Instance < 0 )
      goto LABEL_6;
    v7 = qword_1803A5948;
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
