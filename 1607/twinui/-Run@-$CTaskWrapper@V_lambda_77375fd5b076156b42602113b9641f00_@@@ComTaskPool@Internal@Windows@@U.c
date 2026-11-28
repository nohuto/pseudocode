/*
 * XREFs of ?Run@?$CTaskWrapper@V_lambda_77375fd5b076156b42602113b9641f00_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x1800E68A0
 * Callers:
 *     ?_ThreadProc@CThread@ComTaskPool@Internal@Windows@@AEAAXXZ @ 0x180094C40 (-_ThreadProc@CThread@ComTaskPool@Internal@Windows@@AEAAXXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?GetAt@CGITCallbackArray@@EEAAJIAEBU_GUID@@PEAPEAX@Z @ 0x1800E6980 (-GetAt@CGITCallbackArray@@EEAAJIAEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetCount@CGITCallbackArray@@EEAAJPEAI@Z @ 0x1800E6B70 (-GetCount@CGITCallbackArray@@EEAAJPEAI@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180101308 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_77375fd5b076156b42602113b9641f00_>::Run(
        __int64 a1)
{
  CGITCallbackArray *v2; // rcx
  __int64 (__fastcall *v3)(CGITCallbackArray *__hidden, unsigned int *); // rax
  int Count; // eax
  unsigned int i; // ebx
  CGITCallbackArray *v6; // rsi
  __int64 (__fastcall *v7)(CGITCallbackArray *__hidden, unsigned int, const struct _GUID *, void **); // rax
  int v8; // eax
  int v9; // [rsp+20h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  unsigned int v11; // [rsp+50h] [rbp+8h] BYREF
  void *v12; // [rsp+58h] [rbp+10h] BYREF

  v2 = *(CGITCallbackArray **)(a1 + 24);
  v3 = *(__int64 (__fastcall **)(CGITCallbackArray *__hidden, unsigned int *))(*(_QWORD *)v2 + 24LL);
  if ( v3 == CGITCallbackArray::GetCount )
    Count = CGITCallbackArray::GetCount(v2, &v11);
  else
    Count = v3(v2, &v11);
  if ( Count < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x6D,
      (unsigned int)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopnotifications.cpp",
      (const char *)(unsigned int)Count,
      v9);
  }
  else
  {
    for ( i = 0; i < v11; ++i )
    {
      v12 = 0LL;
      v6 = *(CGITCallbackArray **)(a1 + 24);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v12);
      v7 = *(__int64 (__fastcall **)(CGITCallbackArray *__hidden, unsigned int, const struct _GUID *, void **))(*(_QWORD *)v6 + 32LL);
      if ( v7 == CGITCallbackArray::GetAt )
        v8 = CGITCallbackArray::GetAt(v6, i, &GUID_c179334c_4295_40d3_bea1_c654d965605a, &v12);
      else
        v8 = v7(v6, i, &GUID_c179334c_4295_40d3_bea1_c654d965605a, &v12);
      if ( v8 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x6D,
          (unsigned int)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopnotifications.cpp",
          (const char *)(unsigned int)v8,
          v9);
      else
        (*(void (__fastcall **)(void *, _QWORD))(a1 + 16))(v12, *(_QWORD *)(a1 + 32));
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v12);
    }
  }
}
