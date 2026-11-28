/*
 * XREFs of ??$MakeAndInitialize@VCSearchPaneBrokerWrapper@@V1@AEAPEAUISearchControlBroker@@@Details@WRL@Microsoft@@YAJPEAPEAVCSearchPaneBrokerWrapper@@AEAPEAUISearchControlBroker@@@Z @ 0x1804C3110
 * Callers:
 *     ?CSearchPaneBrokerWrapper_CreateInstance@@YAJPEAUISearchControlBroker@@AEBU_GUID@@PEAPEAX@Z @ 0x1804C3358 (-CSearchPaneBrokerWrapper_CreateInstance@@YAJPEAUISearchControlBroker@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801AAFD4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??1?$MakeAllocator@VCPlayToTarget@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x180273AC0 (--1-$MakeAllocator@VCPlayToTarget@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     ??0CSearchPaneBrokerWrapper@@QEAA@XZ @ 0x1804C31DC (--0CSearchPaneBrokerWrapper@@QEAA@XZ.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CSearchPaneBrokerWrapper,CSearchPaneBrokerWrapper,ISearchControlBroker * &>(
        CSearchPaneBrokerWrapper **a1,
        __int64 *a2)
{
  unsigned int v2; // ebx
  void *v5; // rax
  CSearchPaneBrokerWrapper *v6; // rax
  __int64 v7; // rsi
  CSearchPaneBrokerWrapper *v8; // rdi
  void *v10; // [rsp+40h] [rbp+8h] BYREF
  CSearchPaneBrokerWrapper *v11; // [rsp+50h] [rbp+18h] BYREF
  __int64 v12; // [rsp+58h] [rbp+20h] BYREF

  v2 = 0;
  *a1 = 0LL;
  v11 = 0LL;
  v5 = operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
  v10 = v5;
  if ( v5 )
  {
    v6 = CSearchPaneBrokerWrapper::CSearchPaneBrokerWrapper((CSearchPaneBrokerWrapper *)v5);
    v7 = *a2;
    v8 = v6;
    v11 = v6;
    v10 = 0LL;
    if ( *((_QWORD *)v6 + 3) != v7 )
    {
      if ( v7 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 8LL))(v7);
      v12 = *((_QWORD *)v8 + 3);
      *((_QWORD *)v8 + 3) = v7;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v12);
    }
    if ( v8 )
      (*(void (__fastcall **)(CSearchPaneBrokerWrapper *))(*(_QWORD *)v8 + 8LL))(v8);
    *a1 = v8;
  }
  else
  {
    v2 = -2147024882;
  }
  Microsoft::WRL::Details::MakeAllocator<CPlayToTarget>::~MakeAllocator<CPlayToTarget>(&v10);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v11);
  return v2;
}
