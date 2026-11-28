/*
 * XREFs of ?_EvictAllItems@CAppLayoutOperation@@IEAAJPEAUIApplicationView@@W4APP_LAYOUT_ANIMATION_TYPE@@PEA_N@Z @ 0x1800570AC
 * Callers:
 *     ?_MakeViewFullScreen@CAppLayoutOperation@@IEAAJPEAUIApplicationView@@W4APP_LAYOUT_ANIMATION_TYPE@@@Z @ 0x1800572BC (-_MakeViewFullScreen@CAppLayoutOperation@@IEAAJPEAUIApplicationView@@W4APP_LAYOUT_ANIMATION_TYPE.c)
 *     ?SwitchToEmptyLayout@TabletModePositionerOperation@@UEAAJW4SwitchToEmptyLayoutFlags@@@Z @ 0x18052DE50 (-SwitchToEmptyLayout@TabletModePositionerOperation@@UEAAJW4SwitchToEmptyLayoutFlags@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$As@UIAppLayoutItemBuilder@@@?$ComPtr@UIAppLayoutItem@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIAppLayoutItemBuilder@@@WRL@Microsoft@@@Details@12@@Z @ 0x18002F110 (--$As@UIAppLayoutItemBuilder@@@-$ComPtr@UIAppLayoutItem@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$Co.c)
 *     ?_EvictView@CAppLayoutOperation@@IEAAJPEAUIApplicationView@@W4APP_LAYOUT_ANIMATION_TYPE@@@Z @ 0x180057268 (-_EvictView@CAppLayoutOperation@@IEAAJPEAUIApplicationView@@W4APP_LAYOUT_ANIMATION_TYPE@@@Z.c)
 *     ?_FinalizeLayout@CAppLayoutOperation@@IEAAJW4FinalizeLayoutFlags@@@Z @ 0x1800573DC (-_FinalizeLayout@CAppLayoutOperation@@IEAAJW4FinalizeLayoutFlags@@@Z.c)
 *     SHIsSameObject_7 @ 0x180057A94 (SHIsSameObject_7.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIApplicationView@@@WRL@Microsoft@@IEAAKXZ @ 0x1800E4CD4 (-InternalRelease@-$ComPtr@UIApplicationView@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CAppLayoutOperation::_EvictAllItems(__int64 a1, __int64 a2, unsigned int a3, char *a4)
{
  int v8; // eax
  char v9; // si
  int v10; // r13d
  __int64 v11; // rbx
  int v12; // eax
  unsigned int v13; // ebx
  __int64 v14; // rbx
  int v15; // eax
  int v16; // eax
  int v17; // eax
  int v19; // eax
  __int64 v20; // rdx
  __int64 v21; // r9
  __int64 v22; // rdx
  int v23; // [rsp+20h] [rbp-48h]
  __int64 v24; // [rsp+30h] [rbp-38h] BYREF
  __int64 v25; // [rsp+38h] [rbp-30h] BYREF
  __int64 v26; // [rsp+40h] [rbp-28h] BYREF
  _QWORD v27[2]; // [rsp+48h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+40h]

  if ( a4 )
    *a4 = 0;
  if ( a3 > 0xA || (v8 = 1470, !_bittest(&v8, a3)) )
  {
    v13 = -2147024809;
    v22 = 313LL;
    v21 = 2147942487LL;
    goto LABEL_31;
  }
  (*(void (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 32) + 248LL))(*(_QWORD *)(a1 + 32), 6LL);
  v9 = 0;
  v10 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 32) + 72LL))(*(_QWORD *)(a1 + 32));
  if ( !v10 )
    goto LABEL_14;
  do
  {
    v25 = 0LL;
    v11 = *(_QWORD *)(a1 + 32);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v25);
    v12 = (*(__int64 (__fastcall **)(__int64, _QWORD, GUID *, __int64 *))(*(_QWORD *)v11 + 88LL))(
            v11,
            (unsigned int)(v10 - 1),
            &GUID_ab0cda95_cad6_4882_a8c7_7c2905752b98,
            &v25);
    v13 = v12;
    if ( v12 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x143,
        (unsigned int)"shell\\twinui\\applayout\\lib\\applayoutoperation.cpp",
        (const char *)(unsigned int)v12,
        v23);
      goto LABEL_27;
    }
    v24 = 0LL;
    v14 = v25;
    Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease(&v24);
    v15 = (*(__int64 (__fastcall **)(__int64, GUID *, __int64 *))(*(_QWORD *)v14 + 40LL))(
            v14,
            &GUID_9ac0b5c8_1484_4c5b_9533_4134a0f97cea,
            &v24);
    v13 = v15;
    if ( v15 < 0 )
    {
      v20 = 325LL;
LABEL_24:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v20,
        (unsigned int)"shell\\twinui\\applayout\\lib\\applayoutoperation.cpp",
        (const char *)(unsigned int)v15,
        v23);
LABEL_25:
      Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease(&v24);
LABEL_27:
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v25);
      return v13;
    }
    if ( v9 || !a2 || !(unsigned int)SHIsSameObject_7(v24, a2) )
    {
      v15 = CAppLayoutOperation::_EvictView(a1, v24, a3);
      v13 = v15;
      if ( v15 >= 0 )
        goto LABEL_12;
      v20 = 340LL;
      goto LABEL_24;
    }
    v26 = 0LL;
    v9 = 1;
    v19 = Microsoft::WRL::ComPtr<IAppLayoutItem>::As<IAppLayoutItemBuilder>(&v25, &v26);
    v13 = v19;
    if ( v19 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x14E,
        (unsigned int)"shell\\twinui\\applayout\\lib\\applayoutoperation.cpp",
        (const char *)(unsigned int)v19,
        v23);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v26);
      goto LABEL_25;
    }
    v27[0] = 0LL;
    v27[1] = 0LL;
    (*(void (__fastcall **)(__int64, _QWORD, _QWORD *))(*(_QWORD *)v26 + 96LL))(v26, 0LL, v27);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v26);
LABEL_12:
    Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease(&v24);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v25);
    --v10;
  }
  while ( v10 );
  if ( v9 )
    goto LABEL_15;
LABEL_14:
  v16 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD))(**(_QWORD **)(a1 + 32) + 224LL))(
          *(_QWORD *)(a1 + 32),
          0LL,
          0LL,
          0LL);
  v13 = v16;
  if ( v16 < 0 )
  {
    v21 = (unsigned int)v16;
    v22 = 348LL;
  }
  else
  {
LABEL_15:
    v17 = CAppLayoutOperation::_FinalizeLayout(a1, 1LL);
    v13 = v17;
    if ( v17 >= 0 )
    {
      if ( a4 )
        *a4 = v9;
      return 0LL;
    }
    v21 = (unsigned int)v17;
    v22 = 351LL;
  }
LABEL_31:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v22,
    (unsigned int)"shell\\twinui\\applayout\\lib\\applayoutoperation.cpp",
    (const char *)v21,
    v23);
  return v13;
}
