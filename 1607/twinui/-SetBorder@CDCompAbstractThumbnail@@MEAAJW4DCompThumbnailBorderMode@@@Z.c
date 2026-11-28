/*
 * XREFs of ?SetBorder@CDCompAbstractThumbnail@@MEAAJW4DCompThumbnailBorderMode@@@Z @ 0x180346AA0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_InitPositionAnimationVariables@CDCompAbstractThumbnail@@IEAAJXZ @ 0x18000F974 (-_InitPositionAnimationVariables@CDCompAbstractThumbnail@@IEAAJXZ.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_CreateColorVisual@CDCompAbstractThumbnail@@IEAAJKEPEAPEAUIDCompositionVisual2@@@Z @ 0x1800A8630 (-_CreateColorVisual@CDCompAbstractThumbnail@@IEAAJKEPEAPEAUIDCompositionVisual2@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?_ResetPositionAnimationVariables@CDCompAbstractThumbnail@@IEAAXXZ @ 0x18027071C (-_ResetPositionAnimationVariables@CDCompAbstractThumbnail@@IEAAXXZ.c)
 *     ??$_InitializeVariable@V_lambda_e5575181439bb1ee68c2355887a77cb6_@@@CDCompAbstractThumbnail@@AEAAJQEANHPEAPEAUIUIAnimationVariable2@@PEAPEAUIUIAnimationVariableOffset@@V_lambda_e5575181439bb1ee68c2355887a77cb6_@@@Z @ 0x180344800 (--$_InitializeVariable@V_lambda_e5575181439bb1ee68c2355887a77cb6_@@@CDCompAbstractThumbnail@@AEA.c)
 *     ?_SetBorderBackgroundScale@CDCompAbstractThumbnail@@IEAAJXZ @ 0x180348678 (-_SetBorderBackgroundScale@CDCompAbstractThumbnail@@IEAAJXZ.c)
 *     ?_SetBorderVisualOffset@CDCompAbstractThumbnail@@IEAAJPEAUIDCompositionVisual@@@Z @ 0x1803486C4 (-_SetBorderVisualOffset@CDCompAbstractThumbnail@@IEAAJPEAUIDCompositionVisual@@@Z.c)
 */

__int64 __fastcall CDCompAbstractThumbnail::SetBorder(__int64 a1, int a2)
{
  int v2; // edi
  int inited; // esi
  __int64 *v5; // r15
  __int64 v6; // rcx
  __int64 v7; // rbx
  struct IDCompositionVisual2 *v8; // rbx
  int v9; // eax
  struct IDCompositionVisual2 *v10; // rdi
  int v11; // eax
  __int64 v12; // rsi
  __int64 v13; // rsi
  __int64 v14; // rdx
  int v15; // r8d
  __int64 v16; // r8
  int v17; // eax
  __m128i v18; // xmm0
  double v19; // xmm1_8
  __int64 v20; // rcx
  __int64 v21; // rcx
  __int64 v22; // rsi
  __int64 v23; // rbx
  __int64 v24; // rbx
  __int64 v25; // rcx
  __int64 v26; // rcx
  __int64 *v27; // rbx
  __int64 v28; // rcx
  __int64 v29; // rcx
  __int64 v31; // [rsp+30h] [rbp-39h] BYREF
  __int64 v32; // [rsp+38h] [rbp-31h] BYREF
  struct IDCompositionVisual2 *v33; // [rsp+40h] [rbp-29h] BYREF
  struct IDCompositionVisual2 *v34; // [rsp+48h] [rbp-21h] BYREF
  __int64 v35; // [rsp+50h] [rbp-19h] BYREF
  double v36[2]; // [rsp+58h] [rbp-11h] BYREF
  _QWORD v37[2]; // [rsp+68h] [rbp-1h] BYREF
  __int64 v38; // [rsp+78h] [rbp+Fh] BYREF
  __int64 v39; // [rsp+80h] [rbp+17h]
  unsigned __int8 v41; // [rsp+E0h] [rbp+77h] BYREF
  unsigned int v42; // [rsp+E8h] [rbp+7Fh] BYREF

  v2 = a2;
  inited = 0;
  if ( a2 )
  {
    v5 = (__int64 *)(a1 + 136);
    if ( !*(_QWORD *)(a1 + 136) )
    {
      v6 = *(_QWORD *)(a1 + 416);
      v42 = 0;
      v41 = 0;
      (*(void (__fastcall **)(__int64, __int64, unsigned int *, unsigned __int8 *))(*(_QWORD *)v6 + 120LL))(
        v6,
        a1 + 24,
        &v42,
        &v41);
      v7 = *(_QWORD *)(a1 + 440);
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(v5);
      inited = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v7 + 48LL))(v7, v5);
      if ( inited >= 0 )
        inited = CDCompAbstractThumbnail::_SetBorderVisualOffset(
                   (CDCompAbstractThumbnail *)(a1 - 16),
                   (struct IDCompositionVisual *)*v5);
      v8 = 0LL;
      v34 = 0LL;
      if ( inited >= 0 )
      {
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v34);
        v9 = CDCompAbstractThumbnail::_CreateColorVisual((CDCompAbstractThumbnail *)(a1 - 16), v42, v41, &v34);
        v8 = v34;
        inited = v9;
        if ( v9 >= 0 )
          inited = (*(__int64 (__fastcall **)(__int64, struct IDCompositionVisual2 *, _QWORD, _QWORD))(*(_QWORD *)*v5 + 128LL))(
                     *v5,
                     v34,
                     0LL,
                     0LL);
      }
      v33 = 0LL;
      v10 = 0LL;
      if ( inited >= 0 )
      {
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v33);
        v11 = CDCompAbstractThumbnail::_CreateColorVisual((CDCompAbstractThumbnail *)(a1 - 16), 0, 255, &v33);
        v10 = v33;
        inited = v11;
        if ( v11 >= 0 )
          inited = (*(__int64 (__fastcall **)(__int64, struct IDCompositionVisual2 *, _QWORD, _QWORD))(*(_QWORD *)*v5 + 128LL))(
                     *v5,
                     v33,
                     0LL,
                     0LL);
      }
      v31 = 0LL;
      if ( inited < 0 )
        goto LABEL_35;
      v12 = *(_QWORD *)(a1 + 440);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v31);
      inited = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v12 + 80LL))(v12, &v31);
      if ( inited < 0 )
        goto LABEL_35;
      inited = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v31 + 32LL))(v31);
      if ( inited < 0 )
        goto LABEL_35;
      inited = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v31 + 48LL))(v31);
      if ( inited < 0 )
        goto LABEL_35;
      v13 = *(_QWORD *)(a1 + 440);
      v32 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v32);
      inited = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v13 + 88LL))(v13, &v32);
      if ( inited >= 0 )
      {
        inited = CDCompAbstractThumbnail::_InitPositionAnimationVariables(
                   (CDCompAbstractThumbnail *)(a1 - 16),
                   v14,
                   v15);
        if ( inited >= 0 )
        {
          inited = (*(__int64 (__fastcall **)(_QWORD, double *, __int64))(**(_QWORD **)(a1 + 464) + 72LL))(
                     *(_QWORD *)(a1 + 464),
                     v36,
                     2LL);
          if ( inited >= 0 )
          {
            v17 = 2 * *(_DWORD *)(a1 + 24);
            v18 = _mm_cvtsi32_si128(*(_DWORD *)(a1 + 16));
            v35 = v32;
            v19 = (double)v17 / v36[0] + _mm_cvtepi32_pd(v18).m128d_f64[0];
            *(double *)v18.m128i_i64 = (double)*(int *)(a1 + 20);
            *(double *)v37 = v19;
            *(double *)&v37[1] = (double)v17 / v36[1] + *(double *)v18.m128i_i64;
            if ( v32 )
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v32 + 8LL))(v32);
            v20 = *(_QWORD *)(a1 + 96);
            if ( v20 )
            {
              *(_QWORD *)(a1 + 96) = 0LL;
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v20 + 16LL))(v20);
            }
            v21 = *(_QWORD *)(a1 + 472);
            if ( v21 )
            {
              *(_QWORD *)(a1 + 472) = 0LL;
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v21 + 16LL))(v21);
            }
            inited = CDCompAbstractThumbnail::_InitializeVariable<_lambda_e5575181439bb1ee68c2355887a77cb6_>(
                       a1 - 16,
                       (__int64)v37,
                       v16,
                       (_QWORD *)(a1 + 472),
                       (_QWORD *)(a1 + 96),
                       &v35);
            if ( inited >= 0 )
            {
              v22 = *(_QWORD *)(a1 + 440);
              v38 = v31;
              v39 = v32;
              v35 = 0LL;
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v35);
              inited = (*(__int64 (__fastcall **)(__int64, __int64 *, __int64, __int64 *))(*(_QWORD *)v22 + 120LL))(
                         v22,
                         &v38,
                         2LL,
                         &v35);
              if ( inited >= 0 )
                inited = (*(__int64 (__fastcall **)(struct IDCompositionVisual2 *, __int64))(*(_QWORD *)v8 + 56LL))(
                           v8,
                           v35);
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v35);
            }
          }
        }
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v32);
      if ( inited < 0 )
        goto LABEL_35;
      v23 = *(_QWORD *)(a1 + 440);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)(a1 + 72));
      inited = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v23 + 88LL))(v23, a1 + 72);
      if ( inited < 0 )
        goto LABEL_35;
      inited = CDCompAbstractThumbnail::_SetBorderBackgroundScale((CDCompAbstractThumbnail *)(a1 - 16));
      if ( inited < 0 )
        goto LABEL_35;
      v24 = *(_QWORD *)(a1 + 440);
      v38 = v31;
      v39 = *(_QWORD *)(a1 + 72);
      v35 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v35);
      inited = (*(__int64 (__fastcall **)(__int64, __int64 *, __int64, __int64 *))(*(_QWORD *)v24 + 120LL))(
                 v24,
                 &v38,
                 2LL,
                 &v35);
      if ( inited >= 0 )
        inited = (*(__int64 (__fastcall **)(struct IDCompositionVisual2 *, __int64))(*(_QWORD *)v10 + 56LL))(v10, v35);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v35);
      if ( inited < 0
        || (inited = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD, _QWORD))(**(_QWORD **)(a1 - 8) + 128LL))(
                       *(_QWORD *)(a1 - 8),
                       *v5,
                       0LL,
                       *(_QWORD *)(a1 + 112)),
            inited < 0) )
      {
LABEL_35:
        CDCompAbstractThumbnail::_ResetPositionAnimationVariables((CDCompAbstractThumbnail *)(a1 - 16));
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(v5);
        v25 = *(_QWORD *)(a1 + 472);
        if ( v25 )
        {
          *(_QWORD *)(a1 + 472) = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v25 + 16LL))(v25);
        }
        v26 = *(_QWORD *)(a1 + 96);
        if ( v26 )
        {
          *(_QWORD *)(a1 + 96) = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v26 + 16LL))(v26);
        }
        *(_DWORD *)(a1 + 32) = 0;
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v31);
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v33);
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v34);
      v2 = a2;
      goto LABEL_47;
    }
LABEL_48:
    *(_DWORD *)(a1 + 32) = v2;
    return (unsigned int)inited;
  }
  v27 = (__int64 *)(a1 + 136);
  if ( !*(_QWORD *)(a1 + 136) )
    goto LABEL_48;
  inited = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 - 8) + 136LL))(*(_QWORD *)(a1 - 8));
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(v27);
  v28 = *(_QWORD *)(a1 + 472);
  if ( v28 )
  {
    *(_QWORD *)(a1 + 472) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v28 + 16LL))(v28);
  }
  v29 = *(_QWORD *)(a1 + 96);
  if ( v29 )
  {
    *(_QWORD *)(a1 + 96) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v29 + 16LL))(v29);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)(a1 + 72));
  *(_DWORD *)(a1 + 24) = 0;
LABEL_47:
  if ( inited >= 0 )
    goto LABEL_48;
  return (unsigned int)inited;
}
