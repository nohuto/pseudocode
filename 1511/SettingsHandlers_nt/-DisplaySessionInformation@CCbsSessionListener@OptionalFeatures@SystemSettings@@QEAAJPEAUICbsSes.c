/*
 * XREFs of ?DisplaySessionInformation@CCbsSessionListener@OptionalFeatures@SystemSettings@@QEAAJPEAUICbsSession@@H@Z @ 0x1801C5790
 * Callers:
 *     ?NotifySessionChange@CCbsSessionListener@OptionalFeatures@SystemSettings@@UEAAJPEAUICbsSession9@@W4_CbsSessionState@@@Z @ 0x1801C5900 (-NotifySessionChange@CCbsSessionListener@OptionalFeatures@SystemSettings@@UEAAJPEAUICbsSession9@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000BA9C (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     memset_0 @ 0x18000E3F4 (memset_0.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ??$_Notify@V_lambda_14b8abdef151a68066837b5afede21eb_@@@?$CSingletonHelper@U_OptionalFeaturesNotificationItem@DataModel@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_14b8abdef151a68066837b5afede21eb_@@@Z @ 0x1801BD16C (--$_Notify@V_lambda_14b8abdef151a68066837b5afede21eb_@@@-$CSingletonHelper@U_OptionalFeaturesNot.c)
 *     ?GetCurrent@COptionalFeaturesStateSingleton@DataModel@SystemSettings@@SAPEAV123@XZ @ 0x1801C2AC8 (-GetCurrent@COptionalFeaturesStateSingleton@DataModel@SystemSettings@@SAPEAV123@XZ.c)
 */

__int64 __fastcall SystemSettings::OptionalFeatures::CCbsSessionListener::DisplaySessionInformation(
        SystemSettings::OptionalFeatures::CCbsSessionListener *this,
        struct ICbsSession *a2)
{
  __int64 v3; // rdi
  __int64 v4; // rsi
  __int64 v5; // rbx
  __int64 v6; // rdi
  struct SystemSettings::DataModel::COptionalFeaturesStateSingleton *Current; // r14
  int *v9; // [rsp+20h] [rbp-59h] BYREF
  _QWORD v10[2]; // [rsp+28h] [rbp-51h] BYREF
  __int64 v11; // [rsp+38h] [rbp-41h]
  __int64 v12; // [rsp+40h] [rbp-39h]
  int v13; // [rsp+50h] [rbp-29h] BYREF
  __int64 v14; // [rsp+58h] [rbp-21h]
  __int64 v15; // [rsp+60h] [rbp-19h]
  __int64 v16; // [rsp+78h] [rbp-1h]
  __int64 v17; // [rsp+E0h] [rbp+67h] BYREF
  __int64 v18; // [rsp+E8h] [rbp+6Fh] BYREF
  int v19; // [rsp+F0h] [rbp+77h] BYREF
  __int64 v20; // [rsp+F8h] [rbp+7Fh] BYREF

  v20 = 0LL;
  v17 = 0LL;
  v18 = 0LL;
  v19 = 0;
  v10[0] = 0LL;
  v10[1] = 0LL;
  v11 = 0LL;
  v12 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v17);
  (**(void (__fastcall ***)(struct ICbsSession *, GUID *, __int64 *))a2)(
    a2,
    &GUID_9c7e3cf3_4c97_4d36_bdeb_e3093c228c22,
    &v17);
  (*(void (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v17 + 88LL))(v17, &v20);
  v3 = v17;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
  (*(void (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v3 + 176LL))(v3, 0LL, &v18);
  while ( !(*(unsigned int (__fastcall **)(__int64, __int64, _QWORD *, int *))(*(_QWORD *)v18 + 24LL))(
             v18,
             1LL,
             v10,
             &v19)
       && v19 )
  {
    if ( SystemSettings::DataModel::COptionalFeaturesStateSingleton::GetCurrent() )
    {
      v4 = v12;
      v5 = v11;
      v6 = v20;
      Current = SystemSettings::DataModel::COptionalFeaturesStateSingleton::GetCurrent();
      memset_0(&v13, 0, 0x58uLL);
      v13 = 0;
      v9 = &v13;
      v14 = v5;
      v15 = v4;
      v16 = v6;
      SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::_OptionalFeaturesNotificationItem>::_Notify<_lambda_14b8abdef151a68066837b5afede21eb_>(
        (__int64)Current + 40,
        (_OWORD **)&v9);
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v17);
  return 0LL;
}
