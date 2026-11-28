/*
 * XREFs of ?CSearchPaneBrokerWrapper_CreateInstance@@YAJPEAUISearchControlBroker@@AEBU_GUID@@PEAPEAX@Z @ 0x1804C3358
 * Callers:
 *     ?QueryService@CSearchSuggestionsService@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x1804C1850 (-QueryService@CSearchSuggestionsService@@UEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??$MakeAndInitialize@VCSearchPaneBrokerWrapper@@V1@AEAPEAUISearchControlBroker@@@Details@WRL@Microsoft@@YAJPEAPEAVCSearchPaneBrokerWrapper@@AEAPEAUISearchControlBroker@@@Z @ 0x1804C3110 (--$MakeAndInitialize@VCSearchPaneBrokerWrapper@@V1@AEAPEAUISearchControlBroker@@@Details@WRL@Mic.c)
 */

__int64 __fastcall CSearchPaneBrokerWrapper_CreateInstance(
        struct ISearchControlBroker *a1,
        const struct _GUID *a2,
        void **a3)
{
  int v5; // ebx
  struct ISearchControlBroker *v7; // [rsp+30h] [rbp+8h] BYREF
  CSearchPaneBrokerWrapper *v8; // [rsp+40h] [rbp+18h] BYREF

  v7 = a1;
  *a3 = 0LL;
  v8 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v8);
  v5 = Microsoft::WRL::Details::MakeAndInitialize<CSearchPaneBrokerWrapper,CSearchPaneBrokerWrapper,ISearchControlBroker * &>(
         &v8,
         (__int64 *)&v7);
  if ( v5 >= 0 )
    v5 = (**(__int64 (__fastcall ***)(CSearchPaneBrokerWrapper *, const struct _GUID *, void **))v8)(v8, a2, a3);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v8);
  return (unsigned int)v5;
}
