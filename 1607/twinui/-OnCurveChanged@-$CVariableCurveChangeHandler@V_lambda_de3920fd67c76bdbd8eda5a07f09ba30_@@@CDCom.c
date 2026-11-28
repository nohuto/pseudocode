/*
 * XREFs of ?OnCurveChanged@?$CVariableCurveChangeHandler@V_lambda_de3920fd67c76bdbd8eda5a07f09ba30_@@@CDCompAbstractThumbnail@@UEAAJPEAUIUIAnimationVariable2@@@Z @ 0x18000EC70
 * Callers:
 *     ??$_InitializeVariable@V_lambda_de3920fd67c76bdbd8eda5a07f09ba30_@@@CDCompAbstractThumbnail@@AEAAJQEANHPEAPEAUIUIAnimationVariable2@@PEAPEAUIUIAnimationVariableOffset@@V_lambda_de3920fd67c76bdbd8eda5a07f09ba30_@@@Z @ 0x18000F184 (--$_InitializeVariable@V_lambda_de3920fd67c76bdbd8eda5a07f09ba30_@@@CDCompAbstractThumbnail@@AEA.c)
 * Callees:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIStoryboardExtraData@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800AE930 (-Release@-$RuntimeClass@U-$InterfaceList@UIStoryboardExtraData@@VNil@Details@WRL@Microsoft@@@Det.c)
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@UIStoryboardExtraData@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800AE9A0 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@UIStoryboardExtraData@@VNil@Details@WRL@Microsof.c)
 *     ?GetAnimationTelemetryGuid@CStoryboardExtraData@CDCompAbstractThumbnail@@UEAA?AU_GUID@@XZ @ 0x1800AEA30 (-GetAnimationTelemetryGuid@CStoryboardExtraData@CDCompAbstractThumbnail@@UEAA-AU_GUID@@XZ.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIDCompositionAnimation@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800C4540 (-Release@-$RuntimeClass@U-$InterfaceList@UIDCompositionAnimation@@VNil@Details@WRL@Microsoft@@@D.c)
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@UIDCompositionAnimation@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800C45B0 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@UIDCompositionAnimation@@VNil@Details@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801AAFD4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801CDDFC (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CDCompAbstractThumbnail::CVariableCurveChangeHandler<_lambda_de3920fd67c76bdbd8eda5a07f09ba30_>::OnCurveChanged(
        __int64 a1,
        _QWORD *a2)
{
  __int64 v2; // rax
  _QWORD *v3; // r15
  __int64 v4; // rbx
  __int64 (__fastcall *v5)(_QWORD *, unsigned int *); // rax
  int v6; // r14d
  unsigned __int64 v7; // rax
  char *v8; // rsi
  unsigned __int64 v9; // rax
  _QWORD *v10; // rax
  _QWORD *v11; // rdi
  __int64 v12; // rax
  int (__fastcall *v13)(_QWORD *, __int64 *); // rax
  __int64 (__fastcall *v14)(_QWORD, GUID *, CDCompAbstractThumbnail::CStoryboardExtraData **); // rax
  int v15; // eax
  CDCompAbstractThumbnail::CStoryboardExtraData *v16; // rbx
  struct _GUID *(__fastcall *v17)(CDCompAbstractThumbnail::CStoryboardExtraData *__hidden, struct _GUID *__return_ptr __struct_ptr); // rax
  struct _GUID *AnimationTelemetryGuid; // rax
  void (__fastcall *v19)(CDCompAbstractThumbnail::CStoryboardExtraData *); // rax
  __int64 (__fastcall ***v20)(_QWORD, _QWORD, _QWORD); // rcx
  void (*v21)(void); // rax
  unsigned int v22; // ecx
  unsigned int v23; // r12d
  _QWORD *v24; // r15
  __int64 v25; // rax
  int (__fastcall ***v26)(_QWORD, GUID *, __int64 *); // rcx
  __int64 v27; // rcx
  __int64 v28; // r14
  _DWORD *v29; // rax
  _DWORD *v30; // rbx
  int v31; // xmm6_4
  int (__fastcall ***v32)(_QWORD, GUID *, __int64 *); // r14
  struct Microsoft::WRL::Details::ModuleBase *v33; // rcx
  char *v34; // r8
  __int64 (__fastcall *v35)(_DWORD *, GUID *, char *); // rax
  int Interface; // eax
  void (__fastcall *v37)(_DWORD *); // rax
  int v38; // eax
  unsigned int v39; // ebx
  __int64 v40; // rcx
  void (*v41)(void); // rax
  __int64 v42; // rcx
  __int64 v43; // rcx
  unsigned int v45; // [rsp+28h] [rbp-59h] BYREF
  CDCompAbstractThumbnail::CStoryboardExtraData *v46; // [rsp+30h] [rbp-51h] BYREF
  __int64 v47; // [rsp+38h] [rbp-49h]
  __int64 (__fastcall ***v48)(_QWORD, GUID *, CDCompAbstractThumbnail::CStoryboardExtraData **); // [rsp+40h] [rbp-41h] BYREF
  __int64 v49; // [rsp+48h] [rbp-39h] BYREF
  __int64 v50; // [rsp+50h] [rbp-31h] BYREF
  _QWORD *v51; // [rsp+58h] [rbp-29h]
  __int64 v52; // [rsp+60h] [rbp-21h]
  GUID v53; // [rsp+68h] [rbp-19h] BYREF
  struct _GUID v54; // [rsp+78h] [rbp-9h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+E0h] [rbp+5Fh]

  v2 = *a2;
  v3 = a2;
  v51 = a2;
  v4 = a1;
  v47 = a1;
  v5 = *(__int64 (__fastcall **)(_QWORD *, unsigned int *))(v2 + 24);
  v45 = 0;
  v6 = v5(a2, &v45);
  if ( v6 >= 0 )
  {
    v7 = 8LL * v45;
    if ( !is_mul_ok(v45, 8uLL) )
      v7 = -1LL;
    v8 = (char *)operator new[](v7, (const struct std::nothrow_t *)&std::nothrow);
    v9 = 8LL * v45;
    if ( !is_mul_ok(v45, 8uLL) )
      v9 = -1LL;
    v10 = operator new[](v9, (const struct std::nothrow_t *)&std::nothrow);
    v11 = v10;
    if ( !v8 || !v10 )
    {
      v6 = -2147024882;
LABEL_60:
      operator delete(v11);
      operator delete(v8);
      return (unsigned int)v6;
    }
    v12 = *v3;
    v50 = 0LL;
    v6 = 0;
    v13 = *(int (__fastcall **)(_QWORD *, __int64 *))(v12 + 144);
    v53 = GUID_NULL;
    if ( v13(v3, &v50) >= 0 && v50 )
    {
      v48 = 0LL;
      if ( (*(int (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v50 + 136LL))(v50, &v48, 0LL) >= 0 )
      {
        v46 = 0LL;
        v14 = **v48;
        if ( (char *)v14 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IStoryboardExtraData,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface )
          v15 = Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IStoryboardExtraData,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface(
                  v48,
                  &GUID_98180884_82b1_4114_831c_6f208f7718e7,
                  &v46);
        else
          v15 = v14(v48, &GUID_98180884_82b1_4114_831c_6f208f7718e7, &v46);
        if ( v15 >= 0
          && (*(unsigned int (__fastcall **)(CDCompAbstractThumbnail::CStoryboardExtraData *))(*(_QWORD *)v46 + 32LL))(v46) )
        {
          v16 = v46;
          v17 = *(struct _GUID *(__fastcall **)(CDCompAbstractThumbnail::CStoryboardExtraData *__hidden, struct _GUID *__return_ptr __struct_ptr))(*(_QWORD *)v46 + 24LL);
          if ( v17 == CDCompAbstractThumbnail::CStoryboardExtraData::GetAnimationTelemetryGuid )
          {
            AnimationTelemetryGuid = CDCompAbstractThumbnail::CStoryboardExtraData::GetAnimationTelemetryGuid(v46, &v54);
          }
          else
          {
            AnimationTelemetryGuid = v17(v46, &v54);
            v16 = v46;
          }
          v53 = *AnimationTelemetryGuid;
        }
        else
        {
          v16 = v46;
        }
        if ( v16 )
        {
          v46 = 0LL;
          v19 = *(void (__fastcall **)(CDCompAbstractThumbnail::CStoryboardExtraData *))(*(_QWORD *)v16 + 16LL);
          if ( (char *)v19 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IStoryboardExtraData,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
            Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IStoryboardExtraData,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(v16);
          else
            v19(v16);
        }
        v4 = v47;
      }
      v20 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v48;
      if ( v48 )
      {
        v48 = 0LL;
        v21 = (void (*)(void))(*v20)[2];
        if ( (char *)v21 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IStoryboardExtraData,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
          Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IStoryboardExtraData,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(v20);
        else
          v21();
      }
    }
    v22 = v45;
    v23 = 0;
    if ( v45 )
    {
      do
      {
        *(_QWORD *)&v8[8 * v23] = 0LL;
        v24 = &v11[v23];
        *v24 = 0LL;
        if ( v6 >= 0 )
        {
          v6 = (*(__int64 (__fastcall **)(_QWORD, _QWORD *))(**(_QWORD **)(v4 + 56) + 184LL))(
                 *(_QWORD *)(v4 + 56),
                 &v11[v23]);
          if ( v6 >= 0 )
          {
            v25 = *(_QWORD *)&v53.Data1 - *(_QWORD *)&GUID_NULL.Data1;
            if ( *(_QWORD *)&v53.Data1 == *(_QWORD *)&GUID_NULL.Data1 )
              v25 = *(_QWORD *)v53.Data4 - *(_QWORD *)GUID_NULL.Data4;
            if ( v25 )
            {
              v26 = (int (__fastcall ***)(_QWORD, GUID *, __int64 *))*v24;
              v49 = 0LL;
              if ( (**v26)(v26, &GUID_aa869e19_9176_46f9_9d0c_bc98d6a23724, &v49) >= 0 )
                (*(void (__fastcall **)(__int64, GUID *))(*(_QWORD *)v49 + 80LL))(v49, &v53);
              v27 = v49;
              if ( v49 )
              {
                v49 = 0LL;
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v27 + 16LL))(v27);
              }
            }
            v28 = *(_QWORD *)(v4 + 24);
            v52 = 0LL;
            v29 = operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
            v30 = v29;
            if ( v29 )
            {
              v31 = *(_DWORD *)(v28 + 4LL * v23);
              v32 = (int (__fastcall ***)(_QWORD, GUID *, __int64 *))*v24;
              v33 = Microsoft::WRL::Details::ModuleBase::module_;
              v29[3] = 1;
              *(_QWORD *)v29 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IDCompositionAnimation,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable';
              if ( v33 )
                (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)v33 + 8LL))(v33);
              v30[5] = v31;
              *(_QWORD *)v30 = &CDCompositionVariableTransformer::`vftable';
              v30[4] = 1065353216;
              *((_QWORD *)v30 + 3) = v32;
              if ( v32 )
                ((void (__fastcall *)(int (__fastcall ***)(_QWORD, GUID *, __int64 *)))(*v32)[1])(v32);
              v34 = &v8[8 * v23];
              v35 = **(__int64 (__fastcall ***)(_DWORD *, GUID *, char *))v30;
              if ( (char *)v35 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IDCompositionAnimation,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface )
                Interface = Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IDCompositionAnimation,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface(
                              v30,
                              &GUID_cbfd91d9_51b2_45e4_b3de_d19ccfb863c5,
                              v34);
              else
                Interface = v35(v30, &GUID_cbfd91d9_51b2_45e4_b3de_d19ccfb863c5, v34);
              v6 = Interface;
              v37 = *(void (__fastcall **)(_DWORD *))(*(_QWORD *)v30 + 16LL);
              if ( (char *)v37 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IDCompositionAnimation,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
                Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IDCompositionAnimation,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(v30);
              else
                v37(v30);
            }
            else
            {
              v6 = -2147024882;
            }
          }
        }
        v22 = v45;
        ++v23;
        v4 = v47;
      }
      while ( v23 < v45 );
      if ( v6 < 0 )
        goto LABEL_51;
      v3 = v51;
    }
    v6 = (*(__int64 (__fastcall **)(_QWORD *, char *, _QWORD))(*v3 + 56LL))(v3, v8, v22);
    if ( v6 >= 0 )
    {
      v38 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(v47 + 40) + 24LL))(*(_QWORD *)(v47 + 40), *v11);
      v6 = v38;
      if ( v38 < 0 )
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x347,
          (unsigned int)"shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp",
          (const char *)(unsigned int)v38,
          v45);
    }
    v22 = v45;
LABEL_51:
    v39 = 0;
    if ( v22 )
    {
      do
      {
        v40 = *(_QWORD *)&v8[8 * v39];
        *(_QWORD *)&v8[8 * v39] = 0LL;
        if ( v40 )
        {
          v41 = *(void (**)(void))(*(_QWORD *)v40 + 16LL);
          if ( (char *)v41 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IDCompositionAnimation,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
            Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IDCompositionAnimation,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(v40);
          else
            v41();
        }
        v42 = v11[v39];
        v11[v39] = 0LL;
        if ( v42 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v42 + 16LL))(v42);
        ++v39;
      }
      while ( v39 < v45 );
    }
    v43 = v50;
    if ( v50 )
    {
      v50 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v43 + 16LL))(v43);
    }
    goto LABEL_60;
  }
  return (unsigned int)v6;
}
