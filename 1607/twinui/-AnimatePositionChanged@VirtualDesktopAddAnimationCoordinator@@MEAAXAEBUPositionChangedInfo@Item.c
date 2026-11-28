/*
 * XREFs of ?AnimatePositionChanged@VirtualDesktopAddAnimationCoordinator@@MEAAXAEBUPositionChangedInfo@ItemAnimationCoordinatorBase@@@Z @ 0x18043D560
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIUIAnimationStoryboardEventHandler2@@@WRL@Microsoft@@IEAAKXZ @ 0x18001319C (-InternalRelease@-$ComPtr@UIUIAnimationStoryboardEventHandler2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$As@UIVirtualDesktopBarElement@@@?$ComPtr@UIAnimatableMultitaskingViewElement@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIVirtualDesktopBarElement@@@WRL@Microsoft@@@Details@12@@Z @ 0x180014584 (--$As@UIVirtualDesktopBarElement@@@-$ComPtr@UIAnimatableMultitaskingViewElement@@@WRL@Microsoft@.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180101308 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?IsHighContrast@@YAHXZ @ 0x180193110 (-IsHighContrast@@YAHXZ.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??$As@UIAnimatableScrollViewer@@@?$ComPtr@UIAnimatableMultitaskingViewElement@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIAnimatableScrollViewer@@@WRL@Microsoft@@@Details@12@@Z @ 0x180437068 (--$As@UIAnimatableScrollViewer@@@-$ComPtr@UIAnimatableMultitaskingViewElement@@@WRL@Microsoft@@Q.c)
 *     ??$DCompThumbnail_MakeAnimationHandler@V_lambda_e3c9f06cde9c3d76a9f3b8b1ca1164d3_@@@DCompThumbnailHelpers@@YAJV_lambda_e3c9f06cde9c3d76a9f3b8b1ca1164d3_@@PEAUIDCompBatchAnimationCallback@@PEAPEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x18043D228 (--$DCompThumbnail_MakeAnimationHandler@V_lambda_e3c9f06cde9c3d76a9f3b8b1ca1164d3_@@@DCompThumbna.c)
 *     _lambda_e3c9f06cde9c3d76a9f3b8b1ca1164d3_::_lambda_e3c9f06cde9c3d76a9f3b8b1ca1164d3_ @ 0x18043D458 (_lambda_e3c9f06cde9c3d76a9f3b8b1ca1164d3_--_lambda_e3c9f06cde9c3d76a9f3b8b1ca1164d3_.c)
 */

void __fastcall VirtualDesktopAddAnimationCoordinator::AnimatePositionChanged(
        VirtualDesktopAddAnimationCoordinator *this,
        const struct ItemAnimationCoordinatorBase::PositionChangedInfo *a2)
{
  int v4; // eax
  int v5; // eax
  int v6; // ecx
  __int64 *v7; // rax
  __int64 v8; // rdx
  int Animation; // eax
  __int64 v10; // [rsp+30h] [rbp-40h] BYREF
  __int64 v11; // [rsp+38h] [rbp-38h] BYREF
  __int64 v12; // [rsp+40h] [rbp-30h] BYREF
  __int64 v13; // [rsp+48h] [rbp-28h] BYREF
  __int64 v14; // [rsp+50h] [rbp-20h] BYREF
  __m128i v15; // [rsp+58h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+8h]

  if ( *((_DWORD *)a2 + 2) == 8 )
  {
    (*(void (__fastcall **)(_QWORD, char *, _QWORD, _QWORD))(**(_QWORD **)a2 + 512LL))(
      *(_QWORD *)a2,
      (char *)a2 + 12,
      0LL,
      0LL);
    (*(void (__fastcall **)(_QWORD, char *, __int64))(**(_QWORD **)a2 + 512LL))(*(_QWORD *)a2, (char *)a2 + 28, 25LL);
  }
  else if ( *((_DWORD *)a2 + 2) == 3 )
  {
    v10 = 0LL;
    v4 = Microsoft::WRL::ComPtr<IAnimatableMultitaskingViewElement>::As<IAnimatableScrollViewer>(a2, &v10);
    if ( v4 >= 0 )
      (*(void (__fastcall **)(__int64, char *, __int64))(*(_QWORD *)v10 + 112LL))(v10, (char *)a2 + 28, 25LL);
    else
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x42,
        (__int64)"shell\\twinui\\multitaskingview\\lib\\virtualdesktopaddanimationcoordinator.cpp",
        (const char *)(unsigned int)v4);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v10);
  }
  else if ( *((_DWORD *)a2 + 2) == 7 && *((_QWORD *)this + 11) )
  {
    v11 = 0LL;
    v5 = Microsoft::WRL::ComPtr<IAnimatableMultitaskingViewElement>::As<IVirtualDesktopBarElement>(a2, (__int64)&v11);
    if ( v5 >= 0 )
    {
      v6 = *((_DWORD *)this + 60);
      v15 = *(__m128i *)((char *)a2 + 28);
      v15.m128i_i32[3] = v6 + _mm_srli_si128(v15, 8).m128i_i32[1];
      v15.m128i_i32[1] += v6;
      (*(void (__fastcall **)(__int64, _QWORD, __m128i *, _QWORD, _QWORD))(*(_QWORD *)v11 + 32LL))(
        v11,
        0LL,
        &v15,
        0LL,
        0LL);
      (*(void (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v11 + 56LL))(v11, &v10);
      v12 = 0LL;
      if ( v10 && !(unsigned int)IsHighContrast() )
      {
        v13 = v10;
        if ( v10 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 8LL))(v10);
        Microsoft::WRL::ComPtr<IUIAnimationStoryboardEventHandler2>::InternalRelease(&v12);
        v7 = lambda_e3c9f06cde9c3d76a9f3b8b1ca1164d3_::_lambda_e3c9f06cde9c3d76a9f3b8b1ca1164d3_(&v14, &v13);
        Animation = DCompThumbnailHelpers::DCompThumbnail_MakeAnimationHandler<_lambda_e3c9f06cde9c3d76a9f3b8b1ca1164d3_>(
                      v7,
                      v8,
                      &v12);
        if ( Animation >= 0 )
          (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v10 + 32LL))(v10, 0LL);
        else
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x5E,
            (__int64)"shell\\twinui\\multitaskingview\\lib\\virtualdesktopaddanimationcoordinator.cpp",
            (const char *)(unsigned int)Animation);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
      }
      (*(void (__fastcall **)(__int64, _QWORD, char *, __int64, __int64))(*(_QWORD *)v11 + 32LL))(
        v11,
        0LL,
        (char *)a2 + 28,
        23LL,
        v12);
      Microsoft::WRL::ComPtr<IUIAnimationStoryboardEventHandler2>::InternalRelease(&v12);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v10);
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x4C,
        (__int64)"shell\\twinui\\multitaskingview\\lib\\virtualdesktopaddanimationcoordinator.cpp",
        (const char *)(unsigned int)v5);
    }
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v11);
  }
}
