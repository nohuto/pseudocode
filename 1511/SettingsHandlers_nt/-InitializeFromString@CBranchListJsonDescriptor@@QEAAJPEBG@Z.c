/*
 * XREFs of ?InitializeFromString@CBranchListJsonDescriptor@@QEAAJPEBG@Z @ 0x1801BB42C
 * Callers:
 *     ?_CreateBranchList@CFlightsMusBranchPath@DataModel@SystemSettings@@AEAAJXZ @ 0x1801B1520 (-_CreateBranchList@CFlightsMusBranchPath@DataModel@SystemSettings@@AEAAJXZ.c)
 * Callees:
 *     ?_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z @ 0x1800091E0 (-_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000BA9C (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x18000DFF0 (__security_check_cookie.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ??$?0$0BN@@StringReference@Internal@Windows@@QEAA@AEAY0BN@$$CBG@Z @ 0x18017900C (--$-0$0BN@@StringReference@Internal@Windows@@QEAA@AEAY0BN@$$CBG@Z.c)
 *     ??$GetActivationFactory@V?$ComPtr@UIJsonObjectStatics@Json@Data@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIJsonObjectStatics@Json@Data@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1801BB3F0 (--$GetActivationFactory@V-$ComPtr@UIJsonObjectStatics@Json@Data@Windows@@@WRL@Microsoft@@@Founda.c)
 */

__int64 __fastcall CBranchListJsonDescriptor::InitializeFromString(CBranchListJsonDescriptor *this, const WCHAR *a2)
{
  __int64 *v4; // rax
  int v5; // ebx
  __int64 v6; // rdi
  __int64 v7; // rdi
  __int64 v8; // rcx
  __int64 v10; // [rsp+20h] [rbp-40h] BYREF
  __int64 v11; // [rsp+28h] [rbp-38h] BYREF
  __int64 v12; // [rsp+30h] [rbp-30h] BYREF
  HSTRING string[4]; // [rsp+38h] [rbp-28h] BYREF

  v12 = 0LL;
  v4 = (__int64 *)Windows::Internal::StringReference::StringReference(string, L"Windows.Data.Json.JsonObject");
  v5 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::Data::Json::IJsonObjectStatics>>(
         *v4,
         &v12);
  if ( v5 >= 0 )
  {
    v11 = 0LL;
    v6 = v12;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v11);
    Windows::Internal::StringReference::_ConstructorHelper((Windows::Internal::StringReference *)string, a2);
    v5 = (*(__int64 (__fastcall **)(__int64, HSTRING, __int64 *))(*(_QWORD *)v6 + 48LL))(v6, string[0], &v11);
    if ( v5 >= 0 )
    {
      v10 = 0LL;
      v7 = v11;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v10);
      Windows::Internal::StringReference::_ConstructorHelper(
        (Windows::Internal::StringReference *)string,
        (const WCHAR *)CBranchListJsonDescriptor::_s_BranchListOuterTag);
      v5 = (*(__int64 (__fastcall **)(__int64, HSTRING, __int64 *))(*(_QWORD *)v7 + 72LL))(v7, string[0], &v10);
      if ( v5 >= 0 )
      {
        v8 = *(_QWORD *)this;
        *(_QWORD *)this = v10;
        v10 = v8;
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v10);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v11);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v12);
  return (unsigned int)v5;
}
