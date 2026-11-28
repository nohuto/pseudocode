/*
 * XREFs of CoCreateInstanceAsSystem @ 0x18027C120
 * Callers:
 *     ?SetValue@CCursorThicknessSetting@DataModel@SystemSettings@@MEAAJK@Z @ 0x18005B520 (-SetValue@CCursorThicknessSetting@DataModel@SystemSettings@@MEAAJK@Z.c)
 *     ?SetValue@LogonScreenBackgroundUseColor@Personalization@SystemSettings@@UEAAJ_N@Z @ 0x180191210 (-SetValue@LogonScreenBackgroundUseColor@Personalization@SystemSettings@@UEAAJ_N@Z.c)
 *     ?CollectValidCredentials@DataModel@SystemSettings@@YAJPEAUHWND__@@PEBG1PEAGPEAK23@Z @ 0x18020264C (-CollectValidCredentials@DataModel@SystemSettings@@YAJPEAUHWND__@@PEBG1PEAGPEAK23@Z.c)
 *     ?Invoke@CRemovePicturePassword@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x18020AE00 (-Invoke@CRemovePicturePassword@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z.c)
 *     ?SetValue@CLogonShowEmail@DataModel@SystemSettings@@UEAAJ_N@Z @ 0x18020DB10 (-SetValue@CLogonShowEmail@DataModel@SystemSettings@@UEAAJ_N@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180010CD8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     CoCreateCOMTaskServerObject @ 0x18027C038 (CoCreateCOMTaskServerObject.c)
 */

__int64 __fastcall CoCreateInstanceAsSystem(__int64 a1, __int64 a2, _QWORD *a3)
{
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // r8
  __int64 v9; // r9
  int v10; // ebx
  int v12; // [rsp+20h] [rbp-18h]
  LPVOID v13; // [rsp+50h] [rbp+18h] BYREF

  *a3 = 0LL;
  v13 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v13);
  v10 = CoCreateCOMTaskServerObject(v7, v6, v8, v9, v12, &v13);
  if ( v10 >= 0 )
    v10 = (*(__int64 (__fastcall **)(LPVOID, __int64, _QWORD, __int64, _QWORD *))(*(_QWORD *)v13 + 24LL))(
            v13,
            a1,
            0LL,
            a2,
            a3);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v13);
  return (unsigned int)v10;
}
