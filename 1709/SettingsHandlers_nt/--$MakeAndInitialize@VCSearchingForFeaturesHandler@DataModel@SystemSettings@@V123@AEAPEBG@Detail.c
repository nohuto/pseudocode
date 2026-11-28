/*
 * XREFs of ??$MakeAndInitialize@VCSearchingForFeaturesHandler@DataModel@SystemSettings@@V123@AEAPEBG@Details@WRL@Microsoft@@YAJPEAPEAVCSearchingForFeaturesHandler@DataModel@SystemSettings@@AEAPEBG@Z @ 0x1800D2420
 * Callers:
 *     ?CreateInstance@CSearchingForFeaturesHandler@DataModel@SystemSettings@@SAJPEBGPEAPEAV123@@Z @ 0x1800D5D08 (-CreateInstance@CSearchingForFeaturesHandler@DataModel@SystemSettings@@SAJPEBGPEAPEAV123@@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180019414 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?InternalRelease@?$ComPtr@VCOptionalFeaturesUninstall@DataModel@SystemSettings@@@WRL@Microsoft@@IEAAKXZ @ 0x180021ACC (-InternalRelease@-$ComPtr@VCOptionalFeaturesUninstall@DataModel@SystemSettings@@@WRL@Microsoft@@.c)
 *     _guard_dispatch_icall_nop @ 0x18003C9F0 (_guard_dispatch_icall_nop.c)
 *     wil::ResultFromException__lambda_38876047f1a25cae156a634ea024961a___ @ 0x1800D2624 (wil--ResultFromException__lambda_38876047f1a25cae156a634ea024961a___.c)
 *     ??0CSearchingForFeaturesHandler@DataModel@SystemSettings@@QEAA@XZ @ 0x18013CEE8 (--0CSearchingForFeaturesHandler@DataModel@SystemSettings@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<SystemSettings::DataModel::CSearchingForFeaturesHandler,SystemSettings::DataModel::CSearchingForFeaturesHandler,unsigned short const * &>(
        __int64 *a1,
        SystemSettings::DataModel::CSearchingForFeaturesHandler **a2)
{
  SystemSettings::DataModel::CSearchingForFeaturesHandler *v4; // rax
  int v5; // ebx
  __int64 v6; // rdi
  _QWORD v8[6]; // [rsp+28h] [rbp-30h] BYREF
  SystemSettings::DataModel::CSearchingForFeaturesHandler *v9; // [rsp+70h] [rbp+18h] BYREF
  __int64 v10; // [rsp+78h] [rbp+20h] BYREF

  *a1 = 0LL;
  v4 = (SystemSettings::DataModel::CSearchingForFeaturesHandler *)operator new(
                                                                    0x118uLL,
                                                                    (const struct std::nothrow_t *)&std::nothrow);
  v9 = v4;
  if ( v4 )
  {
    v10 = (__int64)v4;
    v6 = SystemSettings::DataModel::CSearchingForFeaturesHandler::CSearchingForFeaturesHandler(v4);
    v10 = v6;
    v9 = *a2;
    v8[0] = v6;
    v8[1] = &v9;
    v5 = wil::ResultFromException__lambda_38876047f1a25cae156a634ea024961a___(v8);
    if ( v5 >= 0 )
    {
      if ( v6 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)(v6 + 32) + 8LL))(v6 + 32);
      *a1 = v6;
      v5 = 0;
    }
    Microsoft::WRL::ComPtr<SystemSettings::DataModel::COptionalFeaturesUninstall>::InternalRelease(&v10);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v5;
}
