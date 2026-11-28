/*
 * XREFs of ?_EnsureViewSizeConstraints@CAppLayoutOperation@@IEAAJXZ @ 0x18005701C
 * Callers:
 *     ?_FinalizeLayout@CAppLayoutOperation@@IEAAJW4FinalizeLayoutFlags@@@Z @ 0x1800573DC (-_FinalizeLayout@CAppLayoutOperation@@IEAAJW4FinalizeLayoutFlags@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?ComputeGutterWidth@ImmersiveApplicationLayout@@YAHPEBULAYOUT_ENVIRONMENT_DETAILS@@@Z @ 0x180020914 (-ComputeGutterWidth@ImmersiveApplicationLayout@@YAHPEBULAYOUT_ENVIRONMENT_DETAILS@@@Z.c)
 *     ??$As@UIAppLayoutItemBuilder@@@?$ComPtr@UIAppLayoutItem@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIAppLayoutItemBuilder@@@WRL@Microsoft@@@Details@12@@Z @ 0x18002F110 (--$As@UIAppLayoutItemBuilder@@@-$ComPtr@UIAppLayoutItem@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$Co.c)
 *     ?_MakeViewFullScreen@CAppLayoutOperation@@IEAAJPEAUIApplicationView@@W4APP_LAYOUT_ANIMATION_TYPE@@@Z @ 0x1800572BC (-_MakeViewFullScreen@CAppLayoutOperation@@IEAAJPEAUIApplicationView@@W4APP_LAYOUT_ANIMATION_TYPE.c)
 *     ?_FinalizeLayout@CAppLayoutOperation@@IEAAJW4FinalizeLayoutFlags@@@Z @ 0x1800573DC (-_FinalizeLayout@CAppLayoutOperation@@IEAAJW4FinalizeLayoutFlags@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIApplicationView@@@WRL@Microsoft@@IEAAKXZ @ 0x1800E4CD4 (-InternalRelease@-$ComPtr@UIApplicationView@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??4?$ComPtr@UIApplicationView@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1800E4D2C (--4-$ComPtr@UIApplicationView@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180101308 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CAppLayoutOperation::_EnsureViewSizeConstraints(CAppLayoutOperation *this)
{
  __int64 v3; // rbx
  __int64 v4; // rdi
  int v5; // eax
  unsigned int v6; // edi
  __int64 v7; // rdi
  int v8; // eax
  int v9; // eax
  __int64 v10; // rdi
  __int64 v11; // rdi
  int ViewFullScreen; // eax
  __int64 v13; // rdx
  int v14; // edi
  int v15; // esi
  int v16; // r12d
  int v17; // r15d
  const struct LAYOUT_ENVIRONMENT_DETAILS *v18; // rdx
  enum DEVICE_SCALE_FACTOR v19; // r8d
  __int64 v20; // rbx
  int v21; // eax
  int v22; // [rsp+20h] [rbp-79h]
  __int64 v23; // [rsp+40h] [rbp-59h] BYREF
  __int64 v24; // [rsp+48h] [rbp-51h] BYREF
  __int64 v25; // [rsp+50h] [rbp-49h] BYREF
  __int64 v26; // [rsp+58h] [rbp-41h] BYREF
  _QWORD v27[2]; // [rsp+60h] [rbp-39h] BYREF
  __int128 v28; // [rsp+70h] [rbp-29h] BYREF
  __int128 v29; // [rsp+80h] [rbp-19h] BYREF
  _QWORD v30[2]; // [rsp+90h] [rbp-9h] BYREF
  _DWORD v31[10]; // [rsp+A0h] [rbp+7h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+F8h] [rbp+5Fh]

  if ( (*(unsigned int (__fastcall **)(_QWORD))(**((_QWORD **)this + 4) + 40LL))(*((_QWORD *)this + 4))
    || (*(unsigned int (__fastcall **)(_QWORD))(**((_QWORD **)this + 4) + 48LL))(*((_QWORD *)this + 4)) )
  {
    return 0LL;
  }
  v3 = 0LL;
  v26 = 0LL;
  if ( *((_QWORD *)this + 7) )
  {
    Microsoft::WRL::ComPtr<IApplicationView>::operator=(&v26, (char *)this + 56);
    v3 = v26;
    goto LABEL_6;
  }
  v7 = *((_QWORD *)this + 4);
  Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease((char *)this + 56);
  v22 = (_DWORD)this + 56;
  v8 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, GUID *))(*(_QWORD *)v7 + 96LL))(
         v7,
         0LL,
         1LL,
         &GUID_9ac0b5c8_1484_4c5b_9533_4134a0f97cea);
  v6 = v8;
  if ( v8 >= 0 )
  {
LABEL_6:
    v25 = 0LL;
    v4 = *((_QWORD *)this + 4);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v25);
    v5 = (*(__int64 (__fastcall **)(__int64, __int64, __int64 *, _QWORD))(*(_QWORD *)v4 + 136LL))(v4, v3, &v25, 0LL);
    v6 = v5;
    if ( v5 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x189,
        (unsigned int)"shell\\twinui\\applayout\\lib\\applayoutoperation.cpp",
        (const char *)(unsigned int)v5,
        v22);
LABEL_21:
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v25);
      goto LABEL_22;
    }
    v24 = 0LL;
    v9 = Microsoft::WRL::ComPtr<IAppLayoutItem>::As<IAppLayoutItemBuilder>(&v25, &v24);
    v6 = v9;
    if ( v9 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x18B,
        (unsigned int)"shell\\twinui\\applayout\\lib\\applayoutoperation.cpp",
        (const char *)(unsigned int)v9,
        v22);
LABEL_20:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v24);
      goto LABEL_21;
    }
    v23 = 0LL;
    v10 = *((_QWORD *)this + 4);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v23);
    if ( (*(int (__fastcall **)(__int64, __int64, __int64, __int64))(*(_QWORD *)v10 + 104LL))(v10, v25, 1LL, 5LL) < 0 )
    {
      v11 = *((_QWORD *)this + 4);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v23);
      ViewFullScreen = (*(__int64 (__fastcall **)(__int64, __int64, __int64, __int64))(*(_QWORD *)v11 + 104LL))(
                         v11,
                         v25,
                         0xFFFFFFFFLL,
                         5LL);
      v6 = ViewFullScreen;
      if ( ViewFullScreen < 0 )
      {
        v13 = 401LL;
LABEL_32:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v13,
          (unsigned int)"shell\\twinui\\applayout\\lib\\applayoutoperation.cpp",
          (const char *)(unsigned int)ViewFullScreen,
          (int)&GUID_d10c2c80_0ce6_45e9_add1_2000d3246f04);
        goto LABEL_19;
      }
    }
    (*(void (__fastcall **)(_QWORD, _DWORD *))(**((_QWORD **)this + 4) + 24LL))(*((_QWORD *)this + 4), v31);
    v14 = v31[0];
    v15 = v31[2];
    v16 = (*(__int64 (__fastcall **)(__int64, _DWORD *))(*(_QWORD *)v24 + 72LL))(v24, v31);
    v17 = (*(__int64 (__fastcall **)(__int64, _DWORD *))(*(_QWORD *)v23 + 72LL))(v23, v31);
    if ( (int)(v16 + v17 + ImmersiveApplicationLayout::ComputeGutterWidth((ImmersiveApplicationLayout *)v31, v18, v19)) > v15 - v14 )
    {
      ViewFullScreen = CAppLayoutOperation::_MakeViewFullScreen(this, v3, 5LL);
      v6 = ViewFullScreen;
      if ( ViewFullScreen < 0 )
      {
        v13 = 456LL;
        goto LABEL_32;
      }
LABEL_18:
      v6 = 0;
LABEL_19:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v23);
      goto LABEL_20;
    }
    v29 = 0LL;
    (*(void (__fastcall **)(__int64, _QWORD, __int128 *))(*(_QWORD *)v24 + 48LL))(v24, 0LL, &v29);
    v28 = 0LL;
    (*(void (__fastcall **)(__int64, _QWORD, __int128 *))(*(_QWORD *)v23 + 48LL))(v23, 0LL, &v28);
    if ( DWORD2(v29) - (int)v29 < v16 )
    {
      DWORD2(v29) = v29 + v16;
      (*(void (__fastcall **)(__int64, _QWORD, __int128 *))(*(_QWORD *)v24 + 96LL))(v24, 0LL, &v29);
      v27[0] = 0LL;
      v27[1] = 0LL;
      (*(void (__fastcall **)(__int64, _QWORD, _QWORD *))(*(_QWORD *)v23 + 96LL))(v23, 0LL, v27);
      CAppLayoutOperation::_FinalizeLayout(this, 1LL);
      goto LABEL_18;
    }
    if ( DWORD2(v28) - (int)v28 >= v17 )
      goto LABEL_18;
    v27[0] = 0LL;
    if ( (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v23 + 24LL))(v23) == 1 )
    {
      v20 = v23;
      Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease(v27);
      v21 = (*(__int64 (__fastcall **)(__int64, GUID *, _QWORD *))(*(_QWORD *)v20 + 40LL))(
              v20,
              &GUID_9ac0b5c8_1484_4c5b_9533_4134a0f97cea,
              v27);
      if ( v21 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x1B7,
          (unsigned int)"shell\\twinui\\applayout\\lib\\applayoutoperation.cpp",
          (const char *)(unsigned int)v21,
          (int)&GUID_d10c2c80_0ce6_45e9_add1_2000d3246f04);
LABEL_29:
        Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease(v27);
        goto LABEL_18;
      }
      if ( (*(unsigned int (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 3) + 168LL))(
             *((_QWORD *)this + 3),
             v27[0]) )
      {
        goto LABEL_29;
      }
    }
    DWORD2(v28) = v17 + v28;
    (*(void (__fastcall **)(__int64, _QWORD, __int128 *))(*(_QWORD *)v23 + 96LL))(v23, 0LL, &v28);
    v30[0] = 0LL;
    v30[1] = 0LL;
    (*(void (__fastcall **)(__int64, _QWORD, _QWORD *))(*(_QWORD *)v24 + 96LL))(v24, 0LL, v30);
    CAppLayoutOperation::_FinalizeLayout(this, 1LL);
    goto LABEL_29;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x184,
    (unsigned int)"shell\\twinui\\applayout\\lib\\applayoutoperation.cpp",
    (const char *)(unsigned int)v8,
    v22);
LABEL_22:
  Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease(&v26);
  return v6;
}
