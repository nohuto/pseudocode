/*
 * XREFs of SHCreateDelegatingTransfer @ 0x180299D40
 * Callers:
 *     ?v_CreateViewObject@CPublishedItemsFolder@@EEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z @ 0x18020FBC0 (-v_CreateViewObject@CPublishedItemsFolder@@EEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x1800093C0 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ??$MakeAndInitialize@VCDelegatingTransfer@@UITransferSource2@@AEAPEAUITransferProvider@@AEAW4DELEGATING_TRANSFER_FLAGS@@AEAPEAUHWND__@@@Details@WRL@Microsoft@@YAJPEAPEAUITransferSource2@@AEAPEAUITransferProvider@@AEAW4DELEGATING_TRANSFER_FLAGS@@AEAPEAUHWND__@@@Z @ 0x180297F00 (--$MakeAndInitialize@VCDelegatingTransfer@@UITransferSource2@@AEAPEAUITransferProvider@@AEAW4DEL.c)
 */

__int64 __fastcall SHCreateDelegatingTransfer(__int64 a1, int a2, __int64 a3, __int64 a4, _QWORD *a5)
{
  _QWORD *v5; // rsi
  int v7; // ebx
  __int64 v9; // [rsp+20h] [rbp-48h] BYREF
  __int64 (__fastcall ***v10)(_QWORD, __int64, _QWORD *); // [rsp+28h] [rbp-40h] BYREF
  int v11; // [rsp+78h] [rbp+10h] BYREF
  __int64 v12; // [rsp+80h] [rbp+18h] BYREF

  v12 = a3;
  v11 = a2;
  v5 = a5;
  v9 = a1;
  v10 = 0LL;
  *a5 = 0LL;
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v10);
  v7 = Microsoft::WRL::Details::MakeAndInitialize<CDelegatingTransfer,ITransferSource2,ITransferProvider * &,enum DELEGATING_TRANSFER_FLAGS &,HWND__ * &>(
         &v10,
         &v9,
         &v11,
         &v12);
  if ( v7 >= 0 )
    v7 = (**v10)(v10, a4, v5);
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v10);
  return (unsigned int)v7;
}
