/*
 * XREFs of ?QueryResizeApps@AppResizeOperation@@AEAAJW4ResizeAction@@AEBUtagPOINT@@@Z @ 0x18052C884
 * Callers:
 *     ?ResizeApps@AppResizeOperation@@UEAAJW4ResizeAction@@AEBUtagPOINT@@@Z @ 0x18052CF40 (-ResizeApps@AppResizeOperation@@UEAAJW4ResizeAction@@AEBUtagPOINT@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?ComputeGutterWidth@ImmersiveApplicationLayout@@YAHPEBULAYOUT_ENVIRONMENT_DETAILS@@@Z @ 0x180020914 (-ComputeGutterWidth@ImmersiveApplicationLayout@@YAHPEBULAYOUT_ENVIRONMENT_DETAILS@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIApplicationView@@@WRL@Microsoft@@IEAAKXZ @ 0x1800E4CD4 (-InternalRelease@-$ComPtr@UIApplicationView@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?_EvictItem@CAppLayoutOperation@@IEAAJIW4APP_LAYOUT_ANIMATION_TYPE@@@Z @ 0x1805AE7C4 (-_EvictItem@CAppLayoutOperation@@IEAAJIW4APP_LAYOUT_ANIMATION_TYPE@@@Z.c)
 */

__int64 __fastcall AppResizeOperation::QueryResizeApps(__int64 a1, int a2, _DWORD *a3)
{
  const struct LAYOUT_ENVIRONMENT_DETAILS *v6; // rdx
  enum DEVICE_SCALE_FACTOR v7; // r8d
  int v8; // ebx
  int v9; // ebx
  int v10; // ebx
  int v11; // ebx
  __int64 v12; // rbx
  int v13; // eax
  unsigned int v14; // ebx
  __int64 v15; // rdx
  __int64 v16; // rdi
  __int64 v17; // rbx
  __int64 *v18; // rcx
  int v20; // r14d
  int v21; // edi
  int v22; // eax
  __int64 v23; // rbx
  int v24; // r15d
  int v25; // eax
  __int128 v26; // xmm6
  __int64 v27; // rbx
  int v28; // eax
  __int64 *v29; // rcx
  int v30; // eax
  __int64 v31; // rbx
  int v32; // edi
  int v33; // r10d
  int v34; // r8d
  __int64 v35; // rbx
  int v36; // eax
  __int64 v37; // rdx
  int v38; // eax
  __int64 v39; // rbx
  int v40; // edi
  int v41; // r10d
  int v42; // r8d
  __int64 v43; // rbx
  int v44; // eax
  __int64 v45; // rbx
  __int64 v46; // rbx
  __int64 v47; // [rsp+38h] [rbp-59h] BYREF
  __int64 v48; // [rsp+40h] [rbp-51h] BYREF
  __int128 v49; // [rsp+48h] [rbp-49h] BYREF
  __int128 v50; // [rsp+58h] [rbp-39h] BYREF
  __int128 v51; // [rsp+68h] [rbp-29h] BYREF
  int v52; // [rsp+78h] [rbp-19h]
  __int128 v53; // [rsp+98h] [rbp+7h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+F0h] [rbp+5Fh]

  (*(void (__fastcall **)(_QWORD, __int128 *))(**(_QWORD **)(a1 + 48) + 24LL))(*(_QWORD *)(a1 + 48), &v51);
  if ( !a2 )
  {
    v44 = ImmersiveApplicationLayout::ComputeGutterWidth((ImmersiveApplicationLayout *)&v51, v6, v7);
    v47 = 0LL;
    v45 = *(_QWORD *)(a1 + 48);
    v40 = v44;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v47);
    v13 = (*(__int64 (__fastcall **)(__int64, _QWORD, GUID *, __int64 *))(*(_QWORD *)v45 + 88LL))(
            v45,
            0LL,
            &GUID_d10c2c80_0ce6_45e9_add1_2000d3246f04,
            &v47);
    v14 = v13;
    if ( v13 < 0 )
    {
      v15 = 122LL;
      goto LABEL_17;
    }
    *(_QWORD *)&v49 = v51;
    HIDWORD(v49) = HIDWORD(v51);
    DWORD2(v49) = *a3 - v40 / 2;
    (*(void (__fastcall **)(__int64, _QWORD, __int128 *))(*(_QWORD *)v47 + 96LL))(v47, 0LL, &v49);
    v48 = 0LL;
    v46 = *(_QWORD *)(a1 + 48);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v48);
    v36 = (*(__int64 (__fastcall **)(__int64, __int64, GUID *, __int64 *))(*(_QWORD *)v46 + 88LL))(
            v46,
            1LL,
            &GUID_d10c2c80_0ce6_45e9_add1_2000d3246f04,
            &v48);
    v14 = v36;
    if ( v36 < 0 )
    {
      v37 = 128LL;
      goto LABEL_43;
    }
LABEL_44:
    *(_QWORD *)((char *)&v50 + 4) = *(_QWORD *)((char *)&v51 + 4);
    HIDWORD(v50) = HIDWORD(v51);
    LODWORD(v50) = v40 + DWORD2(v49);
    goto LABEL_45;
  }
  v8 = a2 - 1;
  if ( !v8 )
  {
    v38 = ImmersiveApplicationLayout::ComputeGutterWidth((ImmersiveApplicationLayout *)&v51, v6, v7);
    v47 = 0LL;
    v39 = *(_QWORD *)(a1 + 48);
    v40 = v38;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v47);
    v13 = (*(__int64 (__fastcall **)(__int64, _QWORD, GUID *, __int64 *))(*(_QWORD *)v39 + 88LL))(
            v39,
            0LL,
            &GUID_d10c2c80_0ce6_45e9_add1_2000d3246f04,
            &v47);
    v14 = v13;
    if ( v13 < 0 )
    {
      v15 = 141LL;
      goto LABEL_17;
    }
    v41 = (*(__int64 (__fastcall **)(__int64, __int128 *))(*(_QWORD *)v47 + 64LL))(v47, &v51);
    v42 = 320 * v52 / 100 + 2 * (v52 / 100);
    HIDWORD(v49) = HIDWORD(v51);
    *(_QWORD *)&v49 = v51;
    if ( v41 > v42 )
      v42 = v41;
    DWORD2(v49) = v51 + v42;
    (*(void (__fastcall **)(__int64, _QWORD, __int128 *))(*(_QWORD *)v47 + 96LL))(v47, 0LL, &v49);
    v48 = 0LL;
    v43 = *(_QWORD *)(a1 + 48);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v48);
    v36 = (*(__int64 (__fastcall **)(__int64, __int64, GUID *, __int64 *))(*(_QWORD *)v43 + 88LL))(
            v43,
            1LL,
            &GUID_d10c2c80_0ce6_45e9_add1_2000d3246f04,
            &v48);
    v14 = v36;
    if ( v36 < 0 )
    {
      v37 = 151LL;
      goto LABEL_43;
    }
    goto LABEL_44;
  }
  v9 = v8 - 1;
  if ( !v9 )
  {
    v30 = ImmersiveApplicationLayout::ComputeGutterWidth((ImmersiveApplicationLayout *)&v51, v6, v7);
    v47 = 0LL;
    v31 = *(_QWORD *)(a1 + 48);
    v32 = v30;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v47);
    v13 = (*(__int64 (__fastcall **)(__int64, __int64, GUID *, __int64 *))(*(_QWORD *)v31 + 88LL))(
            v31,
            1LL,
            &GUID_d10c2c80_0ce6_45e9_add1_2000d3246f04,
            &v47);
    v14 = v13;
    if ( v13 < 0 )
    {
      v15 = 164LL;
      goto LABEL_17;
    }
    v33 = (*(__int64 (__fastcall **)(__int64, __int128 *))(*(_QWORD *)v47 + 64LL))(v47, &v51);
    *(_QWORD *)((char *)&v49 + 4) = *(_QWORD *)((char *)&v51 + 4);
    v34 = 320 * v52 / 100 + 2 * (v52 / 100);
    HIDWORD(v49) = HIDWORD(v51);
    if ( v33 > v34 )
      v34 = v33;
    LODWORD(v49) = DWORD2(v51) - v34;
    (*(void (__fastcall **)(__int64, _QWORD, __int128 *))(*(_QWORD *)v47 + 96LL))(v47, 0LL, &v49);
    v48 = 0LL;
    v35 = *(_QWORD *)(a1 + 48);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v48);
    v36 = (*(__int64 (__fastcall **)(__int64, _QWORD, GUID *, __int64 *))(*(_QWORD *)v35 + 88LL))(
            v35,
            0LL,
            &GUID_d10c2c80_0ce6_45e9_add1_2000d3246f04,
            &v48);
    v14 = v36;
    if ( v36 < 0 )
    {
      v37 = 174LL;
LABEL_43:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v37,
        (__int64)"shell\\twinui\\tabletmode\\lib\\appresizeoperation.cpp",
        (const char *)(unsigned int)v36);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v48);
      goto LABEL_18;
    }
    *(_QWORD *)&v50 = v51;
    HIDWORD(v50) = HIDWORD(v51);
    DWORD2(v50) = v49 - v32;
LABEL_45:
    (*(void (__fastcall **)(__int64, _QWORD, __int128 *))(*(_QWORD *)v48 + 96LL))(v48, 0LL, &v50);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v48);
LABEL_46:
    v29 = &v47;
    goto LABEL_47;
  }
  v10 = v9 - 1;
  if ( !v10 )
  {
    v20 = v51;
    v21 = DWORD2(v51);
    v49 = v51;
    v22 = ImmersiveApplicationLayout::ComputeGutterWidth((ImmersiveApplicationLayout *)&v51, v6, v7);
    v48 = 0LL;
    v23 = *(_QWORD *)(a1 + 48);
    v24 = v22;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v48);
    v25 = (*(__int64 (__fastcall **)(__int64, _QWORD, GUID *, __int64 *))(*(_QWORD *)v23 + 88LL))(
            v23,
            0LL,
            &GUID_d10c2c80_0ce6_45e9_add1_2000d3246f04,
            &v48);
    v14 = v25;
    if ( v25 >= 0 )
    {
      v26 = v49;
      v50 = v49;
      DWORD2(v50) = v20 + (v21 - v20 - v24) / 2;
      (*(void (__fastcall **)(__int64, _QWORD, __int128 *))(*(_QWORD *)v48 + 96LL))(v48, 0LL, &v50);
      v47 = 0LL;
      v27 = *(_QWORD *)(a1 + 48);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v47);
      v28 = (*(__int64 (__fastcall **)(__int64, __int64, GUID *, __int64 *))(*(_QWORD *)v27 + 88LL))(
              v27,
              1LL,
              &GUID_d10c2c80_0ce6_45e9_add1_2000d3246f04,
              &v47);
      v14 = v28;
      if ( v28 >= 0 )
      {
        v53 = v26;
        LODWORD(v53) = v24 + DWORD2(v50);
        (*(void (__fastcall **)(__int64, _QWORD, __int128 *))(*(_QWORD *)v47 + 96LL))(v47, 0LL, &v53);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v47);
        v29 = &v48;
LABEL_47:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v29);
        return 0LL;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xC3,
        (__int64)"shell\\twinui\\tabletmode\\lib\\appresizeoperation.cpp",
        (const char *)(unsigned int)v28);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v47);
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xBC,
        (__int64)"shell\\twinui\\tabletmode\\lib\\appresizeoperation.cpp",
        (const char *)(unsigned int)v25);
    }
    v18 = &v48;
    goto LABEL_19;
  }
  v11 = v10 - 1;
  if ( !v11 )
  {
    v47 = 0LL;
    v17 = *(_QWORD *)(a1 + 48);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v47);
    v13 = (*(__int64 (__fastcall **)(__int64, __int64, GUID *, __int64 *))(*(_QWORD *)v17 + 88LL))(
            v17,
            1LL,
            &GUID_d10c2c80_0ce6_45e9_add1_2000d3246f04,
            &v47);
    v14 = v13;
    if ( v13 < 0 )
    {
      v15 = 84LL;
      goto LABEL_17;
    }
    (*(void (__fastcall **)(__int64, _QWORD, __int128 *))(*(_QWORD *)v47 + 96LL))(v47, 0LL, &v51);
    v13 = CAppLayoutOperation::_EvictItem(a1 + 16, 0LL, 3LL);
    v14 = v13;
    if ( v13 < 0 )
    {
      v15 = 88LL;
      goto LABEL_17;
    }
LABEL_11:
    v16 = v47;
    Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease((__int64 *)(a1 + 72));
    if ( (*(int (__fastcall **)(__int64, GUID *, __int64))(*(_QWORD *)v16 + 40LL))(
           v16,
           &GUID_9ac0b5c8_1484_4c5b_9533_4134a0f97cea,
           a1 + 72) >= 0 )
      *(_DWORD *)(a1 + 88) |= 2u;
    goto LABEL_46;
  }
  if ( v11 == 1 )
  {
    v47 = 0LL;
    v12 = *(_QWORD *)(a1 + 48);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v47);
    v13 = (*(__int64 (__fastcall **)(__int64, _QWORD, GUID *, __int64 *))(*(_QWORD *)v12 + 88LL))(
            v12,
            0LL,
            &GUID_d10c2c80_0ce6_45e9_add1_2000d3246f04,
            &v47);
    v14 = v13;
    if ( v13 < 0 )
    {
      v15 = 102LL;
LABEL_17:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v15,
        (__int64)"shell\\twinui\\tabletmode\\lib\\appresizeoperation.cpp",
        (const char *)(unsigned int)v13);
LABEL_18:
      v18 = &v47;
LABEL_19:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v18);
      return v14;
    }
    (*(void (__fastcall **)(__int64, _QWORD, __int128 *))(*(_QWORD *)v47 + 96LL))(v47, 0LL, &v51);
    v13 = CAppLayoutOperation::_EvictItem(a1 + 16, 1LL, 4LL);
    v14 = v13;
    if ( v13 < 0 )
    {
      v15 = 106LL;
      goto LABEL_17;
    }
    goto LABEL_11;
  }
  return 0LL;
}
