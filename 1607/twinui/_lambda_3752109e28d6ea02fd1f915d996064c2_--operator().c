/*
 * XREFs of _lambda_3752109e28d6ea02fd1f915d996064c2_::operator() @ 0x180274F3C
 * Callers:
 *     ??1?$ScopeExitFn@V_lambda_3752109e28d6ea02fd1f915d996064c2_@@@details@wil@@QEAA@XZ @ 0x180275060 (--1-$ScopeExitFn@V_lambda_3752109e28d6ea02fd1f915d996064c2_@@@details@wil@@QEAA@XZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?RaiseApplicationViewChanged@CApplicationViewManager@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@PEAUIUnknown@@@Z @ 0x1800889A0 (-RaiseApplicationViewChanged@CApplicationViewManager@@UEAAJPEAUIApplicationView@@W4APPLICATION_V.c)
 *     ?Get@?$CGlobals@V0ApplicationViewManagement@@@GlobalsUtility@@SA?AV?$ComPtr@VCGlobals@ApplicationViewManagement@@@WRL@Microsoft@@XZ @ 0x1800CC900 (-Get@-$CGlobals@V0ApplicationViewManagement@@@GlobalsUtility@@SA-AV-$ComPtr@VCGlobals@Applicatio.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800F255C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?InternalRelease@?$ComPtr@VCGlobals@ApplicationViewManagement@@@WRL@Microsoft@@IEAAKXZ @ 0x180185A38 (-InternalRelease@-$ComPtr@VCGlobals@ApplicationViewManagement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     _lambda_996cccf22044f7b06fef961424ec8d78_::operator() @ 0x180274ED8 (_lambda_996cccf22044f7b06fef961424ec8d78_--operator().c)
 */

// Hidden C++ exception states: #wind=3
_DWORD *__fastcall lambda_3752109e28d6ea02fd1f915d996064c2_::operator()(__int64 a1)
{
  _DWORD *result; // rax
  __int64 v3; // rbx
  volatile int *v4; // rdx
  __int64 v5; // [rsp+28h] [rbp-18h] BYREF
  __int64 v6; // [rsp+30h] [rbp-10h]
  __int64 v7; // [rsp+38h] [rbp-8h]
  __int64 v8; // [rsp+60h] [rbp+20h] BYREF
  volatile int *v9; // [rsp+68h] [rbp+28h] BYREF
  LPCWSTR *v10; // [rsp+70h] [rbp+30h] BYREF

  result = *(_DWORD **)a1;
  if ( !**(_DWORD **)a1 )
  {
    v8 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v8);
    if ( (****(int (__fastcall *****)(_QWORD, GUID *, __int64 *))(a1 + 8))(
           **(_QWORD **)(a1 + 8),
           &GUID_979cde28_2164_437c_b963_55e5d4ac1d02,
           &v8) >= 0 )
    {
      v5 = 0LL;
      v6 = 0LL;
      v7 = 0LL;
      v3 = v8;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v5);
      v6 = -1LL;
      v7 = -1LL;
      if ( (*(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v3 + 24LL))(v3, &v5) >= 0 )
      {
        v10 = (LPCWSTR *)&v5;
        GlobalsUtility::CGlobals<ApplicationViewManagement::CGlobals>::Get((__int64 *)&v9);
        v4 = v9;
        if ( v9 )
          lambda_996cccf22044f7b06fef961424ec8d78_::operator()(&v10, (__int64)v9);
        Microsoft::WRL::ComPtr<ApplicationViewManagement::CGlobals>::InternalRelease((__int64 *)&v9, v4);
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v5);
    }
    CApplicationViewManager::RaiseApplicationViewChanged(
      (CWin32ApplicationView *)(*(_QWORD *)(a1 + 16) + 104LL),
      **(CWinRTApplicationView ***)(a1 + 8),
      2,
      0LL);
    return (_DWORD *)Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v8);
  }
  return result;
}
