/*
 * XREFs of _lambda_4bd34def60fc0d95429f025c90b410ea_::operator() @ 0x180039A30
 * Callers:
 *     ?Run@?$CTaskWrapper@V_lambda_4bd34def60fc0d95429f025c90b410ea_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x1800399F0 (-Run@-$CTaskWrapper@V_lambda_4bd34def60fc0d95429f025c90b410ea_@@@ComTaskPool@Internal@Windows@@U.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?GetAt@CGITCallbackArray@@EEAAJIAEBU_GUID@@PEAPEAX@Z @ 0x1800E6980 (-GetAt@CGITCallbackArray@@EEAAJIAEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetCount@CGITCallbackArray@@EEAAJPEAI@Z @ 0x1800E6B70 (-GetCount@CGITCallbackArray@@EEAAJPEAI@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180101308 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall lambda_4bd34def60fc0d95429f025c90b410ea_::operator()(__int64 a1)
{
  CGITCallbackArray *v2; // rcx
  __int64 (__fastcall *v3)(CGITCallbackArray *__hidden, unsigned int *); // rax
  int Count; // eax
  unsigned int v5; // ebx
  unsigned int i; // ebx
  CGITCallbackArray *v7; // rsi
  __int64 (__fastcall *v8)(CGITCallbackArray *__hidden, unsigned int, const struct _GUID *, void **); // rax
  int v9; // eax
  int v11; // [rsp+20h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  unsigned int v13; // [rsp+50h] [rbp+8h] BYREF
  void *v14; // [rsp+58h] [rbp+10h] BYREF

  v2 = *(CGITCallbackArray **)(a1 + 8);
  v3 = *(__int64 (__fastcall **)(CGITCallbackArray *__hidden, unsigned int *))(*(_QWORD *)v2 + 24LL);
  if ( v3 == CGITCallbackArray::GetCount )
    Count = CGITCallbackArray::GetCount(v2, &v13);
  else
    Count = v3(v2, &v13);
  v5 = Count;
  if ( Count < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x6D,
      (unsigned int)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopnotifications.cpp",
      (const char *)(unsigned int)Count,
      v11);
    return v5;
  }
  else
  {
    for ( i = 0; i < v13; ++i )
    {
      v14 = 0LL;
      v7 = *(CGITCallbackArray **)(a1 + 8);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v14);
      v8 = *(__int64 (__fastcall **)(CGITCallbackArray *__hidden, unsigned int, const struct _GUID *, void **))(*(_QWORD *)v7 + 32LL);
      if ( v8 == CGITCallbackArray::GetAt )
        v9 = CGITCallbackArray::GetAt(v7, i, &GUID_c179334c_4295_40d3_bea1_c654d965605a, &v14);
      else
        v9 = v8(v7, i, &GUID_c179334c_4295_40d3_bea1_c654d965605a, &v14);
      if ( v9 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x6D,
          (unsigned int)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopnotifications.cpp",
          (const char *)(unsigned int)v9,
          v11);
      else
        (*(void (__fastcall **)(void *, _QWORD, _QWORD))a1)(v14, *(_QWORD *)(a1 + 16), *(_QWORD *)(a1 + 24));
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v14);
    }
    return 0LL;
  }
}
