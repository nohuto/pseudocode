/*
 * XREFs of _lambda_fa79608a397d8a5b877981e9d27363e7_::operator() @ 0x180423D50
 * Callers:
 *     ?RunTask@?$CMultitaskingViewTaskCallback@V_lambda_fa79608a397d8a5b877981e9d27363e7_@@@@UEAAXPEAUIMultitaskingViewManager@@@Z @ 0x180424800 (-RunTask@-$CMultitaskingViewTaskCallback@V_lambda_fa79608a397d8a5b877981e9d27363e7_@@@@UEAAXPEAU.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1800FDF74 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?PTPGestureActionCompletedTelemetry@MultitaskingViewGestureTelemetry@@YAHIH@Z @ 0x180425204 (-PTPGestureActionCompletedTelemetry@MultitaskingViewGestureTelemetry@@YAHIH@Z.c)
 *     ?PTPGestureActionCompletedTelemetry@MultitaskingViewGestureTelemetry@@YAJIJ@Z @ 0x18042522C (-PTPGestureActionCompletedTelemetry@MultitaskingViewGestureTelemetry@@YAJIJ@Z.c)
 */

__int64 __fastcall lambda_fa79608a397d8a5b877981e9d27363e7_::operator()(__int64 *a1, __int64 a2)
{
  int v4; // eax
  unsigned int v5; // edi
  __int64 v6; // rdx
  unsigned int v7; // eax
  int v8; // r8d
  unsigned int v9; // eax
  int v10; // r8d
  HWND v11; // rax
  BOOL v12; // eax
  int v13; // r8d
  const char *v14; // r9
  __int64 v15; // rdx
  HWND WindowW; // rax
  BOOL v17; // eax
  int v18; // r8d
  int v20; // eax
  __int64 v21; // rdx
  unsigned int v22; // eax
  int v23; // r8d
  unsigned int v24; // eax
  int v25; // r8d
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+8h]
  __int64 v27; // [rsp+40h] [rbp+10h] BYREF
  __int64 v28; // [rsp+50h] [rbp+20h] BYREF

  switch ( *((_DWORD *)a1 + 6) )
  {
    case 1:
      v27 = 0LL;
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v27);
      v20 = (*(__int64 (__fastcall **)(__int64, __int64, GUID *, __int64 *))(*(_QWORD *)a2 + 24LL))(
              a2,
              2LL,
              &GUID_389221b7_bf28_4d25_9501_b4491d822be1,
              &v27);
      v5 = v20;
      if ( v20 >= 0 )
      {
        v24 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, _QWORD))(*(_QWORD *)v27 + 48LL))(
                v27,
                a1[1],
                a1[2],
                0LL);
        v20 = MultitaskingViewGestureTelemetry::PTPGestureActionCompletedTelemetry(
                (MultitaskingViewGestureTelemetry *)*((unsigned int *)a1 + 6),
                v24,
                v25);
        v5 = v20;
        if ( v20 >= 0 )
          goto LABEL_37;
        v21 = 338LL;
      }
      else
      {
        v21 = 337LL;
      }
      goto LABEL_36;
    case 2:
      v27 = 0LL;
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v27);
      v20 = (*(__int64 (__fastcall **)(__int64, __int64, GUID *, __int64 *))(*(_QWORD *)a2 + 40LL))(
              a2,
              2LL,
              &GUID_389221b7_bf28_4d25_9501_b4491d822be1,
              &v27);
      v5 = v20;
      if ( v20 >= 0 )
      {
        v22 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v27 + 64LL))(v27);
        v20 = MultitaskingViewGestureTelemetry::PTPGestureActionCompletedTelemetry(
                (MultitaskingViewGestureTelemetry *)*((unsigned int *)a1 + 6),
                v22,
                v23);
        v5 = v20;
        if ( v20 >= 0 )
          goto LABEL_37;
        v21 = 346LL;
      }
      else
      {
        v21 = 345LL;
      }
LABEL_36:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v21,
        (__int64)"shell\\twinui\\multitaskingview\\lib\\multitaskingviewgesturehandler.cpp",
        (const char *)(unsigned int)v20);
      goto LABEL_37;
    case 3:
      WindowW = FindWindowW(L"Shell_TrayWnd", 0LL);
      v17 = PostMessageW(WindowW, 0x579u, 3uLL, 0LL);
      if ( (unsigned int)MultitaskingViewGestureTelemetry::PTPGestureActionCompletedTelemetry(
                           (MultitaskingViewGestureTelemetry *)*((unsigned int *)a1 + 6),
                           v17,
                           v18) )
        return 0LL;
      v15 = 351LL;
      return wil::details::in1diag3::Return_GetLastError(
               retaddr,
               (void *)v15,
               (__int64)"shell\\twinui\\multitaskingview\\lib\\multitaskingviewgesturehandler.cpp",
               v14);
    case 4:
      v11 = FindWindowW(L"Shell_TrayWnd", 0LL);
      v12 = PostMessageW(v11, 0x579u, 2uLL, 0LL);
      if ( (unsigned int)MultitaskingViewGestureTelemetry::PTPGestureActionCompletedTelemetry(
                           (MultitaskingViewGestureTelemetry *)*((unsigned int *)a1 + 6),
                           v12,
                           v13) )
        return 0LL;
      v15 = 355LL;
      return wil::details::in1diag3::Return_GetLastError(
               retaddr,
               (void *)v15,
               (__int64)"shell\\twinui\\multitaskingview\\lib\\multitaskingviewgesturehandler.cpp",
               v14);
    case 5:
      v27 = 0LL;
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v27);
      v4 = (*(__int64 (__fastcall **)(__int64, __int64, GUID *, __int64 *))(*(_QWORD *)a2 + 24LL))(
             a2,
             1LL,
             &GUID_405444d2_baa5_48ed_abfe_a673f70be863,
             &v27);
      v5 = v4;
      if ( v4 >= 0 )
      {
        v9 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, __int64))(*(_QWORD *)v27 + 48LL))(
               v27,
               a1[2],
               4LL,
               a1[4]);
        v4 = MultitaskingViewGestureTelemetry::PTPGestureActionCompletedTelemetry(
               (MultitaskingViewGestureTelemetry *)*((unsigned int *)a1 + 6),
               v9,
               v10);
        v5 = v4;
        if ( v4 >= 0 )
          goto LABEL_37;
        v6 = 362LL;
      }
      else
      {
        v6 = 361LL;
      }
      goto LABEL_12;
    case 6:
      v27 = 0LL;
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v27);
      v4 = (*(__int64 (__fastcall **)(__int64, __int64, GUID *, __int64 *))(*(_QWORD *)a2 + 40LL))(
             a2,
             1LL,
             &GUID_405444d2_baa5_48ed_abfe_a673f70be863,
             &v27);
      v5 = v4;
      if ( v4 >= 0 )
      {
        v28 = *a1;
        v4 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v27 + 72LL))(v27, &v28);
        v5 = v4;
        if ( v4 >= 0 )
          goto LABEL_37;
        v6 = 371LL;
      }
      else
      {
        v6 = 369LL;
      }
      goto LABEL_12;
  }
  if ( *((_DWORD *)a1 + 6) != 7 )
    return 0LL;
  v27 = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v27);
  v4 = (*(__int64 (__fastcall **)(__int64, __int64, GUID *, __int64 *))(*(_QWORD *)a2 + 40LL))(
         a2,
         1LL,
         &GUID_405444d2_baa5_48ed_abfe_a673f70be863,
         &v27);
  v5 = v4;
  if ( v4 < 0 )
  {
    v6 = 378LL;
LABEL_12:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v6,
      (__int64)"shell\\twinui\\multitaskingview\\lib\\multitaskingviewgesturehandler.cpp",
      (const char *)(unsigned int)v4);
    goto LABEL_37;
  }
  v7 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v27 + 64LL))(v27);
  v4 = MultitaskingViewGestureTelemetry::PTPGestureActionCompletedTelemetry(
         (MultitaskingViewGestureTelemetry *)*((unsigned int *)a1 + 6),
         v7,
         v8);
  v5 = v4;
  if ( v4 < 0 )
  {
    v6 = 379LL;
    goto LABEL_12;
  }
LABEL_37:
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v27);
  return v5;
}
