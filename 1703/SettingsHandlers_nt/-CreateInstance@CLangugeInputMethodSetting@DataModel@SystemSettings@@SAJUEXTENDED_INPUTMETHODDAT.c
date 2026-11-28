/*
 * XREFs of ?CreateInstance@CLangugeInputMethodSetting@DataModel@SystemSettings@@SAJUEXTENDED_INPUTMETHODDATATYPE@@_NPEAPEAV123@@Z @ 0x1800F7D44
 * Callers:
 *     ?HandleNotification@CLanguageAddInputMethodSetting@DataModel@SystemSettings@@UEAAXAEAUSInputMethodNotification@@@Z @ 0x1800FA630 (-HandleNotification@CLanguageAddInputMethodSetting@DataModel@SystemSettings@@UEAAXAEAUSInputMeth.c)
 *     ?HandleNotification@CLanguageInstalledInputMethodsCollectionSetting@DataModel@SystemSettings@@UEAAXAEAUSInputMethodNotification@@@Z @ 0x1800FA8E0 (-HandleNotification@CLanguageInstalledInputMethodsCollectionSetting@DataModel@SystemSettings@@UE.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800138A0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$Make@VCLangugeInputMethodSetting@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCLangugeInputMethodSetting@DataModel@SystemSettings@@@12@XZ @ 0x1800F41D0 (--$Make@VCLangugeInputMethodSetting@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA-AV-$Com.c)
 */

__int64 __fastcall SystemSettings::DataModel::CLangugeInputMethodSetting::CreateInstance(
        _OWORD *a1,
        char a2,
        _QWORD *a3)
{
  unsigned int v4; // ebx
  __int64 v7; // rcx
  _OWORD *v8; // rax
  __int128 v9; // xmm1
  __int64 v11; // [rsp+40h] [rbp+18h] BYREF

  v4 = 0;
  *a3 = 0LL;
  Microsoft::WRL::Details::Make<SystemSettings::DataModel::CLangugeInputMethodSetting>(&v11);
  if ( v11 )
  {
    *(_BYTE *)(v11 + 240) = a2;
    v7 = 15LL;
    v8 = (_OWORD *)(v11 + 248);
    do
    {
      *v8 = *a1;
      v8[1] = a1[1];
      v8[2] = a1[2];
      v8[3] = a1[3];
      v8[4] = a1[4];
      v8[5] = a1[5];
      v8[6] = a1[6];
      v8 += 8;
      v9 = a1[7];
      a1 += 8;
      *(v8 - 1) = v9;
      --v7;
    }
    while ( v7 );
    *v8 = *a1;
    *((_DWORD *)v8 + 4) = *((_DWORD *)a1 + 4);
    *a3 = v11;
    v11 = 0LL;
  }
  else
  {
    v4 = -2147024882;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v11);
  return v4;
}
