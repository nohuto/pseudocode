/*
 * XREFs of ??$_InitializeVariable@V_lambda_cf23716b8fe94b7220a6156d30eb0e7a_@@@CDCompAbstractThumbnail@@AEAAJQEANHPEAPEAUIUIAnimationVariable2@@PEAPEAUIUIAnimationVariableOffset@@V_lambda_cf23716b8fe94b7220a6156d30eb0e7a_@@@Z @ 0x1800A8160
 * Callers:
 *     ?_InitPositionAnimationVariables@CDCompAbstractThumbnail@@IEAAJXZ @ 0x18000F974 (-_InitPositionAnimationVariables@CDCompAbstractThumbnail@@IEAAJXZ.c)
 *     ?SetRect@CDCompAbstractThumbnail@@MEAAJAEBUtagRECT@@W4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x1800AAA60 (-SetRect@CDCompAbstractThumbnail@@MEAAJAEBUtagRECT@@W4DCompThumbnailAnimation@@PEAUIUIAnimationS.c)
 * Callees:
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@UIUIAnimationVariableCurveChangeHandler2@@U?$InterfaceList@UIUIAnimationVariableOffset@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800C3330 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@UIUIAnimationVariableCurveChangeHandler2@@U-$Int.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIUIAnimationVariableCurveChangeHandler2@@U?$InterfaceList@UIUIAnimationVariableOffset@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800C33A0 (-Release@-$RuntimeClass@U-$InterfaceList@UIUIAnimationVariableCurveChangeHandler2@@U-$InterfaceL.c)
 *     ?OnCurveChanged@?$CVariableCurveChangeHandler@V_lambda_cf23716b8fe94b7220a6156d30eb0e7a_@@@CDCompAbstractThumbnail@@UEAAJPEAUIUIAnimationVariable2@@@Z @ 0x1800C4000 (-OnCurveChanged@-$CVariableCurveChangeHandler@V_lambda_cf23716b8fe94b7220a6156d30eb0e7a_@@@CDCom.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801AAFD4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801CDDFC (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CDCompAbstractThumbnail::_InitializeVariable<_lambda_cf23716b8fe94b7220a6156d30eb0e7a_>(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        _QWORD *a4,
        _QWORD *a5,
        _QWORD *a6)
{
  int v8; // edi
  __int64 (__fastcall **v9)(_QWORD, _QWORD, _QWORD); // rdi
  __int64 (__fastcall **v10)(_QWORD, _QWORD, _QWORD); // r14
  int *v11; // rax
  int *v12; // rbx
  struct Microsoft::WRL::Details::ModuleBase *v13; // rcx
  __int64 (__fastcall **v14)(_QWORD, _QWORD, _QWORD); // rcx
  unsigned __int64 v15; // rax
  char *v16; // rax
  void *v17; // rcx
  char *v18; // rdi
  int v19; // edx
  __int64 v20; // rcx
  __int64 v21; // rdx
  __int64 (__fastcall *v22)(int *, __int64); // rax
  int v23; // eax
  __int64 (__fastcall *v24)(int *, GUID *, _QWORD *); // rax
  int Interface; // eax
  void (__fastcall *v26)(int *); // rax
  __int64 (__fastcall **v27)(_QWORD, _QWORD, _QWORD); // rcx

  if ( a5 )
    *a5 = 0LL;
  v8 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64))(**(_QWORD **)(a1 + 464) + 24LL))(
         *(_QWORD *)(a1 + 464),
         a2,
         2LL);
  if ( v8 >= 0 )
  {
    v9 = *(__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))(a1 + 456);
    v10 = *(__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))(a1 + 440);
    v11 = (int *)operator new(0x40uLL, (const struct std::nothrow_t *)&std::nothrow);
    v12 = v11;
    if ( v11 )
    {
      v13 = Microsoft::WRL::Details::ModuleBase::module_;
      *((_QWORD *)v11 + 1) = &ISnapAssistViewController::`vftable';
      *(_QWORD *)v11 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IUIAnimationVariableCurveChangeHandler2,IUIAnimationVariableOffset,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable'{for `IUIAnimationVariableCurveChangeHandler2'};
      *((_QWORD *)v11 + 1) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IUIAnimationVariableCurveChangeHandler2,IUIAnimationVariableOffset,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IUIAnimationVariableOffset,Microsoft::WRL::Details::Nil>,1,0>'};
      v11[5] = 1;
      if ( v13 )
        (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)v13 + 8LL))(v13);
      *(_QWORD *)v12 = &CDCompAbstractThumbnail::CVariableCurveChangeHandler<_lambda_cf23716b8fe94b7220a6156d30eb0e7a_>::`vftable'{for `IUIAnimationVariableCurveChangeHandler2'};
      *((_QWORD *)v12 + 1) = &CDCompAbstractThumbnail::CVariableCurveChangeHandler<_lambda_cf23716b8fe94b7220a6156d30eb0e7a_>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IUIAnimationVariableOffset,Microsoft::WRL::Details::Nil>,1,0>'};
      *((_QWORD *)v12 + 3) = 0LL;
      v12[8] = 2;
      v14 = (__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD))*a6;
      *((_QWORD *)v12 + 5) = *a6;
      if ( v14 )
        (*((void (__fastcall **)(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD)))*v14 + 1))(v14);
      *((_QWORD *)v12 + 6) = v10;
      if ( v10 )
        (*((void (__fastcall **)(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD)))*v10 + 1))(v10);
      *((_QWORD *)v12 + 7) = v9;
      if ( v9 )
        (*((void (__fastcall **)(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD)))*v9 + 1))(v9);
      v15 = 4LL * v12[8];
      if ( !is_mul_ok(v12[8], 4uLL) )
        v15 = -1LL;
      v16 = (char *)operator new[](v15, (const struct std::nothrow_t *)&std::nothrow);
      v17 = (void *)*((_QWORD *)v12 + 3);
      v18 = v16;
      *((_QWORD *)v12 + 3) = 0LL;
      operator delete(v17);
      *((_QWORD *)v12 + 3) = v18;
      if ( v18 )
      {
        v19 = 0;
        if ( v12[8] > 0 )
        {
          v20 = 0LL;
          do
          {
            *(_DWORD *)&v18[v20] = 0;
            ++v19;
            v20 += 4LL;
          }
          while ( v19 < v12[8] );
        }
        v8 = (*(__int64 (__fastcall **)(_QWORD, int *))(*(_QWORD *)*a4 + 224LL))(*a4, v12);
        if ( v8 >= 0 )
        {
          v21 = *a4;
          v22 = *(__int64 (__fastcall **)(int *, __int64))(*(_QWORD *)v12 + 24LL);
          v23 = (char *)v22 == (char *)CDCompAbstractThumbnail::CVariableCurveChangeHandler<_lambda_cf23716b8fe94b7220a6156d30eb0e7a_>::OnCurveChanged
              ? CDCompAbstractThumbnail::CVariableCurveChangeHandler<_lambda_cf23716b8fe94b7220a6156d30eb0e7a_>::OnCurveChanged(
                  v12,
                  v21)
              : v22(v12, v21);
          v8 = v23;
          if ( v23 >= 0 )
          {
            if ( a5 )
            {
              v24 = **(__int64 (__fastcall ***)(int *, GUID *, _QWORD *))v12;
              if ( (char *)v24 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IUIAnimationVariableCurveChangeHandler2,Microsoft::WRL::Details::InterfaceList<IUIAnimationVariableOffset,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface )
                Interface = Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IUIAnimationVariableCurveChangeHandler2,Microsoft::WRL::Details::InterfaceList<IUIAnimationVariableOffset,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface(
                              v12,
                              &GUID_f63e3c62_6ed9_44f2_8438_a94e5d4b0086,
                              a5);
              else
                Interface = v24(v12, &GUID_f63e3c62_6ed9_44f2_8438_a94e5d4b0086, a5);
              v8 = Interface;
            }
          }
        }
      }
      else
      {
        v8 = -2147024882;
      }
      v26 = *(void (__fastcall **)(int *))(*(_QWORD *)v12 + 16LL);
      if ( (char *)v26 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IUIAnimationVariableCurveChangeHandler2,Microsoft::WRL::Details::InterfaceList<IUIAnimationVariableOffset,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
        Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IUIAnimationVariableCurveChangeHandler2,Microsoft::WRL::Details::InterfaceList<IUIAnimationVariableOffset,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(v12);
      else
        v26(v12);
    }
    else
    {
      v8 = -2147024882;
    }
  }
  v27 = (__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD))*a6;
  if ( *a6 )
  {
    *a6 = 0LL;
    (*((void (__fastcall **)(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD)))*v27 + 2))(v27);
  }
  return (unsigned int)v8;
}
