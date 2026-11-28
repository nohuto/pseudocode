/*
 * XREFs of ?RunFlow@CUserManagerSingleton@DataModel@SystemSettings@@QEAAJPEAUHWND__@@W4TASK_FLOW_ID@@@Z @ 0x1801F781C
 * Callers:
 *     ?Invoke@CAddAccount@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x1801DD380 (-Invoke@CAddAccount@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000BA9C (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ?GetInitResultWait@?$CSingletonHelper@W4UserManagerUpdate@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAJXZ @ 0x1801A9D70 (-GetInitResultWait@-$CSingletonHelper@W4UserManagerUpdate@DataModel@SystemSettings@@@DataModel@S.c)
 *     ??$_Notify@V_lambda_e77185c5b16da61f0b06adf889b14092_@@@?$CSingletonHelper@W4CallbackType@DataModel@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_e77185c5b16da61f0b06adf889b14092_@@@Z @ 0x1801B38E8 (--$_Notify@V_lambda_e77185c5b16da61f0b06adf889b14092_@@@-$CSingletonHelper@W4CallbackType@DataMo.c)
 *     ?ResetUserData@CUserManagerSingleton@DataModel@SystemSettings@@QEAAXXZ @ 0x1801F75F8 (-ResetUserData@CUserManagerSingleton@DataModel@SystemSettings@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CUserManagerSingleton::RunFlow(void *a1, __int64 a2, int a3)
{
  int InitResultWait; // ebx
  LPVOID ppv; // [rsp+50h] [rbp+8h] BYREF
  int v7; // [rsp+60h] [rbp+18h] BYREF

  v7 = a3;
  ppv = a1;
  InitResultWait = SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::UserManagerUpdate>::GetInitResultWait((__int64)a1);
  if ( InitResultWait >= 0 )
  {
    ppv = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
    InitResultWait = CoCreateInstance(
                       &GUID_81cfa1ff_360d_4368_973a_670b8d2aa3b9,
                       0LL,
                       4u,
                       &GUID_251f5a5a_564a_4889_bb5e_be7cfab519c7,
                       &ppv);
    if ( InitResultWait >= 0 )
      InitResultWait = (*(__int64 (__fastcall **)(LPVOID, __int64, _QWORD, _QWORD, _QWORD, _QWORD, __int64))(*(_QWORD *)ppv + 24LL))(
                         ppv,
                         a2,
                         0LL,
                         0LL,
                         0LL,
                         0LL,
                         -2LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
    if ( InitResultWait >= 0 )
    {
      SystemSettings::DataModel::CUserManagerSingleton::ResetUserData((SystemSettings::DataModel::CUserManagerSingleton *)&SystemSettings::DataModel::g_UserManagerSingleton);
      v7 = 0;
      ppv = &v7;
      SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::CallbackType>::_Notify<_lambda_e77185c5b16da61f0b06adf889b14092_>(
        (__int64)&SystemSettings::DataModel::g_UserManagerSingleton,
        (unsigned int **)&ppv);
    }
  }
  return (unsigned int)InitResultWait;
}
