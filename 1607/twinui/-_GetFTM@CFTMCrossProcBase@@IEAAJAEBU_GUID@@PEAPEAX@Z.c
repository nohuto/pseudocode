/*
 * XREFs of ?_GetFTM@CFTMCrossProcBase@@IEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18058E208
 * Callers:
 *     ?DisconnectObject@CFTMCrossProcBase@@UEAAJK@Z @ 0x18058DD60 (-DisconnectObject@CFTMCrossProcBase@@UEAAJK@Z.c)
 *     ?GetMarshalSizeMax@CFTMCrossProcBase@@UEAAJAEBU_GUID@@PEAXK1KPEAK@Z @ 0x18058DDD0 (-GetMarshalSizeMax@CFTMCrossProcBase@@UEAAJAEBU_GUID@@PEAXK1KPEAK@Z.c)
 *     ?GetUnmarshalClass@CFTMCrossProcBase@@UEAAJAEBU_GUID@@PEAXK1KPEAU2@@Z @ 0x18058DF10 (-GetUnmarshalClass@CFTMCrossProcBase@@UEAAJAEBU_GUID@@PEAXK1KPEAU2@@Z.c)
 *     ?MarshalInterface@CFTMCrossProcBase@@UEAAJPEAUIStream@@AEBU_GUID@@PEAXK2K@Z @ 0x18058E010 (-MarshalInterface@CFTMCrossProcBase@@UEAAJPEAUIStream@@AEBU_GUID@@PEAXK2K@Z.c)
 * Callees:
 *     ??4?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x180065C20 (--4-$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF7E8 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     CoCreateFreeThreadedMarshaler_0 @ 0x1801AB5AF (CoCreateFreeThreadedMarshaler_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CFTMCrossProcBase::_GetFTM(LPUNKNOWN punkOuter, IUnknown *a2, void **a3)
{
  RTL_SRWLOCK *v3; // rdi
  LPUNKNOWN v6; // rsi
  int v7; // ebx
  HRESULT v8; // ebx
  LPUNKNOWN ppunkMarshal; // [rsp+48h] [rbp+10h] BYREF

  ppunkMarshal = a2;
  *a3 = 0LL;
  v3 = (RTL_SRWLOCK *)&punkOuter[4];
  AcquireSRWLockShared((PSRWLOCK)&punkOuter[4]);
  v6 = punkOuter + 5;
  v7 = -(punkOuter[5].__vftable == 0LL);
  ReleaseSRWLockShared(v3);
  if ( v7 >= 0 )
    return (*(unsigned int (__fastcall **)(IUnknown_vtbl *, GUID *, void **))v6->QueryInterface)(
             v6->__vftable,
             &GUID_00000003_0000_0000_c000_000000000046,
             a3);
  ppunkMarshal = 0LL;
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((CDCompAbstractThumbnail **)&ppunkMarshal);
  v8 = CoCreateFreeThreadedMarshaler_0(punkOuter, &ppunkMarshal);
  if ( v8 >= 0 )
  {
    AcquireSRWLockExclusive(v3);
    if ( v6->__vftable )
      v8 = 0;
    else
      Microsoft::WRL::ComPtr<IUnknown>::operator=((__int64 *)&punkOuter[5], (__int64 *)&ppunkMarshal);
    ReleaseSRWLockExclusive(v3);
  }
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((CDCompAbstractThumbnail **)&ppunkMarshal);
  if ( v8 >= 0 )
    return (*(unsigned int (__fastcall **)(IUnknown_vtbl *, GUID *, void **))v6->QueryInterface)(
             v6->__vftable,
             &GUID_00000003_0000_0000_c000_000000000046,
             a3);
  return (unsigned int)v8;
}
