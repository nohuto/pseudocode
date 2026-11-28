/*
 * XREFs of ?GetStateRepositoryPackageStatics@CBatterySaverUsageDataSingleton@DataModel@SystemSettings@@AEAAJXZ @ 0x18008CAE8
 * Callers:
 *     ?OnSingletonInit@CBatterySaverUsageDataSingleton@DataModel@SystemSettings@@MEAAJXZ @ 0x18008D830 (-OnSingletonInit@CBatterySaverUsageDataSingleton@DataModel@SystemSettings@@MEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x1800193A0 (__security_check_cookie.c)
 *     ??$?0$0CJ@@StringReference@Internal@Windows@@QEAA@AEAY0CJ@$$CBG@Z @ 0x180087920 (--$-0$0CJ@@StringReference@Internal@Windows@@QEAA@AEAY0CJ@$$CBG@Z.c)
 *     ??$GetActivationFactory@V?$ComPtr@UIPackageStatics@StateRepository@Internal@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIPackageStatics@StateRepository@Internal@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x180087A80 (--$GetActivationFactory@V-$ComPtr@UIPackageStatics@StateRepository@Internal@Windows@@@WRL@Micros.c)
 */

__int64 __fastcall SystemSettings::DataModel::CBatterySaverUsageDataSingleton::GetStateRepositoryPackageStatics(
        SystemSettings::DataModel::CBatterySaverUsageDataSingleton *this,
        const unsigned __int16 *a2)
{
  __int64 *v2; // rbx
  __int64 *v3; // rax
  HSTRING string; // [rsp+20h] [rbp-38h] BYREF

  v2 = (__int64 *)((char *)this + 296);
  v3 = (__int64 *)Windows::Internal::StringReference::StringReference(&string, (const unsigned __int16 (*)[41])a2);
  return Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackageStatics>>(
           *v3,
           v2);
}
