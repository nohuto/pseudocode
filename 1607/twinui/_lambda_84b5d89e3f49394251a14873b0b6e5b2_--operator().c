/*
 * XREFs of _lambda_84b5d89e3f49394251a14873b0b6e5b2_::operator() @ 0x180009850
 * Callers:
 *     ?RunTask@?$CMultitaskingViewTaskCallback@V_lambda_84b5d89e3f49394251a14873b0b6e5b2_@@@@UEAAXPEAUIMultitaskingViewManager@@@Z @ 0x180009840 (-RunTask@-$CMultitaskingViewTaskCallback@V_lambda_84b5d89e3f49394251a14873b0b6e5b2_@@@@UEAAXPEAU.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall lambda_84b5d89e3f49394251a14873b0b6e5b2_::operator()(__int64 a1, __int64 a2)
{
  int v4; // eax
  int v5; // ebx
  int v7; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  __int64 v9; // [rsp+48h] [rbp+10h] BYREF

  v9 = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v9);
  if ( (*(int (__fastcall **)(__int64, __int64, GUID *, __int64 *))(*(_QWORD *)a2 + 40LL))(
         a2,
         2LL,
         &GUID_389221b7_bf28_4d25_9501_b4491d822be1,
         &v9) >= 0 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 56LL))(v9);
LABEL_4:
    v5 = 0;
    goto LABEL_5;
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v9);
  v4 = (*(__int64 (__fastcall **)(__int64, __int64, GUID *, __int64 *))(*(_QWORD *)a2 + 24LL))(
         a2,
         2LL,
         &GUID_389221b7_bf28_4d25_9501_b4491d822be1,
         &v9);
  v5 = v4;
  if ( v4 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x59,
      (unsigned int)"shell\\twinui\\multitaskingview\\lib\\allupviewservice.cpp",
      (const char *)(unsigned int)v4,
      v7);
    goto LABEL_5;
  }
  v5 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD))(*(_QWORD *)v9 + 48LL))(
         v9,
         *(_QWORD *)a1,
         *(_QWORD *)(a1 + 8),
         *(unsigned int *)(a1 + 16));
  if ( v5 >= 0 )
    goto LABEL_4;
LABEL_5:
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v9);
  return (unsigned int)v5;
}
