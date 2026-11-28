/*
 * XREFs of ?GetStringByNodePath@CEnrollmentHelper@WorkplaceHandlers@SystemSettings@@SAKPEAX@Z @ 0x180183390
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18000C644 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E250 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000EEDC (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Free@_bstr_t@@AEAAXXZ @ 0x180014C58 (-_Free@_bstr_t@@AEAAXXZ.c)
 *     ??2@YAPEAX_K@Z @ 0x180015100 (--2@YAPEAX_K@Z.c)
 *     __security_check_cookie @ 0x1800159B0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18003C9F0 (_guard_dispatch_icall_nop.c)
 *     ??0Data_t@_bstr_t@@QEAA@PEBG@Z @ 0x180181190 (--0Data_t@_bstr_t@@QEAA@PEBG@Z.c)
 *     SystemSettings::WorkplaceHandlers::UrlEscapeWrapper @ 0x180183BE4 (SystemSettings--WorkplaceHandlers--UrlEscapeWrapper.c)
 */

// Hidden C++ exception states: #wind=11
__int64 __fastcall SystemSettings::WorkplaceHandlers::CEnrollmentHelper::GetStringByNodePath(LPVOID a1)
{
  HRESULT v1; // eax
  unsigned __int32 v2; // ebx
  void *v4; // rbx
  int v5; // eax
  unsigned int v6; // edi
  __int64 v7; // rdx
  const OLECHAR *v8; // rdi
  _bstr_t::Data_t *v9; // rax
  bool v10; // cl
  const OLECHAR *StringRawBuffer; // rax
  OLECHAR *v12; // rdx
  LPVOID v13; // rdi
  __int64 v14; // rdi
  __int64 v15; // rdi
  __int64 v16; // rdi
  int v17; // eax
  const unsigned __int16 *v18; // r8
  LPVOID v19; // rdi
  OLECHAR *v20; // rcx
  HANDLE ProcessHeap; // rax
  OLECHAR **v22; // [rsp+38h] [rbp-D0h] BYREF
  LPVOID ppv; // [rsp+40h] [rbp-C8h] BYREF
  __int64 v24; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v25; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v26; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v27; // [rsp+60h] [rbp-A8h] BYREF
  __int64 v28; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v29; // [rsp+70h] [rbp-98h] BYREF
  char v30; // [rsp+79h] [rbp-8Fh]
  int v31; // [rsp+7Ch] [rbp-8Ch] BYREF
  void *v32; // [rsp+80h] [rbp-88h]
  PCWSTR pszUrl; // [rsp+88h] [rbp-80h] BYREF
  VARIANTARG v34; // [rsp+90h] [rbp-78h] BYREF
  __int64 v35; // [rsp+A8h] [rbp-60h]
  VARIANTARG pvarg; // [rsp+B0h] [rbp-58h] BYREF
  CLSID v37; // [rsp+C8h] [rbp-40h]
  char v38; // [rsp+D8h] [rbp-30h]
  CLSID pclsid; // [rsp+E8h] [rbp-20h] BYREF
  IRecordInfo *pRecInfo; // [rsp+F8h] [rbp-10h]
  OLECHAR sz[8]; // [rsp+108h] [rbp+0h] BYREF
  __int128 v42; // [rsp+118h] [rbp+10h]
  __int128 v43; // [rsp+128h] [rbp+20h]
  __int128 v44; // [rsp+138h] [rbp+30h]
  __int64 v45; // [rsp+148h] [rbp+40h]
  int v46; // [rsp+150h] [rbp+48h]
  wchar_t v47; // [rsp+154h] [rbp+4Ch]
  wchar_t Buffer[264]; // [rsp+158h] [rbp+50h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+380h] [rbp+278h]

  v35 = -2LL;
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
  v30 = 1;
  ppv = 0LL;
  v29 = 0LL;
  v28 = 0LL;
  v27 = 0LL;
  v26 = 0LL;
  v25 = 0LL;
  pszUrl = 0LL;
  v4 = 0LL;
  v32 = 0LL;
  v22 = 0LL;
  LODWORD(v24) = 0;
  v31 = 0;
  *(_QWORD *)&pclsid.Data1 = &v34;
  *(_QWORD *)pclsid.Data4 = &v22;
  v37 = pclsid;
  v38 = 1;
  *(_OWORD *)sz = *(_OWORD *)L"{66D0DB14-5638-475f-A386-629522D8C461}";
  v42 = *(_OWORD *)L"4-5638-475f-A386-629522D8C461}";
  v43 = *(_OWORD *)L"75f-A386-629522D8C461}";
  v44 = *(_OWORD *)L"-629522D8C461}";
  v45 = *(_QWORD *)L"8C461}";
  v46 = *(_DWORD *)L"1}";
  v47 = a66d0db14563847[38];
  *(_QWORD *)&pclsid.Data1 = 0LL;
  *(_QWORD *)pclsid.Data4 = 0LL;
  v5 = CLSIDFromString(sz, &pclsid);
  v6 = v5;
  if ( v5 < 0 )
  {
    v7 = 125LL;
LABEL_44:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)v7,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\workplace\\src\\enrollmenthelper.cpp",
      (const char *)(unsigned int)v5);
    goto LABEL_46;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  v5 = CoCreateInstance(&pclsid, 0LL, 1u, &GUID_56a4bdd5_835a_4dd5_95b5_44805ca37db0, &ppv);
  v6 = v5;
  if ( v5 < 0 )
  {
    v7 = 127LL;
    goto LABEL_44;
  }
  v8 = SysAllocString(L"OMADM::AccountID");
  _bstr_t::_Free((_bstr_t::Data_t **)&v22);
  v9 = (_bstr_t::Data_t *)operator new(0x18uLL);
  *(_QWORD *)&pclsid.Data1 = v9;
  if ( v9 )
    v9 = _bstr_t::Data_t::Data_t(v9, v8);
  v22 = (OLECHAR **)v9;
  if ( v9 )
    v10 = *(_QWORD *)v9 == 0LL;
  else
    v10 = 1;
  if ( !v10
    && SystemSettings::WorkplaceHandlers::CEnrollmentHelper::spAccountEnthusiastSingleton
    && (StringRawBuffer = WindowsGetStringRawBuffer(
                            *(HSTRING *)(SystemSettings::WorkplaceHandlers::CEnrollmentHelper::spAccountEnthusiastSingleton
                                       + 8),
                            0LL),
        (v34.llVal = (LONGLONG)SysAllocString(StringRawBuffer)) != 0) )
  {
    v34.vt = 8;
    pclsid = *(CLSID *)&v34.vt;
    pRecInfo = v34.pRecInfo;
    if ( v22 )
      v12 = *v22;
    else
      v12 = 0LL;
    v5 = (*(__int64 (__fastcall **)(LPVOID, OLECHAR *, CLSID *))(*(_QWORD *)ppv + 104LL))(ppv, v12, &pclsid);
    v6 = v5;
    if ( v5 < 0 )
    {
      v7 = 152LL;
      goto LABEL_44;
    }
    v13 = ppv;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v28);
    v5 = (*(__int64 (__fastcall **)(LPVOID, const wchar_t *, __int64 *))(*(_QWORD *)v13 + 80LL))(
           v13,
           L"./Vendor/MSFT/DMClient/Provider",
           &v28);
    v6 = v5;
    if ( v5 < 0 )
    {
      v7 = 154LL;
      goto LABEL_44;
    }
    v14 = v28;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v26);
    v5 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v14 + 192LL))(v14, &v26);
    v6 = v5;
    if ( v5 < 0 )
    {
      v7 = 156LL;
      goto LABEL_44;
    }
    v15 = v26;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v27);
    v5 = (*(__int64 (__fastcall **)(__int64, __int64, __int64 *, int *))(*(_QWORD *)v15 + 24LL))(v15, 1LL, &v27, &v31);
    v6 = v5;
    if ( v5 < 0 )
    {
      v7 = 158LL;
      goto LABEL_44;
    }
    v16 = v27;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v25);
    v5 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v16 + 120LL))(v16, &v25);
    v6 = v5;
    if ( v5 < 0 )
    {
      v7 = 160LL;
      goto LABEL_44;
    }
    v5 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v25 + 136LL))(v25, &v24);
    v6 = v5;
    if ( v5 < 0 )
    {
      v7 = 162LL;
      goto LABEL_44;
    }
    v5 = (*(__int64 (__fastcall **)(__int64, _QWORD, PCWSTR *))(*(_QWORD *)v25 + 88LL))(
           v25,
           (unsigned int)(v24 - 1),
           &pszUrl);
    v6 = v5;
    if ( v5 < 0 )
    {
      v7 = 164LL;
      goto LABEL_44;
    }
    VariantInit(&pvarg);
    v17 = SystemSettings::WorkplaceHandlers::UrlEscapeWrapper(pszUrl);
    v6 = v17;
    if ( v17 >= 0 )
    {
      if ( SystemSettings::WorkplaceHandlers::CEnrollmentHelper::_stringProperty )
        v18 = *(const unsigned __int16 **)SystemSettings::WorkplaceHandlers::CEnrollmentHelper::_stringProperty;
      else
        v18 = 0LL;
      v4 = v32;
      v5 = StringCchPrintfW(Buffer, 260LL, v18, v32);
      v6 = v5;
      if ( v5 >= 0 )
      {
        v19 = ppv;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v29);
        v5 = (*(__int64 (__fastcall **)(LPVOID, wchar_t *, __int64 *))(*(_QWORD *)v19 + 80LL))(v19, Buffer, &v29);
        v6 = v5;
        if ( v5 >= 0 )
        {
          v5 = (*(__int64 (__fastcall **)(__int64, VARIANTARG *))(*(_QWORD *)v29 + 104LL))(v29, &pvarg);
          v6 = v5;
          if ( v5 >= 0 )
          {
            SystemSettings::WorkplaceHandlers::CEnrollmentHelper::_value = (HSTRING)pvarg.llVal;
            v6 = 0;
            goto LABEL_46;
          }
          v7 = 174LL;
        }
        else
        {
          v7 = 172LL;
        }
      }
      else
      {
        v7 = 170LL;
      }
      goto LABEL_44;
    }
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0xA8,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\workplace\\src\\enrollmenthelper.cpp",
      (const char *)(unsigned int)v17);
    v4 = v32;
  }
  else
  {
    v6 = 1;
  }
LABEL_46:
  VariantClear(&v34);
  if ( v22 )
    v20 = *v22;
  else
    v20 = 0LL;
  SysFreeString(v20);
  _bstr_t::_Free((_bstr_t::Data_t **)&v22);
  if ( v4 )
  {
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, v4);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v25);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v26);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v27);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v28);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v29);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  CoUninitialize();
  return v6;
}
