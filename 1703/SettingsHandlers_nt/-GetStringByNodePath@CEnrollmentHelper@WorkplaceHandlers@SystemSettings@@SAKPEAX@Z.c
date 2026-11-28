/*
 * XREFs of ?GetStringByNodePath@CEnrollmentHelper@WorkplaceHandlers@SystemSettings@@SAKPEAX@Z @ 0x1801AD150
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800115B0 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800138A0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800147CC (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?_Free@_bstr_t@@AEAAXXZ @ 0x18001A890 (-_Free@_bstr_t@@AEAAXXZ.c)
 *     ??2@YAPEAX_K@Z @ 0x18001AD3C (--2@YAPEAX_K@Z.c)
 *     __security_check_cookie @ 0x18001B5E0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 *     ??0Data_t@_bstr_t@@QEAA@PEBG@Z @ 0x1801AAE74 (--0Data_t@_bstr_t@@QEAA@PEBG@Z.c)
 *     wil::ScopeExit__lambda_08ea408a5a08c8dfcc2db6d7f16df8c4___ @ 0x1801ACA88 (wil--ScopeExit__lambda_08ea408a5a08c8dfcc2db6d7f16df8c4___.c)
 *     SystemSettings::WorkplaceHandlers::UrlEscapeWrapper @ 0x1801ADA40 (SystemSettings--WorkplaceHandlers--UrlEscapeWrapper.c)
 *     wil::ScopeExit__lambda_bfa67aca2005ffe78f0f6cc88c30f009___ @ 0x18027DFCC (wil--ScopeExit__lambda_bfa67aca2005ffe78f0f6cc88c30f009___.c)
 */

// Hidden C++ exception states: #wind=13
__int64 __fastcall SystemSettings::WorkplaceHandlers::CEnrollmentHelper::GetStringByNodePath(LPVOID a1)
{
  HRESULT v1; // eax
  unsigned __int32 v2; // ebx
  void *v3; // rsi
  int v4; // edi
  HRESULT v5; // eax
  int v6; // ebx
  __int64 v7; // rdx
  const OLECHAR *v8; // rbx
  _bstr_t::Data_t *v9; // rax
  _bstr_t::Data_t *v10; // rax
  const OLECHAR *StringRawBuffer; // rax
  __int64 v12; // rdx
  int v13; // eax
  __int64 v14; // rdx
  LPVOID v15; // rbx
  __int64 v16; // rbx
  __int64 v17; // rbx
  __int64 v18; // rbx
  int v19; // eax
  const unsigned __int16 *v20; // r8
  LPVOID v21; // rbx
  OLECHAR *v22; // rcx
  HANDLE ProcessHeap; // rax
  __int64 v25; // [rsp+38h] [rbp-D0h] BYREF
  LPVOID ppv; // [rsp+40h] [rbp-C8h] BYREF
  __int64 v27; // [rsp+48h] [rbp-C0h] BYREF
  _bstr_t::Data_t *v28; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v29; // [rsp+58h] [rbp-B0h] BYREF
  LPVOID lpMem; // [rsp+60h] [rbp-A8h]
  __int64 v31; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v32; // [rsp+70h] [rbp-98h] BYREF
  __int64 v33; // [rsp+78h] [rbp-90h] BYREF
  __int64 v34; // [rsp+80h] [rbp-88h] BYREF
  int v35; // [rsp+88h] [rbp-80h] BYREF
  PCWSTR pszUrl; // [rsp+90h] [rbp-78h] BYREF
  CLSID v37; // [rsp+98h] [rbp-70h] BYREF
  __int64 v38; // [rsp+A8h] [rbp-60h]
  VARIANTARG *v39; // [rsp+B0h] [rbp-58h] BYREF
  OLECHAR ***v40; // [rsp+B8h] [rbp-50h]
  char v41; // [rsp+C0h] [rbp-48h]
  __int64 v42; // [rsp+C8h] [rbp-40h]
  VARIANTARG pvarg; // [rsp+D0h] [rbp-38h] BYREF
  CLSID pclsid; // [rsp+E8h] [rbp-20h] BYREF
  __int64 v45; // [rsp+F8h] [rbp-10h]
  OLECHAR sz[8]; // [rsp+108h] [rbp+0h] BYREF
  __int128 v47; // [rsp+118h] [rbp+10h]
  __int128 v48; // [rsp+128h] [rbp+20h]
  __int128 v49; // [rsp+138h] [rbp+30h]
  __int64 v50; // [rsp+148h] [rbp+40h]
  int v51; // [rsp+150h] [rbp+48h]
  wchar_t v52; // [rsp+154h] [rbp+4Ch]
  wchar_t Buffer[264]; // [rsp+158h] [rbp+50h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+380h] [rbp+278h]

  v42 = -2LL;
  v1 = CoInitializeEx(0LL, 0);
  v2 = v1;
  if ( v1 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0x5C,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\workplace\\src\\enrollmenthelper.cpp",
      (const char *)(unsigned int)v1);
    return v2;
  }
  wil::ScopeExit__lambda_08ea408a5a08c8dfcc2db6d7f16df8c4___((__int64)&v25);
  ppv = 0LL;
  v34 = 0LL;
  v33 = 0LL;
  v32 = 0LL;
  v31 = 0LL;
  v29 = 0LL;
  pszUrl = 0LL;
  v3 = 0LL;
  lpMem = 0LL;
  v28 = 0LL;
  LODWORD(v27) = 0;
  v35 = 0;
  *(_QWORD *)&pclsid.Data1 = &v37;
  *(_QWORD *)pclsid.Data4 = &v28;
  wil::ScopeExit__lambda_bfa67aca2005ffe78f0f6cc88c30f009___(&v39, &pclsid);
  v4 = 1;
  if ( !ppv )
  {
    *(_OWORD *)sz = *(_OWORD *)L"{66D0DB14-5638-475f-A386-629522D8C461}";
    v47 = *(_OWORD *)L"4-5638-475f-A386-629522D8C461}";
    v48 = *(_OWORD *)L"75f-A386-629522D8C461}";
    v49 = *(_OWORD *)L"-629522D8C461}";
    v50 = *(_QWORD *)L"8C461}";
    v51 = *(_DWORD *)L"1}";
    v52 = a66d0db14563847[38];
    *(_QWORD *)&pclsid.Data1 = 0LL;
    *(_QWORD *)pclsid.Data4 = 0LL;
    v5 = CLSIDFromString(sz, &pclsid);
    v6 = v5;
    if ( v5 < 0 )
    {
      v7 = 125LL;
LABEL_8:
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)v7,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\workplace\\src\\enrollmenthelper.cpp",
        (const char *)(unsigned int)v5);
LABEL_47:
      v4 = v6;
LABEL_48:
      v2 = v4;
      goto LABEL_49;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
    v5 = CoCreateInstance(&pclsid, 0LL, 1u, &GUID_56a4bdd5_835a_4dd5_95b5_44805ca37db0, &ppv);
    v6 = v5;
    if ( v5 < 0 )
    {
      v7 = 127LL;
      goto LABEL_8;
    }
  }
  v8 = SysAllocString(L"OMADM::AccountID");
  _bstr_t::_Free(&v28);
  v9 = (_bstr_t::Data_t *)operator new(0x18uLL);
  *(_QWORD *)&pclsid.Data1 = v9;
  if ( v9 )
    v10 = _bstr_t::Data_t::Data_t(v9, v8);
  else
    v10 = 0LL;
  v28 = v10;
  if ( !v10 || !*(_QWORD *)v10 )
  {
    v6 = 1;
    goto LABEL_47;
  }
  if ( !SystemSettings::WorkplaceHandlers::CEnrollmentHelper::spAccountEnthusiastSingleton )
    goto LABEL_48;
  StringRawBuffer = WindowsGetStringRawBuffer(
                      *(HSTRING *)(SystemSettings::WorkplaceHandlers::CEnrollmentHelper::spAccountEnthusiastSingleton + 8),
                      0LL);
  *(_QWORD *)v37.Data4 = SysAllocString(StringRawBuffer);
  if ( !*(_QWORD *)v37.Data4 )
    goto LABEL_48;
  LOWORD(v37.Data1) = 8;
  pclsid = v37;
  v45 = v38;
  if ( v28 )
    v12 = *(_QWORD *)v28;
  else
    v12 = 0LL;
  v13 = (*(__int64 (__fastcall **)(LPVOID, __int64, CLSID *))(*(_QWORD *)ppv + 104LL))(ppv, v12, &pclsid);
  v2 = v13;
  if ( v13 < 0 )
  {
    v14 = 152LL;
LABEL_44:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)v14,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\workplace\\src\\enrollmenthelper.cpp",
      (const char *)(unsigned int)v13);
    goto LABEL_49;
  }
  v15 = ppv;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v33);
  v13 = (*(__int64 (__fastcall **)(LPVOID, const wchar_t *, __int64 *))(*(_QWORD *)v15 + 80LL))(
          v15,
          L"./Vendor/MSFT/DMClient/Provider",
          &v33);
  v2 = v13;
  if ( v13 < 0 )
  {
    v14 = 154LL;
    goto LABEL_44;
  }
  v16 = v33;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v31);
  v13 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v16 + 192LL))(v16, &v31);
  v2 = v13;
  if ( v13 < 0 )
  {
    v14 = 156LL;
    goto LABEL_44;
  }
  v17 = v31;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v32);
  v13 = (*(__int64 (__fastcall **)(__int64, __int64, __int64 *, int *))(*(_QWORD *)v17 + 24LL))(v17, 1LL, &v32, &v35);
  v2 = v13;
  if ( v13 < 0 )
  {
    v14 = 158LL;
    goto LABEL_44;
  }
  v18 = v32;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v29);
  v13 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v18 + 120LL))(v18, &v29);
  v2 = v13;
  if ( v13 < 0 )
  {
    v14 = 160LL;
    goto LABEL_44;
  }
  v13 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v29 + 136LL))(v29, &v27);
  v2 = v13;
  if ( v13 < 0 )
  {
    v14 = 162LL;
    goto LABEL_44;
  }
  v13 = (*(__int64 (__fastcall **)(__int64, _QWORD, PCWSTR *))(*(_QWORD *)v29 + 88LL))(
          v29,
          (unsigned int)(v27 - 1),
          &pszUrl);
  v2 = v13;
  if ( v13 < 0 )
  {
    v14 = 164LL;
    goto LABEL_44;
  }
  VariantInit(&pvarg);
  v19 = SystemSettings::WorkplaceHandlers::UrlEscapeWrapper(pszUrl);
  v2 = v19;
  if ( v19 >= 0 )
  {
    if ( SystemSettings::WorkplaceHandlers::CEnrollmentHelper::_stringProperty )
      v20 = *(const unsigned __int16 **)SystemSettings::WorkplaceHandlers::CEnrollmentHelper::_stringProperty;
    else
      v20 = 0LL;
    v3 = lpMem;
    v13 = StringCchPrintfW(Buffer, 260LL, v20, lpMem);
    v2 = v13;
    if ( v13 >= 0 )
    {
      v21 = ppv;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v34);
      v13 = (*(__int64 (__fastcall **)(LPVOID, wchar_t *, __int64 *))(*(_QWORD *)v21 + 80LL))(v21, Buffer, &v34);
      v2 = v13;
      if ( v13 >= 0 )
      {
        v13 = (*(__int64 (__fastcall **)(__int64, VARIANTARG *))(*(_QWORD *)v34 + 104LL))(v34, &pvarg);
        v2 = v13;
        if ( v13 >= 0 )
        {
          SystemSettings::WorkplaceHandlers::CEnrollmentHelper::_value = (HSTRING)pvarg.llVal;
          v2 = 0;
          goto LABEL_49;
        }
        v14 = 174LL;
      }
      else
      {
        v14 = 172LL;
      }
    }
    else
    {
      v14 = 170LL;
    }
    goto LABEL_44;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    (void *)0xA8,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\workplace\\src\\enrollmenthelper.cpp",
    (const char *)(unsigned int)v19);
  v3 = lpMem;
LABEL_49:
  if ( v41 )
  {
    v41 = 0;
    VariantClear(v39);
    if ( *v40 )
      v22 = **v40;
    else
      v22 = 0LL;
    SysFreeString(v22);
  }
  _bstr_t::_Free(&v28);
  lpMem = 0LL;
  if ( v3 )
  {
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, v3);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v29);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v31);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v32);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v33);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v34);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  if ( BYTE1(v25) )
  {
    BYTE1(v25) = 0;
    CoUninitialize();
  }
  return v2;
}
