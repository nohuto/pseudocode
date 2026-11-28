/*
 * XREFs of ?CSimpleItemResources_CreateInstance@@YAJPEAUIShellItem@@PEAUIBindCtx@@PEAUIInternetSecurityManager@@AEBU_GUID@@PEAPEAX@Z @ 0x1802BF770
 * Callers:
 *     ?CreateItem@CTransferFallback@@UEAAJPEBGK_KKAEBU_GUID@@PEAPEAX23@Z @ 0x1802BF830 (-CreateItem@CTransferFallback@@UEAAJPEBGK_KKAEBU_GUID@@PEAPEAX23@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x1800093C0 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ??$MakeAndInitialize@VCSimpleItemResources@@UIShellItemResources@@AEAPEAUIShellItem@@AEAPEAUIBindCtx@@AEAPEAUIInternetSecurityManager@@@Details@WRL@Microsoft@@YAJPEAPEAUIShellItemResources@@AEAPEAUIShellItem@@AEAPEAUIBindCtx@@AEAPEAUIInternetSecurityManager@@@Z @ 0x1802BF250 (--$MakeAndInitialize@VCSimpleItemResources@@UIShellItemResources@@AEAPEAUIShellItem@@AEAPEAUIBin.c)
 */

__int64 __fastcall CSimpleItemResources_CreateInstance(
        struct IShellItem *a1,
        struct IBindCtx *a2,
        struct IInternetSecurityManager *a3,
        const struct _GUID *a4,
        void **a5)
{
  int v5; // ebx
  struct IInternetSecurityManager *v7; // [rsp+20h] [rbp-40h] BYREF
  struct IBindCtx *v8; // [rsp+30h] [rbp-30h] BYREF
  struct IShellItem *v9; // [rsp+40h] [rbp-20h] BYREF
  __int64 (__fastcall ***v10)(_QWORD, GUID *, void **); // [rsp+48h] [rbp-18h] BYREF

  v9 = a1;
  v7 = 0LL;
  v8 = 0LL;
  *a5 = 0LL;
  v10 = 0LL;
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v10);
  v5 = Microsoft::WRL::Details::MakeAndInitialize<CSimpleItemResources,IShellItemResources,IShellItem * &,IBindCtx * &,IInternetSecurityManager * &>(
         &v10,
         &v9,
         &v8,
         &v7);
  if ( v5 >= 0 )
    v5 = (**v10)(v10, &GUID_ff5693be_2ce0_4d48_b5c5_40817d1acdb9, a5);
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v10);
  return (unsigned int)v5;
}
