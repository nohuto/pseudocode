/*
 * XREFs of _lambda_d89ffc1e22105df56045391b8afdf9f5_::operator() @ 0x18017F9D0
 * Callers:
 *     ?Run@?$CTaskWrapper@V_lambda_d89ffc1e22105df56045391b8afdf9f5_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x18017F910 (-Run@-$CTaskWrapper@V_lambda_d89ffc1e22105df56045391b8afdf9f5_@@@ComTaskPool@Internal@Windows@@U.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$MakeAndInitialize@VCGITCallbackArray@@UIObjectArray@@AEAV?$CCoSimpleArray@V?$ComPtr@UIGITCookieObject@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIGITCookieObject@@@WRL@Microsoft@@@@@@@Details@WRL@Microsoft@@YAJPEAPEAUIObjectArray@@AEAV?$CCoSimpleArray@V?$ComPtr@UIGITCookieObject@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIGITCookieObject@@@WRL@Microsoft@@@@@@@Z @ 0x1800E4700 (--$MakeAndInitialize@VCGITCallbackArray@@UIObjectArray@@AEAV-$CCoSimpleArray@V-$ComPtr@UIGITCook.c)
 *     ?GetCount@CGITCallbackArray@@EEAAJPEAI@Z @ 0x1800E6B70 (-GetCount@CGITCallbackArray@@EEAAJPEAI@Z.c)
 *     ReleaseSRWLockShared_0 @ 0x1801AB6C8 (ReleaseSRWLockShared_0.c)
 *     AcquireSRWLockShared_0 @ 0x1801AB71E (AcquireSRWLockShared_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

void __fastcall lambda_d89ffc1e22105df56045391b8afdf9f5_::operator()(__int64 a1)
{
  RTL_SRWLOCK *v1; // rbx
  int v3; // eax
  RTL_SRWLOCK *v4; // rcx
  bool v5; // sf
  CGITCallbackArray *v6; // rbx
  __int64 (__fastcall *v7)(CGITCallbackArray *, unsigned int *); // rax
  int Count; // eax
  unsigned int i; // edi
  unsigned int v10; // [rsp+50h] [rbp+20h] BYREF
  CGITCallbackArray *v11; // [rsp+58h] [rbp+28h] BYREF
  __int64 v12; // [rsp+60h] [rbp+30h] BYREF

  v1 = *(RTL_SRWLOCK **)a1;
  v11 = 0LL;
  AcquireSRWLockShared_0(v1 + 18);
  v3 = Microsoft::WRL::Details::MakeAndInitialize<CGITCallbackArray,IObjectArray,CCoSimpleArray<Microsoft::WRL::ComPtr<IGITCookieObject>,4294967294,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IGITCookieObject>>> &>(
         (__int64 *)&v11,
         (__int64)&v1[19]);
  v4 = v1 + 18;
  LODWORD(v1) = v3;
  ReleaseSRWLockShared_0(v4);
  v5 = (int)v1 < 0;
  v6 = v11;
  if ( !v5 )
  {
    v7 = *(__int64 (__fastcall **)(CGITCallbackArray *, unsigned int *))(*(_QWORD *)v11 + 24LL);
    if ( v7 == CGITCallbackArray::GetCount )
    {
      Count = CGITCallbackArray::GetCount(v11, &v10);
    }
    else
    {
      Count = v7(v11, &v10);
      v6 = v11;
    }
    if ( Count >= 0 )
    {
      for ( i = 0; i < v10; ++i )
      {
        v12 = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v12);
        if ( (*(int (__fastcall **)(CGITCallbackArray *, _QWORD, GUID *, __int64 *))(*(_QWORD *)v6 + 32LL))(
               v6,
               i,
               &GUID_45f9fb05_8122_433d_a807_b7cfbb411af5,
               &v12) >= 0 )
          (*(void (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v12 + 24LL))(
            v12,
            *(unsigned int *)(a1 + 24),
            *(_QWORD *)(a1 + 16));
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v12);
        v6 = v11;
      }
    }
  }
  if ( v6 )
  {
    v11 = 0LL;
    (*(void (__fastcall **)(CGITCallbackArray *))(*(_QWORD *)v6 + 16LL))(v6);
  }
}
