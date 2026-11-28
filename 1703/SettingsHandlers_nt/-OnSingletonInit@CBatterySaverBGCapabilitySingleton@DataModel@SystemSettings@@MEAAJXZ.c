/*
 * XREFs of ?OnSingletonInit@CBatterySaverBGCapabilitySingleton@DataModel@SystemSettings@@MEAAJXZ @ 0x1800A7A00
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800115B0 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18001B5E0 (__security_check_cookie.c)
 *     ??$?0$0CJ@@StringReference@Internal@Windows@@QEAA@AEAY0CJ@$$CBG@Z @ 0x18009CF24 (--$-0$0CJ@@StringReference@Internal@Windows@@QEAA@AEAY0CJ@$$CBG@Z.c)
 *     ??$GetActivationFactory@V?$ComPtr@UIPackageStatics@StateRepository@Internal@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIPackageStatics@StateRepository@Internal@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x18009D124 (--$GetActivationFactory@V-$ComPtr@UIPackageStatics@StateRepository@Internal@Windows@@@WRL@Micros.c)
 *     ?ConnectToBAM@CBatterySaverBGCapabilitySingleton@DataModel@SystemSettings@@AEAAJXZ @ 0x1800A6EDC (-ConnectToBAM@CBatterySaverBGCapabilitySingleton@DataModel@SystemSettings@@AEAAJXZ.c)
 *     ?CreatePackageMaps@CBatterySaverBGCapabilitySingleton@DataModel@SystemSettings@@AEAAJXZ @ 0x1800A6FEC (-CreatePackageMaps@CBatterySaverBGCapabilitySingleton@DataModel@SystemSettings@@AEAAJXZ.c)
 *     ?GetBackgroundApss@CBatterySaverBGCapabilitySingleton@DataModel@SystemSettings@@AEAAJXZ @ 0x1800A763C (-GetBackgroundApss@CBatterySaverBGCapabilitySingleton@DataModel@SystemSettings@@AEAAJXZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::CBatterySaverBGCapabilitySingleton::OnSingletonInit(
        SystemSettings::DataModel::CBatterySaverBGCapabilitySingleton *this)
{
  unsigned __int32 v2; // esi
  const unsigned __int16 *v3; // rdx
  int BackgroundApss; // ebx
  __int64 v5; // rdx
  __int64 *v7; // rax
  HSTRING string; // [rsp+20h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  v2 = CoInitializeEx(0LL, 2u);
  if ( v2 == -2147417850 )
  {
    *((_BYTE *)this + 216) = 0;
    v2 = 0;
  }
  BackgroundApss = SystemSettings::DataModel::CBatterySaverBGCapabilitySingleton::ConnectToBAM(this);
  if ( BackgroundApss < 0 )
  {
    v5 = 37LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)v5,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\batterysaver\\lib\\batterysaverbgcapabilitysingleton.cpp",
      (const char *)(unsigned int)BackgroundApss);
    return (unsigned int)BackgroundApss;
  }
  v7 = (__int64 *)Windows::Internal::StringReference::StringReference(&string, (const unsigned __int16 (*)[41])v3);
  BackgroundApss = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackageStatics>>(
                     *v7,
                     (__int64 *)this + 28);
  if ( BackgroundApss < 0 )
  {
    v5 = 39LL;
    goto LABEL_5;
  }
  BackgroundApss = SystemSettings::DataModel::CBatterySaverBGCapabilitySingleton::GetBackgroundApss(this);
  if ( BackgroundApss < 0 )
  {
    v5 = 41LL;
    goto LABEL_5;
  }
  if ( !*((_QWORD *)this + 24) )
  {
    BackgroundApss = SystemSettings::DataModel::CBatterySaverBGCapabilitySingleton::CreatePackageMaps((__int64 **)this);
    if ( BackgroundApss < 0 )
    {
      v5 = 45LL;
      goto LABEL_5;
    }
  }
  return v2;
}
