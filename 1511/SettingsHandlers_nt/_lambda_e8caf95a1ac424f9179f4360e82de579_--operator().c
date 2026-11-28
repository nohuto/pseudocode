/*
 * XREFs of _lambda_e8caf95a1ac424f9179f4360e82de579_::operator() @ 0x18008C66C
 * Callers:
 *     _StartOperationAndThenAgileCallback_Windows::Foundation::IAsyncOperationCompletedHandler_Windows::Security::Authentication::OnlineId::UserIdentity_____ptr64__Windows::Foundation::IAsyncOperation_Windows::Security::Authentication::OnlineId::UserIdentity_____ptr64___lambda_e8caf95a1ac424f9179f4360e82de579____::_2_::FTMEventDelegate::Invoke @ 0x1800947A0 (_StartOperationAndThenAgileCallback_Windows--Foundation--IAsyncOperationCompletedHa_ea_1800947A0.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000BA9C (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ??$_Notify@V_lambda_c55f4b7065464abfccf7df2b974dd273_@@@?$CSingletonHelper@W4SlideshowNotification@Personalization@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_c55f4b7065464abfccf7df2b974dd273_@@@Z @ 0x1801FB9CC (--$_Notify@V_lambda_c55f4b7065464abfccf7df2b974dd273_@@@-$CSingletonHelper@W4SlideshowNotificati.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall lambda_e8caf95a1ac424f9179f4360e82de579_::operator()(int *a1, int a2, __int64 a3)
{
  int v4; // edi
  __int64 v5; // rdi
  __int64 v6; // rdi
  __int64 v7; // rdi
  __int64 v9; // [rsp+20h] [rbp-20h] BYREF
  __int64 v10; // [rsp+28h] [rbp-18h] BYREF
  _QWORD v11[2]; // [rsp+30h] [rbp-10h] BYREF
  int *v12; // [rsp+60h] [rbp+20h] BYREF
  int v13; // [rsp+68h] [rbp+28h] BYREF
  __int64 v14; // [rsp+78h] [rbp+38h] BYREF

  v12 = a1;
  v11[1] = -2LL;
  v4 = a2;
  v14 = 0LL;
  v11[0] = 0LL;
  v10 = 0LL;
  v9 = 0LL;
  if ( a2 < 0 )
    goto LABEL_19;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
  if ( (**(int (__fastcall ***)(__int64, GUID *, __int64 *))a3)(a3, &GUID_00000036_0000_0000_c000_000000000046, &v14) >= 0 )
  {
    v13 = 3;
    v4 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v14 + 56LL))(v14, &v13);
    if ( v4 < 0 )
      goto LABEL_19;
    if ( v13 != 1 )
    {
      if ( v13 == 2 )
      {
        v4 = -2147023673;
      }
      else if ( v13 != 3
             || (LODWORD(v12) = 0,
                 v4 = (*(__int64 (__fastcall **)(__int64, int **))(*(_QWORD *)v14 + 64LL))(v14, &v12),
                 v4 >= 0)
             && (v4 = (int)v12, (int)v12 >= 0) )
      {
        v4 = -2147418113;
      }
      goto LABEL_19;
    }
    v4 = 0;
  }
  if ( v4 >= 0 )
  {
    v4 = (*(__int64 (__fastcall **)(__int64, _QWORD *))(*(_QWORD *)a3 + 64LL))(a3, v11);
    if ( v4 >= 0 )
    {
      v4 = (*(__int64 (__fastcall **)(_QWORD, __int64 *))(*(_QWORD *)v11[0] + 48LL))(v11[0], &v10);
      if ( v4 >= 0 )
      {
        v5 = v10;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v9);
        v4 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v5 + 48LL))(v5, 0LL, &v9);
        if ( v4 >= 0 )
        {
          v13 = 0;
          v4 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v9 + 64LL))(v9, &v13);
          if ( v4 >= 0 )
            v4 = v13;
        }
      }
    }
  }
LABEL_19:
  if ( dword_1803A15F8 )
    byte_1803A15F4 = v4 != -2147023579;
  else
    byte_1803A15F4 = v4 >= 0;
  v13 = 2;
  v12 = &v13;
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::SlideshowNotification>::_Notify<_lambda_c55f4b7065464abfccf7df2b974dd273_>(
    &SystemSettings::DataModel::WiFiSenseSingleton::s_SingletonInstance,
    &v12);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v9);
  v6 = v10;
  if ( v10 )
  {
    v10 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  }
  v7 = v11[0];
  if ( v11[0] )
  {
    v11[0] = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  }
  return Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
}
