/*
 * XREFs of ?_PublishOverrideScaleFactor@COverrideScaling@@AEAAJPEAUIApplicationView@@I@Z @ 0x180452D28
 * Callers:
 *     ?OnApplicationViewCompatibilityChanged@COverrideScaling@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_COMPATIBILITY_POLICY@@@Z @ 0x180103170 (-OnApplicationViewCompatibilityChanged@COverrideScaling@@UEAAJPEAUIApplicationView@@W4APPLICATIO.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall COverrideScaling::_PublishOverrideScaleFactor(
        COverrideScaling *this,
        struct IApplicationView *a2,
        int a3)
{
  __int64 v4; // rbx
  int v5; // eax
  unsigned int v6; // ebx
  __int64 v7; // rbx
  int v8; // eax
  __int64 v9; // rdx
  __int64 v10; // rbx
  void (__fastcall **v11)(struct IApplicationView *, GUID *, COverrideScaling **); // rax
  int v12; // eax
  __int64 v13; // rcx
  __int64 v14; // rcx
  HWND hWnd; // [rsp+30h] [rbp-18h] BYREF
  HWND v17[2]; // [rsp+38h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+10h]
  COverrideScaling *v19; // [rsp+60h] [rbp+18h] BYREF
  __int64 v20; // [rsp+68h] [rbp+20h] BYREF
  HANDLE hData; // [rsp+70h] [rbp+28h] BYREF
  __int64 v22; // [rsp+78h] [rbp+30h] BYREF

  LODWORD(hData) = a3;
  v19 = this;
  v17[0] = 0LL;
  v22 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v22);
  if ( (**(int (__fastcall ***)(struct IApplicationView *, GUID *, __int64 *))a2)(
         a2,
         &GUID_e99a73b1_cde0_477b_91b8_e995fa037387,
         &v22) >= 0 )
  {
    v20 = 0LL;
    v4 = v22;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v20);
    v5 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v4 + 24LL))(v4, &v20);
    v6 = v5;
    if ( v5 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xC0,
        (__int64)"shell\\twinui\\overridescaling\\lib\\overridescaling.cpp",
        (const char *)(unsigned int)v5);
LABEL_13:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v20);
      goto LABEL_23;
    }
    v19 = 0LL;
    v7 = v20;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v19);
    v8 = (*(__int64 (__fastcall **)(__int64, _QWORD, GUID *, COverrideScaling **))(*(_QWORD *)v7 + 24LL))(
           v7,
           0LL,
           &GUID_c6636ec2_eba1_4e6d_a995_8fa14b8b2891,
           &v19);
    v6 = v8;
    if ( v8 < 0 )
    {
      v9 = 195LL;
LABEL_12:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v9,
        (__int64)"shell\\twinui\\overridescaling\\lib\\overridescaling.cpp",
        (const char *)(unsigned int)v8);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v19);
      goto LABEL_13;
    }
    v8 = (*(__int64 (__fastcall **)(COverrideScaling *, HWND *))(*(_QWORD *)v19 + 32LL))(v19, &hWnd);
    v6 = v8;
    if ( v8 < 0 )
    {
      v9 = 196LL;
      goto LABEL_12;
    }
    v10 = v20;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v19);
    v8 = (*(__int64 (__fastcall **)(__int64, __int64, GUID *, COverrideScaling **))(*(_QWORD *)v10 + 24LL))(
           v10,
           5LL,
           &GUID_c6636ec2_eba1_4e6d_a995_8fa14b8b2891,
           &v19);
    v6 = v8;
    if ( v8 < 0 )
    {
      v9 = 198LL;
      goto LABEL_12;
    }
    v8 = (*(__int64 (__fastcall **)(COverrideScaling *, HWND *))(*(_QWORD *)v19 + 32LL))(v19, v17);
    v6 = v8;
    if ( v8 < 0 )
    {
      v9 = 199LL;
      goto LABEL_12;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v19);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v20);
    goto LABEL_20;
  }
  v11 = *(void (__fastcall ***)(struct IApplicationView *, GUID *, COverrideScaling **))a2;
  v19 = 0LL;
  (*v11)(a2, &GUID_f3527610_c76d_4316_ac8e_28651acf3df3, &v19);
  v12 = (*(__int64 (__fastcall **)(COverrideScaling *, HWND *))(*(_QWORD *)v19 + 24LL))(v19, &hWnd);
  v6 = v12;
  if ( v12 >= 0 )
  {
    v14 = (__int64)v19;
    if ( v19 )
    {
      v19 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
    }
LABEL_20:
    SetPropW(hWnd, L"WindowOverrideScaleFactor", (HANDLE)(unsigned int)hData);
    RtlPublishWnfStateData(WNF_OVRD_OVERRIDESCALEUPDATED, 0LL, &hData, 4u, 0LL);
    if ( v17[0] )
      PostMessageW(v17[0], 0x400u, 0LL, 0LL);
    v6 = 0;
    goto LABEL_23;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0xCD,
    (__int64)"shell\\twinui\\overridescaling\\lib\\overridescaling.cpp",
    (const char *)(unsigned int)v12);
  v13 = (__int64)v19;
  if ( v19 )
  {
    v19 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
  }
LABEL_23:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v22);
  return v6;
}
