/*
 * XREFs of ?CreateInstance@CTouchKeyboardOptionIsInsertPeriodEnabled@DataModel@SystemSettings@@SAJUEXTENDED_INPUTMETHODDATATYPE@@PEAPEAUISettingItem@23@@Z @ 0x1800235E0
 * Callers:
 *     ?GetSetting@CKeyboardOptionSettingsDB@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUISettingItem@23@@Z @ 0x180023A80 (-GetSetting@CKeyboardOptionSettingsDB@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUISett.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E250 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000EEDC (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$MakeAndInitialize@VCTouchKeyboardOptionIsInsertPeriodEnabled@DataModel@SystemSettings@@V123@$$V@Details@WRL@Microsoft@@YAJPEAPEAVCTouchKeyboardOptionIsInsertPeriodEnabled@DataModel@SystemSettings@@@Z @ 0x180022DCC (--$MakeAndInitialize@VCTouchKeyboardOptionIsInsertPeriodEnabled@DataModel@SystemSettings@@V123@$.c)
 */

__int64 __fastcall SystemSettings::DataModel::CTouchKeyboardOptionIsInsertPeriodEnabled::CreateInstance(
        _OWORD *a1,
        __int64 *a2)
{
  int IsInsertPeriod; // eax
  unsigned int v5; // edi
  __int64 v6; // rax
  _OWORD *v7; // rcx
  __int128 v8; // xmm1
  __int128 v9; // xmm0
  __int128 v10; // xmm1
  __int128 v11; // xmm0
  __int128 v12; // xmm1
  __int128 v13; // xmm0
  __int128 v14; // xmm1
  int v15; // eax
  __int64 v16; // rax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  __int64 v19; // [rsp+38h] [rbp+10h] BYREF

  *a2 = 0LL;
  v19 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v19);
  IsInsertPeriod = Microsoft::WRL::Details::MakeAndInitialize<SystemSettings::DataModel::CTouchKeyboardOptionIsInsertPeriodEnabled,SystemSettings::DataModel::CTouchKeyboardOptionIsInsertPeriodEnabled,>(&v19);
  v5 = IsInsertPeriod;
  if ( IsInsertPeriod >= 0 )
  {
    v6 = 15LL;
    v7 = (_OWORD *)(v19 + 216);
    do
    {
      v8 = a1[1];
      *v7 = *a1;
      v9 = a1[2];
      v7[1] = v8;
      v10 = a1[3];
      v7[2] = v9;
      v11 = a1[4];
      v7[3] = v10;
      v12 = a1[5];
      v7[4] = v11;
      v13 = a1[6];
      v7[5] = v12;
      v14 = a1[7];
      a1 += 8;
      v7[6] = v13;
      v7 += 8;
      *(v7 - 1) = v14;
      --v6;
    }
    while ( v6 );
    v15 = *((_DWORD *)a1 + 4);
    *v7 = *a1;
    *((_DWORD *)v7 + 4) = v15;
    v16 = v19;
    v19 = 0LL;
    v5 = 0;
    *a2 = v16;
  }
  else
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0x14A,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\keyboard\\keyboardoptionhandlers.cpp",
      (const char *)(unsigned int)IsInsertPeriod);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v19);
  return v5;
}
