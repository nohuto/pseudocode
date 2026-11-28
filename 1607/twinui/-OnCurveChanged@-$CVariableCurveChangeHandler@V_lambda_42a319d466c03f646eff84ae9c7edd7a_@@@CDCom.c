/*
 * XREFs of ?OnCurveChanged@?$CVariableCurveChangeHandler@V_lambda_42a319d466c03f646eff84ae9c7edd7a_@@@CDCompAbstractThumbnail@@UEAAJPEAUIUIAnimationVariable2@@@Z @ 0x1800C35E0
 * Callers:
 *     ??$_InitializeVariable@V_lambda_42a319d466c03f646eff84ae9c7edd7a_@@@CDCompAbstractThumbnail@@AEAAJQEANHPEAPEAUIUIAnimationVariable2@@PEAPEAUIUIAnimationVariableOffset@@V_lambda_42a319d466c03f646eff84ae9c7edd7a_@@@Z @ 0x1800A7FF4 (--$_InitializeVariable@V_lambda_42a319d466c03f646eff84ae9c7edd7a_@@@CDCompAbstractThumbnail@@AEA.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIStoryboardExtraData@@@WRL@Microsoft@@IEAAKXZ @ 0x1800AEE24 (-InternalRelease@-$ComPtr@UIStoryboardExtraData@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF7E8 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$As@UIStoryboardExtraData@@@?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIStoryboardExtraData@@@WRL@Microsoft@@@Details@12@@Z @ 0x1800BF990 (--$As@UIStoryboardExtraData@@@-$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@UI.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIDCompositionAnimation@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800C4540 (-Release@-$RuntimeClass@U-$InterfaceList@UIDCompositionAnimation@@VNil@Details@WRL@Microsoft@@@D.c)
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@UIDCompositionAnimation@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800C45B0 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@UIDCompositionAnimation@@VNil@Details@WRL@Micros.c)
 *     _lambda_42a319d466c03f646eff84ae9c7edd7a_::operator() @ 0x1800C527C (_lambda_42a319d466c03f646eff84ae9c7edd7a_--operator().c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801AAFD4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801CDDFC (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CDCompAbstractThumbnail::CVariableCurveChangeHandler<_lambda_42a319d466c03f646eff84ae9c7edd7a_>::OnCurveChanged(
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
  char *v10; // rax
  char *v11; // rdi
  __int64 v12; // rbx
  unsigned int v13; // ecx
  unsigned int v14; // r12d
  char *v15; // r15
  __int64 v16; // rax
  __int64 v17; // r14
  _DWORD *v18; // rax
  _DWORD *v19; // rbx
  int v20; // xmm6_4
  int (__fastcall ***v21)(_QWORD, GUID *, __int64 *); // r14
  struct Microsoft::WRL::Details::ModuleBase *v22; // rcx
  char *v23; // r8
  __int64 (__fastcall *v24)(_DWORD *, GUID *, char *); // rax
  int Interface; // eax
  void (__fastcall *v26)(_DWORD *); // rax
  unsigned int v27; // ebx
  __int64 v28; // rcx
  void (*v29)(void); // rax
  __int64 v30; // rcx
  int (__fastcall ***v32)(_QWORD, GUID *, __int64 *); // rbx
  unsigned int v33; // [rsp+28h] [rbp-59h] BYREF
  __int64 v34; // [rsp+30h] [rbp-51h]
  __int64 v35; // [rsp+38h] [rbp-49h] BYREF
  __int64 (__fastcall ***v36)(__int64, GUID *, __int64 *); // [rsp+40h] [rbp-41h] BYREF
  __int64 v37; // [rsp+48h] [rbp-39h] BYREF
  __int64 v38; // [rsp+50h] [rbp-31h] BYREF
  _QWORD *v39; // [rsp+58h] [rbp-29h]
  __int64 v40; // [rsp+60h] [rbp-21h]
  GUID v41; // [rsp+68h] [rbp-19h] BYREF
  char v42[16]; // [rsp+78h] [rbp-9h] BYREF

  v2 = *a2;
  v3 = a2;
  v39 = a2;
  v4 = a1;
  v34 = a1;
  v5 = *(__int64 (__fastcall **)(_QWORD *, unsigned int *))(v2 + 24);
  v33 = 0;
  v6 = v5(a2, &v33);
  if ( v6 >= 0 )
  {
    v7 = 8LL * v33;
    if ( !is_mul_ok(v33, 8uLL) )
      v7 = -1LL;
    v8 = (char *)operator new[](v7, (const struct std::nothrow_t *)&std::nothrow);
    v9 = 8LL * v33;
    if ( !is_mul_ok(v33, 8uLL) )
      v9 = -1LL;
    v10 = (char *)operator new[](v9, (const struct std::nothrow_t *)&std::nothrow);
    v11 = v10;
    if ( !v8 || !v10 )
    {
      v6 = -2147024882;
LABEL_46:
      operator delete(v11);
      operator delete(v8);
      return (unsigned int)v6;
    }
    v38 = 0LL;
    v6 = 0;
    v41 = GUID_NULL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v38);
    if ( (*(int (__fastcall **)(_QWORD *, __int64 *))(*v3 + 144LL))(v3, &v38) >= 0 )
    {
      v12 = v38;
      if ( v38 )
      {
        v36 = 0LL;
        Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((CDCompAbstractThumbnail **)&v36);
        if ( (*(int (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v12 + 136LL))(v12, &v36, 0LL) >= 0 )
        {
          v35 = 0LL;
          if ( (int)Microsoft::WRL::ComPtr<IUnknown>::As<IStoryboardExtraData>(&v36, &v35) >= 0
            && (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v35 + 32LL))(v35) )
          {
            v41 = *(GUID *)(*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v35 + 24LL))(v35, v42);
          }
          Microsoft::WRL::ComPtr<IStoryboardExtraData>::InternalRelease(&v35);
        }
        Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((CDCompAbstractThumbnail **)&v36);
      }
      v4 = v34;
    }
    v13 = v33;
    v14 = 0;
    if ( v33 )
    {
      do
      {
        *(_QWORD *)&v8[8 * v14] = 0LL;
        v15 = &v11[8 * v14];
        *(_QWORD *)v15 = 0LL;
        if ( v6 >= 0 )
        {
          v6 = (*(__int64 (__fastcall **)(_QWORD, char *))(**(_QWORD **)(v4 + 56) + 184LL))(
                 *(_QWORD *)(v4 + 56),
                 &v11[8 * v14]);
          if ( v6 >= 0 )
          {
            v16 = *(_QWORD *)&v41.Data1 - *(_QWORD *)&GUID_NULL.Data1;
            if ( *(_QWORD *)&v41.Data1 == *(_QWORD *)&GUID_NULL.Data1 )
              v16 = *(_QWORD *)v41.Data4 - *(_QWORD *)GUID_NULL.Data4;
            if ( v16 )
            {
              v37 = 0LL;
              v32 = *(int (__fastcall ****)(_QWORD, GUID *, __int64 *))v15;
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v37);
              if ( (**v32)(v32, &GUID_aa869e19_9176_46f9_9d0c_bc98d6a23724, &v37) >= 0 )
                (*(void (__fastcall **)(__int64, GUID *))(*(_QWORD *)v37 + 80LL))(v37, &v41);
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v37);
              v4 = v34;
            }
            v17 = *(_QWORD *)(v4 + 24);
            v40 = 0LL;
            v18 = operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
            v19 = v18;
            if ( v18 )
            {
              v20 = *(_DWORD *)(v17 + 4LL * v14);
              v21 = *(int (__fastcall ****)(_QWORD, GUID *, __int64 *))v15;
              v22 = Microsoft::WRL::Details::ModuleBase::module_;
              v18[3] = 1;
              *(_QWORD *)v18 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IDCompositionAnimation,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable';
              if ( v22 )
                (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)v22 + 8LL))(v22);
              v19[5] = v20;
              *(_QWORD *)v19 = &CDCompositionVariableTransformer::`vftable';
              v19[4] = 1065353216;
              *((_QWORD *)v19 + 3) = v21;
              if ( v21 )
                ((void (__fastcall *)(int (__fastcall ***)(_QWORD, GUID *, __int64 *)))(*v21)[1])(v21);
              v23 = &v8[8 * v14];
              v24 = **(__int64 (__fastcall ***)(_DWORD *, GUID *, char *))v19;
              if ( (char *)v24 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IDCompositionAnimation,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface )
                Interface = Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IDCompositionAnimation,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface(
                              v19,
                              &GUID_cbfd91d9_51b2_45e4_b3de_d19ccfb863c5,
                              v23);
              else
                Interface = v24(v19, &GUID_cbfd91d9_51b2_45e4_b3de_d19ccfb863c5, v23);
              v6 = Interface;
              v26 = *(void (__fastcall **)(_DWORD *))(*(_QWORD *)v19 + 16LL);
              if ( (char *)v26 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IDCompositionAnimation,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
                Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IDCompositionAnimation,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(v19);
              else
                v26(v19);
            }
            else
            {
              v6 = -2147024882;
            }
          }
        }
        v13 = v33;
        ++v14;
        v4 = v34;
      }
      while ( v14 < v33 );
      if ( v6 < 0 )
        goto LABEL_38;
      v3 = v39;
    }
    v6 = (*(__int64 (__fastcall **)(_QWORD *, char *, _QWORD))(*v3 + 56LL))(v3, v8, v13);
    if ( v6 >= 0 )
      v6 = lambda_42a319d466c03f646eff84ae9c7edd7a_::operator()(v34 + 40, v11);
    v13 = v33;
LABEL_38:
    v27 = 0;
    if ( v13 )
    {
      do
      {
        v28 = *(_QWORD *)&v8[8 * v27];
        *(_QWORD *)&v8[8 * v27] = 0LL;
        if ( v28 )
        {
          v29 = *(void (**)(void))(*(_QWORD *)v28 + 16LL);
          if ( (char *)v29 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IDCompositionAnimation,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
            Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IDCompositionAnimation,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(v28);
          else
            v29();
        }
        v30 = *(_QWORD *)&v11[8 * v27];
        *(_QWORD *)&v11[8 * v27] = 0LL;
        if ( v30 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v30 + 16LL))(v30);
        ++v27;
      }
      while ( v27 < v33 );
    }
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v38);
    goto LABEL_46;
  }
  return (unsigned int)v6;
}
