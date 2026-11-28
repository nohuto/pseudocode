/*
 * XREFs of ?CreateInstance@CKeyboardOptionSettingsDB@DataModel@SystemSettings@@SAJUEXTENDED_INPUTMETHODDATATYPE@@PEAPEAUIInspectable@@@Z @ 0x180023320
 * Callers:
 *     ?GetProperty@CKeyboardInstalledProfilesSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1800BA5C0 (-GetProperty@CKeyboardInstalledProfilesSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEA.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E250 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000EEDC (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$MakeAndInitialize@VCKeyboardOptionSettingsDB@DataModel@SystemSettings@@V123@$$V@Details@WRL@Microsoft@@YAJPEAPEAVCKeyboardOptionSettingsDB@DataModel@SystemSettings@@@Z @ 0x180022C10 (--$MakeAndInitialize@VCKeyboardOptionSettingsDB@DataModel@SystemSettings@@V123@$$V@Details@WRL@M.c)
 */

__int64 __fastcall SystemSettings::DataModel::CKeyboardOptionSettingsDB::CreateInstance(_OWORD *a1, __int64 *a2)
{
  int v4; // eax
  unsigned int v5; // edi
  __int64 v6; // rax
  _OWORD *v7; // rcx
  __int128 v8; // xmm1
  __int64 v9; // rax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  __int64 v12; // [rsp+38h] [rbp+10h] BYREF

  *a2 = 0LL;
  v12 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v12);
  v4 = Microsoft::WRL::Details::MakeAndInitialize<SystemSettings::DataModel::CKeyboardOptionSettingsDB,SystemSettings::DataModel::CKeyboardOptionSettingsDB,>(&v12);
  v5 = v4;
  if ( v4 >= 0 )
  {
    v6 = 15LL;
    v7 = (_OWORD *)(v12 + 32);
    do
    {
      *v7 = *a1;
      v7[1] = a1[1];
      v7[2] = a1[2];
      v7[3] = a1[3];
      v7[4] = a1[4];
      v7[5] = a1[5];
      v7[6] = a1[6];
      v7 += 8;
      v8 = a1[7];
      a1 += 8;
      *(v7 - 1) = v8;
      --v6;
    }
    while ( v6 );
    *v7 = *a1;
    *((_DWORD *)v7 + 4) = *((_DWORD *)a1 + 4);
    v9 = v12;
    v12 = 0LL;
    v5 = 0;
    *a2 = v9;
  }
  else
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0x23,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\keyboard\\keyboardoptionhandlers.cpp",
      (const char *)(unsigned int)v4);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v12);
  return v5;
}
