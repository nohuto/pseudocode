/*
 * XREFs of ??$_MakeAndInitializeOnSTAThread@VCProtocolActivatedEventArgs@@UIActivatedEventArgs@Activation@ApplicationModel@Windows@@V_lambda_d043b2c3f8bd57e2c7491111eea4b64d_@@@ComTaskPool@Internal@Windows@@CAJW4TaskOptions@12@KPEAPEAUIActivatedEventArgs@Activation@ApplicationModel@2@AEBV_lambda_d043b2c3f8bd57e2c7491111eea4b64d_@@@Z @ 0x18027FCE4
 * Callers:
 *     _anonymous_namespace_::CastCallTelephone @ 0x1802804B0 (_anonymous_namespace_--CastCallTelephone.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?CopyLocal@AgileGitPtr@@QEBAJAEBU_GUID@@PEAPEAX@Z @ 0x1800B4AF0 (-CopyLocal@AgileGitPtr@@QEBAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ??$QueueTask@V_lambda_f2da535437acf7e243f6fd82ffd03cab_@@@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@12@W4TaskOptions@12@K$$QEAV_lambda_f2da535437acf7e243f6fd82ffd03cab_@@@Z @ 0x18027FC14 (--$QueueTask@V_lambda_f2da535437acf7e243f6fd82ffd03cab_@@@ComTaskPool@Internal@Windows@@SAJW4Tas.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::_MakeAndInitializeOnSTAThread<CProtocolActivatedEventArgs,Windows::ApplicationModel::Activation::IActivatedEventArgs,_lambda_d043b2c3f8bd57e2c7491111eea4b64d_>(
        APTTYPE a1,
        int a2,
        void **a3,
        __int64 a4)
{
  __int64 v6; // rcx
  __int64 v7; // r8
  int v8; // edx
  int v9; // ebx
  _QWORD v11[4]; // [rsp+20h] [rbp-20h] BYREF
  APTTYPE pAptType; // [rsp+60h] [rbp+20h] BYREF
  int v13; // [rsp+68h] [rbp+28h] BYREF
  APTTYPEQUALIFIER pAptQualifier; // [rsp+70h] [rbp+30h] BYREF
  __int64 v15; // [rsp+78h] [rbp+38h] BYREF

  v13 = a2;
  pAptType = a1;
  *a3 = 0LL;
  if ( CoGetApartmentType(&pAptType, &pAptQualifier) < 0 || pAptType && pAptType != APTTYPE_MAINSTA )
    v8 = 32;
  else
    v8 = 64;
  v13 = 0;
  v15 = 0LL;
  v11[1] = &v15;
  v11[0] = a4;
  v11[2] = &v13;
  v9 = Windows::Internal::ComTaskPool::QueueTask<_lambda_f2da535437acf7e243f6fd82ffd03cab_>(
         v6,
         v8 | 1u,
         v7,
         (__int64)v11);
  if ( v9 >= 0 )
  {
    v9 = v13;
    if ( v13 >= 0 )
      v9 = AgileGitPtr::CopyLocal((AgileGitPtr *)&v15, &GUID_cf651713_cd08_4fd8_b697_a281b6544e2e, a3);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
  return (unsigned int)v9;
}
