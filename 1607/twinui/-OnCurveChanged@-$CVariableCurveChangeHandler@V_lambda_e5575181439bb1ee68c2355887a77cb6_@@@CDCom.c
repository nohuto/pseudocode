/*
 * XREFs of ?OnCurveChanged@?$CVariableCurveChangeHandler@V_lambda_e5575181439bb1ee68c2355887a77cb6_@@@CDCompAbstractThumbnail@@UEAAJPEAUIUIAnimationVariable2@@@Z @ 0x1803461B0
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
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x1804004D4 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 */

__int64 __fastcall CDCompAbstractThumbnail::CVariableCurveChangeHandler<_lambda_e5575181439bb1ee68c2355887a77cb6_>::OnCurveChanged(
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
  _QWORD *v10; // rbx
  __int64 v11; // rdi
  unsigned int v12; // ecx
  unsigned int v13; // r12d
  __int64 v14; // r13
  struct IDCompositionAnimation **v15; // rdi
  __int64 v16; // rax
  struct IDCompositionAnimation *v17; // rdi
  __int64 v18; // rax
  __int64 v19; // rdi
  int v20; // eax
  __int64 v21; // rdi
  unsigned int v23; // [rsp+20h] [rbp-60h] BYREF
  __int64 (__fastcall ***v24)(__int64, GUID *, __int64 *); // [rsp+28h] [rbp-58h] BYREF
  struct IDCompositionAnimation **v25; // [rsp+30h] [rbp-50h] BYREF
  __int64 v26; // [rsp+38h] [rbp-48h] BYREF
  __int64 (__fastcall ***v27)(_QWORD, GUID *, char *); // [rsp+40h] [rbp-40h] BYREF
  __int64 v28; // [rsp+48h] [rbp-38h]
  _QWORD *v29; // [rsp+50h] [rbp-30h]
  GUID v30; // [rsp+58h] [rbp-28h] BYREF
  char *v31; // [rsp+68h] [rbp-18h] BYREF

  v2 = *a2;
  v3 = a2;
  v29 = a2;
  v4 = 0;
  v28 = a1;
  v23 = 0;
  v5 = (*(__int64 (__fastcall **)(_QWORD *, unsigned int *))(v2 + 24))(a2, &v23);
  if ( v5 >= 0 )
  {
    v6 = 8LL * v23;
    if ( !is_mul_ok(v23, 8uLL) )
      v6 = -1LL;
    v7 = operator new[](v6, (const struct std::nothrow_t *)&std::nothrow);
    v8 = 8LL * v23;
    if ( !is_mul_ok(v23, 8uLL) )
      v8 = -1LL;
    v9 = operator new[](v8, (const struct std::nothrow_t *)&std::nothrow);
    v10 = v9;
    if ( v7 && v9 )
    {
      v26 = 0LL;
      v5 = 0;
      v30 = GUID_NULL;
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v26);
      if ( (*(int (__fastcall **)(_QWORD *, __int64 *))(*v3 + 144LL))(v3, &v26) >= 0 )
      {
        v11 = v26;
        if ( v26 )
        {
          v24 = 0LL;
          Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((CDCompAbstractThumbnail **)&v24);
          if ( (*(int (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v11 + 136LL))(v11, &v24, 0LL) >= 0 )
          {
            v25 = 0LL;
            if ( (int)Microsoft::WRL::ComPtr<IUnknown>::As<IStoryboardExtraData>(&v24, (__int64 *)&v25) >= 0
              && ((unsigned int (__fastcall *)(struct IDCompositionAnimation **))(*v25)[4].lpVtbl)(v25) )
            {
              v30 = *(GUID *)((__int64 (__fastcall *)(struct IDCompositionAnimation **, char **))(*v25)[3].lpVtbl)(
                               v25,
                               &v31);
            }
            Microsoft::WRL::ComPtr<IStoryboardExtraData>::InternalRelease((__int64 *)&v25);
          }
          Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((CDCompAbstractThumbnail **)&v24);
        }
      }
      v12 = v23;
      v13 = 0;
      if ( !v23 )
        goto LABEL_31;
      v14 = v28;
      do
      {
        v7[v13] = 0LL;
        v15 = (struct IDCompositionAnimation **)&v10[v13];
        *v15 = 0LL;
        v31 = (char *)&v7[v13];
        v25 = v15;
        if ( v5 >= 0 )
        {
          v5 = (*(__int64 (__fastcall **)(_QWORD, _QWORD *))(**(_QWORD **)(v14 + 56) + 184LL))(
                 *(_QWORD *)(v14 + 56),
                 &v10[v13]);
          if ( v5 >= 0 )
          {
            v16 = *(_QWORD *)&v30.Data1 - *(_QWORD *)&GUID_NULL.Data1;
            if ( *(_QWORD *)&v30.Data1 == *(_QWORD *)&GUID_NULL.Data1 )
              v16 = *(_QWORD *)v30.Data4 - *(_QWORD *)GUID_NULL.Data4;
            if ( v16 )
            {
              v17 = *v15;
              v24 = 0LL;
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v24);
              if ( ((__int64 (__fastcall *)(struct IDCompositionAnimation *, GUID *, _QWORD))v17->lpVtbl->QueryInterface)(
                     v17,
                     &GUID_aa869e19_9176_46f9_9d0c_bc98d6a23724,
                     &v24) >= 0 )
                ((void (__fastcall *)(__int64 (__fastcall ***)(__int64, GUID *, __int64 *), GUID *))(*v24)[10])(
                  v24,
                  &v30);
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v24);
              v15 = v25;
            }
            v18 = *(_QWORD *)(v14 + 24);
            LODWORD(v25) = 1;
            Microsoft::WRL::Details::Make<CDCompositionVariableTransformer,IDCompositionAnimation * &,int,float &>(
              (__int64 *)&v27,
              v15,
              (int *)&v25,
              (float *)(v18 + 4LL * v13));
            v19 = (__int64)v27;
            if ( v27 )
            {
              v20 = (**v27)(v27, &GUID_cbfd91d9_51b2_45e4_b3de_d19ccfb863c5, v31);
              v27 = 0LL;
              v5 = v20;
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 16LL))(v19);
            }
            else
            {
              v5 = -2147024882;
            }
          }
        }
        v12 = v23;
        ++v13;
      }
      while ( v13 < v23 );
      v3 = v29;
      if ( v5 >= 0 )
      {
LABEL_31:
        v5 = (*(__int64 (__fastcall **)(_QWORD *, _QWORD *, _QWORD))(*v3 + 56LL))(v3, v7, v12);
        if ( v5 >= 0 )
        {
          v21 = v28;
          v5 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(v28 + 40) + 24LL))(*(_QWORD *)(v28 + 40), *v10);
          if ( v5 >= 0 )
            v5 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(v21 + 40) + 40LL))(
                   *(_QWORD *)(v21 + 40),
                   v10[1]);
        }
        v12 = v23;
      }
      if ( v12 )
      {
        do
        {
          SafeRelease<IShellItemArray>(&v7[v4]);
          SafeRelease<IShellItemArray>(&v10[v4++]);
        }
        while ( v4 < v23 );
      }
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v26);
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
