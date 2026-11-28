/*
 * XREFs of ?ProcessGestureInput@MultitaskingViewGestureHandler@@AEAAJW4GestureState@@AEBUMultitaskingViewState@1@I@Z @ 0x18042457C
 * Callers:
 *     ?ContinueSwipe@MultitaskingViewGestureHandler@@UEAAJHHHHI@Z @ 0x180424200 (-ContinueSwipe@MultitaskingViewGestureHandler@@UEAAJHHHHI@Z.c)
 *     ?FinishSwipe@MultitaskingViewGestureHandler@@UEAAJHHHHI@Z @ 0x180424340 (-FinishSwipe@MultitaskingViewGestureHandler@@UEAAJHHHHI@Z.c)
 *     ?StartSwipe@MultitaskingViewGestureHandler@@UEAAJHHI@Z @ 0x1804248C0 (-StartSwipe@MultitaskingViewGestureHandler@@UEAAJHHI@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180006FAC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIApplicationView@@@WRL@Microsoft@@IEAAKXZ @ 0x1800E4CD4 (-InternalRelease@-$ComPtr@UIApplicationView@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??$MakeMultitaskingViewTaskCallback@V_lambda_fa79608a397d8a5b877981e9d27363e7_@@@@YAJPEAPEAUIMultitaskingViewTaskCallback@@AEBV_lambda_fa79608a397d8a5b877981e9d27363e7_@@@Z @ 0x180423BFC (--$MakeMultitaskingViewTaskCallback@V_lambda_fa79608a397d8a5b877981e9d27363e7_@@@@YAJPEAPEAUIMul.c)
 *     _lambda_fa79608a397d8a5b877981e9d27363e7_::__lambda_fa79608a397d8a5b877981e9d27363e7_ @ 0x180423D20 (_lambda_fa79608a397d8a5b877981e9d27363e7_--__lambda_fa79608a397d8a5b877981e9d27363e7_.c)
 *     ?DetermineGestureAction@MultitaskingViewGestureHandlerHelpers@@YA?AW4GestureAction@1@W4GestureDirection@1@_NW4MULTITASKING_VIEW_TYPES@@@Z @ 0x1804242C0 (-DetermineGestureAction@MultitaskingViewGestureHandlerHelpers@@YA-AW4GestureAction@1@W4GestureDi.c)
 *     ?GetTimestampForPointerInput@MultitaskingViewGestureHandler@@AEBA_KI@Z @ 0x1804244B8 (-GetTimestampForPointerInput@MultitaskingViewGestureHandler@@AEBA_KI@Z.c)
 */

__int64 __fastcall MultitaskingViewGestureHandler::ProcessGestureInput(__int64 a1, int a2, char *a3, UINT32 a4)
{
  __int64 v4; // rbx
  int v9; // eax
  unsigned int v10; // ebx
  __int64 v11; // rbx
  int v12; // r8d
  int v13; // r15d
  int v14; // r14d
  __int64 v15; // rdi
  int MultitaskingViewTask; // eax
  __int64 v17; // rdx
  __int64 v19; // [rsp+30h] [rbp-50h] BYREF
  int v20[2]; // [rsp+38h] [rbp-48h] BYREF
  __int64 v21; // [rsp+40h] [rbp-40h]
  __int64 v22; // [rsp+48h] [rbp-38h] BYREF
  __int64 v23; // [rsp+50h] [rbp-30h] BYREF
  __int64 v24; // [rsp+58h] [rbp-28h] BYREF
  __int64 v25; // [rsp+60h] [rbp-20h] BYREF
  int v26; // [rsp+68h] [rbp-18h]
  int v27; // [rsp+6Ch] [rbp-14h]
  __int64 v28; // [rsp+70h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+28h]
  __int64 v30; // [rsp+B0h] [rbp+30h] BYREF

  v4 = *(_QWORD *)(a1 + 32);
  *(_QWORD *)v20 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v20);
  v9 = (*(__int64 (__fastcall **)(__int64, _QWORD, GUID *, GUID *, int *))(*(_QWORD *)v4 + 72LL))(
         v4,
         0LL,
         &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
         &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
         v20);
  v10 = v9;
  if ( v9 >= 0 )
  {
    v11 = *(_QWORD *)(a1 + 32);
    v22 = v11;
    Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(&v22);
    v12 = *(_DWORD *)(a1 + 68);
    v13 = 0;
    v19 = 0LL;
    if ( (int)abs32(*(_DWORD *)(a1 + 64)) <= (int)abs32(v12) )
    {
      if ( v12 )
      {
        LOBYTE(v13) = v12 > 0;
        ++v13;
      }
    }
    else
    {
      LOBYTE(v13) = *(_DWORD *)(a1 + 64) > 0;
      v13 += 3;
    }
    if ( a2 == 3 )
    {
      v14 = 0;
      if ( (a3[4] & 1) != 0 )
        v14 = 7;
    }
    else
    {
      v14 = MultitaskingViewGestureHandlerHelpers::DetermineGestureAction(v13, *a3, *((_DWORD *)a3 + 1));
    }
    if ( v14 == 6 )
    {
      if ( MultitaskingViewGestureHandler::GetTimestampForPointerInput((MultitaskingViewGestureHandler *)a1, a4)
         - *(_QWORD *)(a1 + 104) < *(_QWORD *)(a1 + 120) )
        goto LABEL_27;
      goto LABEL_21;
    }
    if ( v14 != 3 || *(_DWORD *)(a1 + 96) != 2 )
    {
      if ( v14 != 1 )
        goto LABEL_20;
      if ( *(_DWORD *)(a1 + 96) != 4 )
      {
LABEL_21:
        v30 = 0LL;
        v15 = *(_QWORD *)(a1 + 40);
        Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease(&v30);
        (*(void (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v15 + 72LL))(v15, &v30);
        v21 = *(_QWORD *)(a1 + 64);
        v23 = v21;
        v24 = v11;
        Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(&v24);
        v25 = *(_QWORD *)v20;
        Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(&v25);
        v28 = v30;
        v26 = v14;
        v27 = v13;
        Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(&v28);
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v19);
        MultitaskingViewTask = MakeMultitaskingViewTaskCallback<_lambda_fa79608a397d8a5b877981e9d27363e7_>(
                                 &v19,
                                 (__int64)&v23);
        v10 = MultitaskingViewTask;
        if ( MultitaskingViewTask < 0 )
        {
          v17 = 389LL;
LABEL_25:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)v17,
            (__int64)"shell\\twinui\\multitaskingview\\lib\\multitaskingviewgesturehandler.cpp",
            (const char *)(unsigned int)MultitaskingViewTask);
          lambda_fa79608a397d8a5b877981e9d27363e7_::__lambda_fa79608a397d8a5b877981e9d27363e7_(&v23);
          Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease(&v30);
LABEL_28:
          Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v19);
          Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v22);
          goto LABEL_29;
        }
        MultitaskingViewTask = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64))(**(_QWORD **)(a1 + 24) + 24LL))(
                                 *(_QWORD *)(a1 + 24),
                                 v19,
                                 1LL);
        v10 = MultitaskingViewTask;
        if ( MultitaskingViewTask < 0 )
        {
          v17 = 390LL;
          goto LABEL_25;
        }
        *(_DWORD *)(a1 + 96) = v14;
        lambda_fa79608a397d8a5b877981e9d27363e7_::__lambda_fa79608a397d8a5b877981e9d27363e7_(&v23);
        Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease(&v30);
LABEL_27:
        v30 = 0LL;
        v10 = 0;
        *(_QWORD *)(a1 + 64) = 0LL;
        goto LABEL_28;
      }
    }
    v14 = 0;
LABEL_20:
    if ( !v14 )
      goto LABEL_27;
    goto LABEL_21;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x12B,
    (__int64)"shell\\twinui\\multitaskingview\\lib\\multitaskingviewgesturehandler.cpp",
    (const char *)(unsigned int)v9);
LABEL_29:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v20);
  return v10;
}
