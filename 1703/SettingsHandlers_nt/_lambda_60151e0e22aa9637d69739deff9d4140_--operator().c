/*
 * XREFs of _lambda_60151e0e22aa9637d69739deff9d4140_::operator() @ 0x1801D52AC
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_60151e0e22aa9637d69739deff9d4140___::Run @ 0x1801D7910 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_60151e0e22aa9637d69739deff9d4140___--Run.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800138A0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$MakeAndInitialize@VCProtocolActivatedEventArgs@@V1@AEAV?$CMarshalInterfaceOnce@UIUriRuntimeClass@Foundation@Windows@@@@@Details@WRL@Microsoft@@YAJPEAPEAVCProtocolActivatedEventArgs@@AEAV?$CMarshalInterfaceOnce@UIUriRuntimeClass@Foundation@Windows@@@@@Z @ 0x1801D394C (--$MakeAndInitialize@VCProtocolActivatedEventArgs@@V1@AEAV-$CMarshalInterfaceOnce@UIUriRuntimeCl.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall lambda_60151e0e22aa9637d69739deff9d4140_::operator()(__int64 a1)
{
  CMarshaledInterface *v2; // rbx
  IUnknown *v3; // rsi
  __int64 *v4; // rbx
  HRESULT AgileReference; // ebp
  IAgileReference *v6; // rdx
  IAgileReference *ppAgileReference; // [rsp+50h] [rbp+8h] BYREF
  CProtocolActivatedEventArgs *v9; // [rsp+58h] [rbp+10h] BYREF

  v9 = 0LL;
  v2 = **(CMarshaledInterface ***)a1;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v9);
  **(_DWORD **)(a1 + 16) = Microsoft::WRL::Details::MakeAndInitialize<CProtocolActivatedEventArgs,CProtocolActivatedEventArgs,CMarshalInterfaceOnce<Windows::Foundation::IUriRuntimeClass> &>(
                             &v9,
                             v2);
  if ( **(int **)(a1 + 16) >= 0 )
  {
    v3 = (IUnknown *)(((unsigned __int64)v9 + 64) & -(__int64)(v9 != 0LL));
    v4 = *(__int64 **)(a1 + 8);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v4);
    AgileReference = 0;
    if ( v3 )
    {
      ppAgileReference = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppAgileReference);
      AgileReference = RoGetAgileReference(
                         AGILEREFERENCE_DEFAULT,
                         &GUID_cf651713_cd08_4fd8_b697_a281b6544e2e,
                         v3,
                         &ppAgileReference);
      if ( AgileReference >= 0 )
      {
        v6 = (IAgileReference *)*v4;
        *v4 = (__int64)ppAgileReference;
        ppAgileReference = v6;
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppAgileReference);
    }
    **(_DWORD **)(a1 + 16) = AgileReference;
  }
  return Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v9);
}
