/*
 * XREFs of _lambda_a61c0646fada3eee7b4850c0e302751b_::operator() @ 0x18055575C
 * Callers:
 *     ??$LambdaEnumWindowsProc@V_lambda_a61c0646fada3eee7b4850c0e302751b_@@@EnumWindowsHelpers@@YAHPEAUHWND__@@_J@Z @ 0x180554D30 (--$LambdaEnumWindowsProc@V_lambda_a61c0646fada3eee7b4850c0e302751b_@@@EnumWindowsHelpers@@YAHPEA.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180006FAC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180101308 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@V?$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@@@@@QEAAJ_K0@Z @ 0x1802744C0 (-_EnsureCapacity@-$CTSimpleArray@V-$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@$0PPPPPPPO@V-$C.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall lambda_a61c0646fada3eee7b4850c0e302751b_::operator()(__int64 a1, HWND a2)
{
  __m128i v4; // xmm0
  __int64 v5; // rbx
  int v6; // eax
  int v7; // r8d
  int v8; // ecx
  int v9; // eax
  __int64 v10; // r8
  int v11; // eax
  __int64 v12; // rbx
  void *v13; // r8
  _QWORD *v14; // rdi
  int v15; // eax
  __int64 v16; // rdx
  __int64 *v17; // r8
  __int64 v19; // [rsp+58h] [rbp-9h] BYREF
  __int64 v20[2]; // [rsp+60h] [rbp-1h] BYREF
  _DWORD v21[4]; // [rsp+70h] [rbp+Fh] BYREF
  _DWORD v22[4]; // [rsp+80h] [rbp+1Fh] BYREF
  tagRECT Rect; // [rsp+90h] [rbp+2Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C0h] [rbp+5Fh]

  v20[1] = -2LL;
  if ( GetPropW(a2, L"DesktopWindow") )
  {
    Rect = 0LL;
    GetWindowRect(a2, &Rect);
    v4 = *(__m128i *)(*(_QWORD *)a1 + 152LL);
    v21[0] = _mm_cvtsi128_si32(v4) - Rect.left;
    v21[2] = v4.m128i_i32[2] - Rect.left;
    v21[3] = v4.m128i_i32[3] - Rect.top;
    v21[1] = v4.m128i_i32[1] - Rect.top;
    v19 = 0LL;
    v5 = *(_QWORD *)(*(_QWORD *)a1 + 40LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v19);
    v6 = (*(__int64 (__fastcall **)(__int64, _QWORD, HWND, _QWORD, _QWORD, _DWORD *, GUID *, __int64 *))(*(_QWORD *)v5 + 64LL))(
           v5,
           **(_QWORD **)(a1 + 8),
           a2,
           0LL,
           0LL,
           v21,
           &GUID_47267895_a4f8_4012_9e98_087c619e7cfc,
           &v19);
    if ( v6 >= 0 )
    {
      v20[0] = 0LL;
      v7 = *(_DWORD *)(*(_QWORD *)a1 + 164LL) - *(_DWORD *)(*(_QWORD *)a1 + 156LL);
      v8 = *(_DWORD *)(*(_QWORD *)a1 + 160LL) - *(_DWORD *)(*(_QWORD *)a1 + 152LL);
      v22[0] = 0;
      v22[1] = 0;
      v22[2] = v8;
      v22[3] = v7;
      v9 = (*(__int64 (__fastcall **)(__int64, _DWORD *, _QWORD, _QWORD))(*(_QWORD *)v19 + 24LL))(v19, v22, 0LL, 0LL);
      if ( v9 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x189,
          (__int64)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopgesturehandler.cpp",
          (const char *)(unsigned int)v9);
      LOBYTE(v10) = 1;
      v11 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64))(*(_QWORD *)v19 + 144LL))(v19, 0LL, v10);
      if ( v11 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x18A,
          (__int64)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopgesturehandler.cpp",
          (const char *)(unsigned int)v11);
      v12 = v19;
      v20[0] = v19;
      Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(v20);
      v14 = *(_QWORD **)(a1 + 16);
      v15 = 0;
      v16 = v14[1];
      if ( v16 != v14[3]
        || (v15 = CTSimpleArray<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>>::_EnsureCapacity(
                    (__int64)v14,
                    v16 + 1,
                    v13),
            v15 >= 0) )
      {
        v17 = (__int64 *)(*v14 + 8 * v14[1]++);
        if ( v17 )
        {
          *v17 = 0LL;
          if ( v17 != v20 )
          {
            *v17 = v12;
            v20[0] = 0LL;
          }
        }
      }
      if ( v15 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x18B,
          (__int64)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopgesturehandler.cpp",
          (const char *)(unsigned int)v15);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v20);
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x187,
        (__int64)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopgesturehandler.cpp",
        (const char *)(unsigned int)v6);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v19);
  }
  return 1LL;
}
