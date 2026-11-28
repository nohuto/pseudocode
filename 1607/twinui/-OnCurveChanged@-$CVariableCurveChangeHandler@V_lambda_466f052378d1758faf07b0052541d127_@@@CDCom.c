/*
 * XREFs of ?OnCurveChanged@?$CVariableCurveChangeHandler@V_lambda_466f052378d1758faf07b0052541d127_@@@CDCompAbstractThumbnail@@UEAAJPEAUIUIAnimationVariable2@@@Z @ 0x180345E40
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIStoryboardExtraData@@@WRL@Microsoft@@IEAAKXZ @ 0x1800AEE24 (-InternalRelease@-$ComPtr@UIStoryboardExtraData@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF7E8 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$As@UIStoryboardExtraData@@@?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIStoryboardExtraData@@@WRL@Microsoft@@@Details@12@@Z @ 0x1800BF990 (--$As@UIStoryboardExtraData@@@-$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@UI.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801CDDFC (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??$Make@VCDCompositionVariableTransformer@@AEAPEAUIDCompositionAnimation@@HAEAM@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCDCompositionVariableTransformer@@@12@AEAPEAUIDCompositionAnimation@@$$QEAHAEAM@Z @ 0x180344360 (--$Make@VCDCompositionVariableTransformer@@AEAPEAUIDCompositionAnimation@@HAEAM@Details@WRL@Micr.c)
 *     _lambda_466f052378d1758faf07b0052541d127_::operator() @ 0x180344D30 (_lambda_466f052378d1758faf07b0052541d127_--operator().c)
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x1804004D4 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 */

__int64 __fastcall CDCompAbstractThumbnail::CVariableCurveChangeHandler<_lambda_466f052378d1758faf07b0052541d127_>::OnCurveChanged(
        __int64 a1,
        _QWORD *a2)
{
  __int64 v2; // rax
  _QWORD *v3; // r13
  unsigned int v4; // r14d
  int v5; // r15d
  size_t v6; // rax
  _QWORD *v7; // rsi
  size_t v8; // rax
  _QWORD *v9; // rax
  _QWORD *v10; // rdi
  __int64 v11; // rbx
  unsigned int v12; // ecx
  unsigned int v13; // r12d
  __int64 v14; // r13
  struct IDCompositionAnimation **v15; // rbx
  __int64 v16; // rax
  struct IDCompositionAnimation *v17; // rbx
  __int64 v18; // rax
  __int64 v19; // rbx
  int v20; // eax
  unsigned int v22; // [rsp+20h] [rbp-60h] BYREF
  __int64 (__fastcall ***v23)(__int64, GUID *, __int64 *); // [rsp+28h] [rbp-58h] BYREF
  struct IDCompositionAnimation **v24; // [rsp+30h] [rbp-50h] BYREF
  __int64 v25; // [rsp+38h] [rbp-48h] BYREF
  __int64 (__fastcall ***v26)(_QWORD, GUID *, char *); // [rsp+40h] [rbp-40h] BYREF
  __int64 v27; // [rsp+48h] [rbp-38h]
  _QWORD *v28; // [rsp+50h] [rbp-30h]
  GUID v29; // [rsp+58h] [rbp-28h] BYREF
  char *v30; // [rsp+68h] [rbp-18h] BYREF

  v2 = *a2;
  v3 = a2;
  v28 = a2;
  v4 = 0;
  v27 = a1;
  v22 = 0;
  v5 = (*(__int64 (__fastcall **)(_QWORD *, unsigned int *))(v2 + 24))(a2, &v22);
  if ( v5 >= 0 )
  {
    v6 = 8LL * v22;
    if ( !is_mul_ok(v22, 8uLL) )
      v6 = -1LL;
    v7 = operator new[](v6, (const struct std::nothrow_t *)&std::nothrow);
    v8 = 8LL * v22;
    if ( !is_mul_ok(v22, 8uLL) )
      v8 = -1LL;
    v9 = operator new[](v8, (const struct std::nothrow_t *)&std::nothrow);
    v10 = v9;
    if ( v7 && v9 )
    {
      v25 = 0LL;
      v5 = 0;
      v29 = GUID_NULL;
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v25);
      if ( (*(int (__fastcall **)(_QWORD *, __int64 *))(*v3 + 144LL))(v3, &v25) >= 0 )
      {
        v11 = v25;
        if ( v25 )
        {
          v23 = 0LL;
          Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((CDCompAbstractThumbnail **)&v23);
          if ( (*(int (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v11 + 136LL))(v11, &v23, 0LL) >= 0 )
          {
            v24 = 0LL;
            if ( (int)Microsoft::WRL::ComPtr<IUnknown>::As<IStoryboardExtraData>(&v23, (__int64 *)&v24) >= 0
              && ((unsigned int (__fastcall *)(struct IDCompositionAnimation **))(*v24)[4].lpVtbl)(v24) )
            {
              v29 = *(GUID *)((__int64 (__fastcall *)(struct IDCompositionAnimation **, char **))(*v24)[3].lpVtbl)(
                               v24,
                               &v30);
            }
            Microsoft::WRL::ComPtr<IStoryboardExtraData>::InternalRelease((__int64 *)&v24);
          }
          Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((CDCompAbstractThumbnail **)&v23);
        }
      }
      v12 = v22;
      v13 = 0;
      if ( !v22 )
        goto LABEL_31;
      v14 = v27;
      do
      {
        v7[v13] = 0LL;
        v15 = (struct IDCompositionAnimation **)&v10[v13];
        *v15 = 0LL;
        v30 = (char *)&v7[v13];
        v24 = v15;
        if ( v5 >= 0 )
        {
          v5 = (*(__int64 (__fastcall **)(_QWORD, _QWORD *))(**(_QWORD **)(v14 + 56) + 184LL))(
                 *(_QWORD *)(v14 + 56),
                 &v10[v13]);
          if ( v5 >= 0 )
          {
            v16 = *(_QWORD *)&v29.Data1 - *(_QWORD *)&GUID_NULL.Data1;
            if ( *(_QWORD *)&v29.Data1 == *(_QWORD *)&GUID_NULL.Data1 )
              v16 = *(_QWORD *)v29.Data4 - *(_QWORD *)GUID_NULL.Data4;
            if ( v16 )
            {
              v17 = *v15;
              v23 = 0LL;
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v23);
              if ( ((__int64 (__fastcall *)(struct IDCompositionAnimation *, GUID *, _QWORD))v17->lpVtbl->QueryInterface)(
                     v17,
                     &GUID_aa869e19_9176_46f9_9d0c_bc98d6a23724,
                     &v23) >= 0 )
                ((void (__fastcall *)(__int64 (__fastcall ***)(__int64, GUID *, __int64 *), GUID *))(*v23)[10])(
                  v23,
                  &v29);
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v23);
              v15 = v24;
            }
            v18 = *(_QWORD *)(v14 + 24);
            LODWORD(v24) = 1;
            Microsoft::WRL::Details::Make<CDCompositionVariableTransformer,IDCompositionAnimation * &,int,float &>(
              (__int64 *)&v26,
              v15,
              (int *)&v24,
              (float *)(v18 + 4LL * v13));
            v19 = (__int64)v26;
            if ( v26 )
            {
              v20 = (**v26)(v26, &GUID_cbfd91d9_51b2_45e4_b3de_d19ccfb863c5, v30);
              v26 = 0LL;
              v5 = v20;
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 16LL))(v19);
            }
            else
            {
              v5 = -2147024882;
            }
          }
        }
        v12 = v22;
        ++v13;
      }
      while ( v13 < v22 );
      v3 = v28;
      if ( v5 >= 0 )
      {
LABEL_31:
        v5 = (*(__int64 (__fastcall **)(_QWORD *, _QWORD *, _QWORD))(*v3 + 56LL))(v3, v7, v12);
        if ( v5 >= 0 )
          v5 = lambda_466f052378d1758faf07b0052541d127_::operator()((_QWORD *)(v27 + 40), v10);
        v12 = v22;
      }
      if ( v12 )
      {
        do
        {
          SafeRelease<IShellItemArray>(&v7[v4]);
          SafeRelease<IShellItemArray>(&v10[v4++]);
        }
        while ( v4 < v22 );
      }
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v25);
    }
    else
    {
      v5 = -2147024882;
    }
    operator delete(v10);
    operator delete(v7);
  }
  return (unsigned int)v5;
}
