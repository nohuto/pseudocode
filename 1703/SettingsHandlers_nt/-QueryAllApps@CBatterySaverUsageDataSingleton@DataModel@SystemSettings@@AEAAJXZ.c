/*
 * XREFs of ?QueryAllApps@CBatterySaverUsageDataSingleton@DataModel@SystemSettings@@AEAAJXZ @ 0x1800A12A4
 * Callers:
 *     ?UpdateQuery@CBatterySaverUsageDataSingleton@DataModel@SystemSettings@@QEAAJKK@Z @ 0x1800A231C (-UpdateQuery@CBatterySaverUsageDataSingleton@DataModel@SystemSettings@@QEAAJKK@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800138A0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x18001B5E0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 *     ??$?0$0CN@@StringReference@Internal@Windows@@QEAA@AEAY0CN@$$CBG@Z @ 0x18009CF68 (--$-0$0CN@@StringReference@Internal@Windows@@QEAA@AEAY0CN@$$CBG@Z.c)
 *     ??$GetActivationFactory@V?$ComPtr@UIApplicationStatics@StateRepository@Internal@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIApplicationStatics@StateRepository@Internal@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x18009D0EC (--$GetActivationFactory@V-$ComPtr@UIApplicationStatics@StateRepository@Internal@Windows@@@WRL@Mi.c)
 *     ?AddtoApps@CBatterySaverUsageDataSingleton@DataModel@SystemSettings@@AEAAJPEAGW4AppType@23@NHHW4_ENERGY_ESTIMATE_SRU_COLUMNS@@H@Z @ 0x18009F6CC (-AddtoApps@CBatterySaverUsageDataSingleton@DataModel@SystemSettings@@AEAAJPEAGW4AppType@23@NHHW4.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall SystemSettings::DataModel::CBatterySaverUsageDataSingleton::QueryAllApps(
        SystemSettings::DataModel::CBatterySaverUsageDataSingleton *this)
{
  __int64 *v2; // rax
  int v3; // esi
  __int64 *v4; // rbx
  unsigned __int16 *v5; // r15
  __int64 v6; // rdi
  int v7; // ecx
  __int64 *v8; // rax
  __int64 *i; // rax
  __int64 v11; // [rsp+48h] [rbp-19h] BYREF
  __int64 v12; // [rsp+50h] [rbp-11h] BYREF
  unsigned int v13; // [rsp+58h] [rbp-9h] BYREF
  int v14; // [rsp+5Ch] [rbp-5h] BYREF
  __int64 v15[3]; // [rsp+60h] [rbp-1h] BYREF
  HSTRING string; // [rsp+78h] [rbp+17h] BYREF

  v15[1] = -2LL;
  v15[0] = 0LL;
  v2 = (__int64 *)Windows::Internal::StringReference::StringReference(
                    &string,
                    L"Windows.Internal.StateRepository.Application");
  v3 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IApplicationStatics>>(
         *v2,
         v15);
  if ( v3 >= 0 )
  {
    v4 = (__int64 *)**((_QWORD **)this + 27);
    while ( v4 != *((__int64 **)this + 27) )
    {
      v5 = (unsigned __int16 *)v4[4];
      v6 = v4[5];
      v12 = v6;
      if ( v6 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 8LL))(v6);
      v15[2] = 0LL;
      v11 = 0LL;
      v3 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v6 + 240LL))(v6, &v13);
      if ( v3 >= 0 )
      {
        if ( v13 > 8 || (v7 = 277, !_bittest(&v7, v13)) )
        {
          if ( v13 != 16
            || (v3 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v6 + 448LL))(v6, &v14), v3 >= 0) && v14 == 3 )
          {
            SystemSettings::DataModel::CBatterySaverUsageDataSingleton::AddtoApps((__int64)this, v5, 1, 0.0, 1, 0, 2, 0);
          }
        }
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v11);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v12);
      if ( !*((_BYTE *)v4 + 25) )
      {
        v8 = (__int64 *)v4[2];
        if ( *((_BYTE *)v8 + 25) )
        {
          for ( i = (__int64 *)v4[1]; !*((_BYTE *)i + 25) && v4 == (__int64 *)i[2]; i = (__int64 *)i[1] )
            v4 = i;
          v4 = i;
        }
        else
        {
          do
          {
            v4 = v8;
            v8 = (__int64 *)*v8;
          }
          while ( !*((_BYTE *)v8 + 25) );
        }
      }
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v15);
  return (unsigned int)v3;
}
