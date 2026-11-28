/*
 * XREFs of ??$_MakeAndInitializeOnSTAThread@VCActivationErrorPopupHost@@UIActivationErrorPopup@@V_lambda_a164b79d9812b8599aa18fa9eb112f03_@@@ComTaskPool@Internal@Windows@@CAJW4TaskOptions@12@KPEAPEAUIActivationErrorPopup@@AEBV_lambda_a164b79d9812b8599aa18fa9eb112f03_@@@Z @ 0x180282C70
 * Callers:
 *     ?CreateActivationErrorPopup@CActivationErrorPopupFactory@@UEAAJPEAPEAUIActivationErrorPopup@@@Z @ 0x180283360 (-CreateActivationErrorPopup@CActivationErrorPopupFactory@@UEAAJPEAPEAUIActivationErrorPopup@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?CopyLocal@AgileGitPtr@@QEBAJAEBU_GUID@@PEAPEAX@Z @ 0x1800B4AF0 (-CopyLocal@AgileGitPtr@@QEBAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ??$QueueTask@V_lambda_fdcb9cb720fc4d5ea225bf05bc112bc8_@@@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@12@W4TaskOptions@12@K$$QEAV_lambda_fdcb9cb720fc4d5ea225bf05bc112bc8_@@@Z @ 0x180282AFC (--$QueueTask@V_lambda_fdcb9cb720fc4d5ea225bf05bc112bc8_@@@ComTaskPool@Internal@Windows@@SAJW4Tas.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::_MakeAndInitializeOnSTAThread<CActivationErrorPopupHost,IActivationErrorPopup,_lambda_a164b79d9812b8599aa18fa9eb112f03_>(
        int a1,
        unsigned int a2,
        void **a3,
        __int64 a4)
{
  __int64 v7; // rcx
  int v8; // edx
  int v9; // ebx
  __int64 v11; // [rsp+20h] [rbp-20h] BYREF
  _QWORD v12[3]; // [rsp+28h] [rbp-18h] BYREF
  int v13; // [rsp+60h] [rbp+20h] BYREF
  APTTYPE pAptType; // [rsp+70h] [rbp+30h] BYREF
  APTTYPEQUALIFIER pAptQualifier; // [rsp+78h] [rbp+38h] BYREF

  v13 = a1;
  *a3 = 0LL;
  if ( CoGetApartmentType(&pAptType, &pAptQualifier) < 0 || pAptType && pAptType != APTTYPE_MAINSTA )
    v8 = 32;
  else
    v8 = 64;
  v13 = 0;
  v11 = 0LL;
  v12[1] = &v11;
  v12[0] = a4;
  v12[2] = &v13;
  v9 = Windows::Internal::ComTaskPool::QueueTask<_lambda_fdcb9cb720fc4d5ea225bf05bc112bc8_>(
         v7,
         v8 | 1u,
         a2,
         (__int64)v12);
  if ( v9 >= 0 )
  {
    v9 = v13;
    if ( v13 >= 0 )
      v9 = AgileGitPtr::CopyLocal((AgileGitPtr *)&v11, &GUID_9333bee8_82cb_475a_8801_e43f12818290, a3);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v11);
  return (unsigned int)v9;
}
