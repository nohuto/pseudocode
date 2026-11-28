/*
 * XREFs of ?OnCurveChanged@?$CVariableCurveChangeHandler@V_lambda_47fe92fe56a9b5e2ad8ee515fac88838_@@@CDCompAbstractThumbnail@@UEAAJPEAUIUIAnimationVariable2@@@Z @ 0x1800C3A70
 * Callers:
 *     ??$_InitializeVariable@V_lambda_47fe92fe56a9b5e2ad8ee515fac88838_@@@CDCompAbstractThumbnail@@AEAAJQEANHPEAPEAUIUIAnimationVariable2@@PEAPEAUIUIAnimationVariableOffset@@V_lambda_47fe92fe56a9b5e2ad8ee515fac88838_@@@Z @ 0x1800A83C8 (--$_InitializeVariable@V_lambda_47fe92fe56a9b5e2ad8ee515fac88838_@@@CDCompAbstractThumbnail@@AEA.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?GetAnimationTelemetryGuid@CStoryboardExtraData@CDCompAbstractThumbnail@@UEAA?AU_GUID@@XZ @ 0x1800AEA30 (-GetAnimationTelemetryGuid@CStoryboardExtraData@CDCompAbstractThumbnail@@UEAA-AU_GUID@@XZ.c)
 *     ?InternalRelease@?$ComPtr@UIStoryboardExtraData@@@WRL@Microsoft@@IEAAKXZ @ 0x1800AEE24 (-InternalRelease@-$ComPtr@UIStoryboardExtraData@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF7E8 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$As@UIStoryboardExtraData@@@?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIStoryboardExtraData@@@WRL@Microsoft@@@Details@12@@Z @ 0x1800BF990 (--$As@UIStoryboardExtraData@@@-$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@UI.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801AAFD4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801CDDFC (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x1802789E8 (-SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 */

__int64 __fastcall CDCompAbstractThumbnail::CVariableCurveChangeHandler<_lambda_47fe92fe56a9b5e2ad8ee515fac88838_>::OnCurveChanged(
        __int64 a1,
        _QWORD *a2)
{
  __int64 v2; // rax
  _QWORD *v3; // r14
  __int64 v4; // rbx
  __int64 (__fastcall *v5)(_QWORD *, unsigned int *); // rax
  __int64 result; // rax
  unsigned __int64 v7; // rax
  char *v8; // rsi
  unsigned __int64 v9; // rax
  _QWORD *v10; // rax
  _QWORD *v11; // rdi
  __int64 v12; // rax
  int v13; // r15d
  int (__fastcall *v14)(_QWORD *, __int64 *); // rax
  __int64 v15; // rbx
  struct _GUID *(__fastcall *v16)(struct _GUID *, struct _GUID *__return_ptr); // rax
  struct _GUID *AnimationTelemetryGuid; // rax
  unsigned int v18; // eax
  _DWORD *v19; // r14
  __int64 v20; // r13
  int (__fastcall ****v21)(_QWORD, GUID *, __int64 *); // r12
  int (__fastcall ***v22)(_QWORD, GUID *, __int64 *); // rbx
  __int64 v23; // r15
  _DWORD *v24; // rax
  volatile int *v25; // rdx
  _DWORD *v26; // rbx
  int v27; // xmm6_4
  int (__fastcall ***v28)(_QWORD, GUID *, __int64 *); // r14
  struct Microsoft::WRL::Details::ModuleBase *v29; // rcx
  char *v30; // r8
  __int64 (__fastcall *v31)(_DWORD *, GUID *, char *); // rax
  __int64 v32; // rax
  void (__fastcall *v33)(_DWORD *); // rax
  void *(__fastcall *v34)(CDCompositionVariableTransformer *__hidden, unsigned int); // rax
  __int64 v35; // rcx
  __int64 v36; // rbx
  int v37; // eax
  unsigned int i; // r14d
  __int64 v39; // rcx
  __int64 v40; // rcx
  __int64 v41; // rcx
  unsigned int v42; // [rsp+20h] [rbp-59h] BYREF
  unsigned int v43; // [rsp+24h] [rbp-55h]
  __int64 v44; // [rsp+28h] [rbp-51h]
  CDCompAbstractThumbnail::CStoryboardExtraData *v45; // [rsp+30h] [rbp-49h] BYREF
  __int64 (__fastcall ***v46)(__int64, GUID *, __int64 *); // [rsp+38h] [rbp-41h] BYREF
  __int64 v47; // [rsp+40h] [rbp-39h] BYREF
  __int64 v48; // [rsp+48h] [rbp-31h] BYREF
  __int64 v49; // [rsp+50h] [rbp-29h]
  _QWORD *v50; // [rsp+58h] [rbp-21h]
  GUID v51; // [rsp+60h] [rbp-19h] BYREF
  struct _GUID v52; // [rsp+70h] [rbp-9h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+5Fh]

  v2 = *a2;
  v3 = a2;
  v50 = a2;
  v4 = a1;
  v44 = a1;
  v5 = *(__int64 (__fastcall **)(_QWORD *, unsigned int *))(v2 + 24);
  v42 = 0;
  result = v5(a2, &v42);
  if ( (int)result >= 0 )
  {
    v7 = 8LL * v42;
    if ( !is_mul_ok(v42, 8uLL) )
      v7 = -1LL;
    v8 = (char *)operator new[](v7, (const struct std::nothrow_t *)&std::nothrow);
    v9 = 8LL * v42;
    if ( !is_mul_ok(v42, 8uLL) )
      v9 = -1LL;
    v10 = operator new[](v9, (const struct std::nothrow_t *)&std::nothrow);
    v11 = v10;
    if ( !v8 || !v10 )
    {
      v13 = -2147024882;
LABEL_63:
      operator delete(v11);
      operator delete(v8);
      return (unsigned int)v13;
    }
    v12 = *v3;
    v48 = 0LL;
    v13 = 0;
    v14 = *(int (__fastcall **)(_QWORD *, __int64 *))(v12 + 144);
    v51 = GUID_NULL;
    if ( v14(v3, &v48) >= 0 )
    {
      v15 = v48;
      if ( v48 )
      {
        v46 = 0LL;
        Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((CDCompAbstractThumbnail **)&v46);
        if ( (*(int (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v15 + 136LL))(v15, &v46, 0LL) >= 0 )
        {
          v45 = 0LL;
          if ( (int)Microsoft::WRL::ComPtr<IUnknown>::As<IStoryboardExtraData>(&v46, (__int64 *)&v45) >= 0
            && (*(unsigned int (__fastcall **)(CDCompAbstractThumbnail::CStoryboardExtraData *))(*(_QWORD *)v45 + 32LL))(v45) )
          {
            v16 = *(struct _GUID *(__fastcall **)(struct _GUID *, struct _GUID *__return_ptr))(*(_QWORD *)v45 + 24LL);
            if ( v16 == CDCompAbstractThumbnail::CStoryboardExtraData::GetAnimationTelemetryGuid )
              AnimationTelemetryGuid = CDCompAbstractThumbnail::CStoryboardExtraData::GetAnimationTelemetryGuid(
                                         (struct _GUID *)v45,
                                         &v52);
            else
              AnimationTelemetryGuid = v16((struct _GUID *)v45, &v52);
            v51 = *AnimationTelemetryGuid;
          }
          Microsoft::WRL::ComPtr<IStoryboardExtraData>::InternalRelease((__int64 *)&v45);
        }
        Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((CDCompAbstractThumbnail **)&v46);
      }
      v4 = v44;
    }
    v18 = 0;
    v43 = 0;
    if ( v42 )
    {
      do
      {
        v19 = 0LL;
        v20 = v18;
        *(_QWORD *)&v8[8 * v18] = 0LL;
        v11[v18] = 0LL;
        v21 = (int (__fastcall ****)(_QWORD, GUID *, __int64 *))&v11[v18];
        if ( v13 >= 0 )
        {
          v13 = (*(__int64 (__fastcall **)(_QWORD, _QWORD *))(**(_QWORD **)(v4 + 56) + 184LL))(
                  *(_QWORD *)(v4 + 56),
                  &v11[v18]);
          if ( v13 >= 0 )
          {
            if ( *(_OWORD *)&v51 != *(_OWORD *)&GUID_NULL )
            {
              v22 = *v21;
              v47 = 0LL;
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v47);
              if ( (**v22)(v22, &GUID_aa869e19_9176_46f9_9d0c_bc98d6a23724, &v47) >= 0 )
                (*(void (__fastcall **)(__int64, GUID *))(*(_QWORD *)v47 + 80LL))(v47, &v51);
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v47);
              v4 = v44;
            }
            v23 = *(_QWORD *)(v4 + 24);
            v49 = 0LL;
            v24 = operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
            v26 = v24;
            if ( v24 )
            {
              v27 = *(_DWORD *)(v23 + 4 * v20);
              v28 = *v21;
              v29 = Microsoft::WRL::Details::ModuleBase::module_;
              v24[3] = 1;
              *(_QWORD *)v24 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IDCompositionAnimation,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable';
              if ( v29 )
                (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)v29 + 8LL))(v29);
              v26[5] = v27;
              *(_QWORD *)v26 = &CDCompositionVariableTransformer::`vftable';
              v26[4] = 1065353216;
              *((_QWORD *)v26 + 3) = v28;
              if ( v28 )
                ((void (__fastcall *)(int (__fastcall ***)(_QWORD, GUID *, __int64 *)))(*v28)[1])(v28);
              v19 = v26;
              v30 = &v8[8 * v20];
              v31 = **(__int64 (__fastcall ***)(_DWORD *, GUID *, char *))v26;
              if ( (char *)v31 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IDCompositionAnimation,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface )
              {
                *(_QWORD *)v30 = v26;
                (*(void (__fastcall **)(_DWORD *))(*(_QWORD *)v26 + 8LL))(v26);
                v13 = 0;
              }
              else
              {
                v13 = v31(v26, &GUID_cbfd91d9_51b2_45e4_b3de_d19ccfb863c5, v30);
              }
            }
            else
            {
              v13 = -2147024882;
            }
            if ( v19 )
            {
              v32 = *(_QWORD *)v19;
              v49 = 0LL;
              v33 = *(void (__fastcall **)(_DWORD *))(v32 + 16);
              if ( (char *)v33 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IDCompositionAnimation,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
              {
                if ( !Microsoft::WRL::Details::SafeUnknownDecrementReference((Microsoft::WRL::Details *)(v19 + 3), v25) )
                {
                  v34 = *(void *(__fastcall **)(CDCompositionVariableTransformer *__hidden, unsigned int))(*(_QWORD *)v19 + 72LL);
                  if ( v34 == CDCompositionVariableTransformer::`vector deleting destructor' )
                  {
                    v35 = *((_QWORD *)v19 + 3);
                    if ( v35 )
                    {
                      *((_QWORD *)v19 + 3) = 0LL;
                      (*(void (__fastcall **)(__int64))(*(_QWORD *)v35 + 16LL))(v35);
                    }
                    v19[3] = -1073741823;
                    operator delete(v19);
                  }
                  else
                  {
                    v34((CDCompositionVariableTransformer *)v19, 1u);
                  }
                  if ( Microsoft::WRL::Details::ModuleBase::module_ )
                    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                                         + 16LL))(Microsoft::WRL::Details::ModuleBase::module_);
                }
              }
              else
              {
                v33(v19);
              }
            }
          }
        }
        v4 = v44;
        v18 = v43 + 1;
        v43 = v18;
      }
      while ( v18 < v42 );
      if ( v13 < 0 )
        goto LABEL_54;
      v3 = v50;
    }
    v13 = (*(__int64 (__fastcall **)(_QWORD *, char *, _QWORD))(*v3 + 56LL))(v3, v8, v42);
    if ( v13 >= 0 )
    {
      v36 = v44;
      v37 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(v44 + 40) + 24LL))(*(_QWORD *)(v44 + 40), *v11);
      v13 = v37;
      if ( v37 < 0
        || (v37 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(v36 + 40) + 40LL))(
                    *(_QWORD *)(v36 + 40),
                    v11[1]),
            v13 = v37,
            v37 < 0) )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x31C,
          (unsigned int)"shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp",
          (const char *)(unsigned int)v37,
          v42);
      }
    }
LABEL_54:
    for ( i = 0; i < v42; ++i )
    {
      v39 = *(_QWORD *)&v8[8 * i];
      *(_QWORD *)&v8[8 * i] = 0LL;
      if ( v39 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v39 + 16LL))(v39);
      v40 = v11[i];
      v11[i] = 0LL;
      if ( v40 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v40 + 16LL))(v40);
    }
    v41 = v48;
    if ( v48 )
    {
      v48 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v41 + 16LL))(v41);
    }
    goto LABEL_63;
  }
  return result;
}
