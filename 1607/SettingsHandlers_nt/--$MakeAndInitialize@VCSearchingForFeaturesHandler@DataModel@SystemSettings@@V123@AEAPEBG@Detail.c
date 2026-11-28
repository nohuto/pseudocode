/*
 * XREFs of ??$MakeAndInitialize@VCSearchingForFeaturesHandler@DataModel@SystemSettings@@V123@AEAPEBG@Details@WRL@Microsoft@@YAJPEAPEAVCSearchingForFeaturesHandler@DataModel@SystemSettings@@AEAPEBG@Z @ 0x1800FF458
 * Callers:
 *     ?CreateInstance@CSearchingForFeaturesHandler@DataModel@SystemSettings@@SAJPEBGPEAPEAV123@@Z @ 0x18010548C (-CreateInstance@CSearchingForFeaturesHandler@DataModel@SystemSettings@@SAJPEBGPEAPEAV123@@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18003E980 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     ??1?$MakeAllocator@VCPCSystemProductId@DataModel@SystemSettings@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x18004D5F0 (--1-$MakeAllocator@VCPCSystemProductId@DataModel@SystemSettings@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     ??$ResultFromException@V_lambda_38876047f1a25cae156a634ea024961a_@@@wil@@YAJ$$QEAV_lambda_38876047f1a25cae156a634ea024961a_@@@Z @ 0x1800FF694 (--$ResultFromException@V_lambda_38876047f1a25cae156a634ea024961a_@@@wil@@YAJ$$QEAV_lambda_388760.c)
 *     ??0CSearchingForFeaturesHandler@DataModel@SystemSettings@@QEAA@XZ @ 0x18016CAB8 (--0CSearchingForFeaturesHandler@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@VCOptionalFeaturesUninstall@DataModel@SystemSettings@@@WRL@Microsoft@@IEAAKXZ @ 0x1801EF4A8 (-InternalRelease@-$ComPtr@VCOptionalFeaturesUninstall@DataModel@SystemSettings@@@WRL@Microsoft@@.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<SystemSettings::DataModel::CSearchingForFeaturesHandler,SystemSettings::DataModel::CSearchingForFeaturesHandler,unsigned short const * &>(
        __int64 *a1,
        void **a2)
{
  void *v4; // rax
  int v5; // ebx
  __int64 v6; // rdi
  _QWORD v8[3]; // [rsp+28h] [rbp-18h] BYREF
  void *v9; // [rsp+60h] [rbp+20h] BYREF
  __int64 v10; // [rsp+70h] [rbp+30h] BYREF
  void *v11; // [rsp+78h] [rbp+38h] BYREF

  *a1 = 0LL;
  v10 = 0LL;
  v9 = 0LL;
  v4 = operator new(0x108uLL, (const struct std::nothrow_t *)&std::nothrow);
  v9 = v4;
  v11 = v4;
  if ( v4 )
  {
    v8[0] = v4;
    v6 = SystemSettings::DataModel::CSearchingForFeaturesHandler::CSearchingForFeaturesHandler((SystemSettings::DataModel::CSearchingForFeaturesHandler *)v4);
    v10 = v6;
    v9 = 0LL;
    v11 = *a2;
    v8[0] = v6;
    v8[1] = &v11;
    v5 = wil::ResultFromException<_lambda_38876047f1a25cae156a634ea024961a_>(v8);
    if ( v5 >= 0 )
    {
      if ( v6 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)(v6 + 32) + 8LL))(v6 + 32);
      *a1 = v6;
      v5 = 0;
    }
  }
  else
  {
    v5 = -2147024882;
  }
  Microsoft::WRL::Details::MakeAllocator<SystemSettings::DataModel::CPCSystemProductId>::~MakeAllocator<SystemSettings::DataModel::CPCSystemProductId>(&v9);
  Microsoft::WRL::ComPtr<SystemSettings::DataModel::COptionalFeaturesUninstall>::InternalRelease(&v10);
  return (unsigned int)v5;
}
