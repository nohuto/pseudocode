/*
 * XREFs of ?GetAppName@CAppInstanceView@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180464910
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_InitializeHelper@String@Internal@Windows@@AEAAJPEBG@Z @ 0x180156B4C (-_InitializeHelper@String@Internal@Windows@@AEAAJPEBG@Z.c)
 *     ??1String@Internal@Windows@@QEAA@XZ @ 0x180156BC8 (--1String@Internal@Windows@@QEAA@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?DisplayNameOfAsString@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@KPEAPEAG@Z @ 0x18045C438 (-DisplayNameOfAsString@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@KPEAPEAG@Z.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall CAppInstanceView::GetAppName(CAppInstanceView *this, HSTRING *a2)
{
  int v4; // eax
  int v5; // ebx
  int v6; // eax
  int v7; // eax
  HSTRING v8; // rcx
  unsigned __int64 v9; // r9
  __int64 v10; // rdx
  HRESULT v11; // eax
  struct _ITEMIDLIST_RELATIVE *v12; // rcx
  HSTRING v14[2]; // [rsp+20h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+18h]
  LPVOID pv; // [rsp+50h] [rbp+20h] BYREF
  struct _ITEMIDLIST_RELATIVE *v17; // [rsp+60h] [rbp+30h] BYREF
  __int64 v18; // [rsp+68h] [rbp+38h] BYREF

  v14[1] = (HSTRING)-2LL;
  v18 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
  v4 = (***((__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 22))(
         *((_QWORD *)this + 22),
         &GUID_1ac3d9f0_175c_11d1_95be_00609797ea4f,
         &v18);
  v5 = v4;
  if ( v4 >= 0 )
  {
    v17 = 0LL;
    v6 = (*(__int64 (__fastcall **)(__int64, struct _ITEMIDLIST_RELATIVE **))(*(_QWORD *)v18 + 40LL))(v18, &v17);
    v5 = v6;
    if ( v6 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x358,
        (__int64)"shell\\twinui\\picker\\apptoapp\\appinstview.cpp",
        (const char *)(unsigned int)v6);
LABEL_18:
      v12 = v17;
      v17 = 0LL;
      CoTaskMemFree(v12);
      goto LABEL_19;
    }
    pv = 0LL;
    CoTaskMemFree(0LL);
    v7 = DisplayNameOfAsString(0LL, (const ITEMIDLIST *)v17, 0, (LPWSTR *)&pv);
    v5 = v7;
    if ( v7 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x35C,
        (__int64)"shell\\twinui\\picker\\apptoapp\\appinstview.cpp",
        (const char *)(unsigned int)v7);
LABEL_17:
      CoTaskMemFree(pv);
      goto LABEL_18;
    }
    v8 = 0LL;
    v14[0] = 0LL;
    if ( pv )
    {
      v5 = Windows::Internal::String::_InitializeHelper(v14, (const WCHAR *)pv);
      v8 = v14[0];
    }
    else
    {
      v5 = -2147467261;
    }
    if ( v5 >= 0 )
    {
      v11 = WindowsDuplicateString(v8, a2);
      v5 = v11;
      if ( v11 >= 0 )
      {
        v5 = 0;
        goto LABEL_16;
      }
      v9 = (unsigned int)v11;
      v10 = 865LL;
    }
    else
    {
      v9 = (unsigned int)v5;
      v10 = 864LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v10,
      (__int64)"shell\\twinui\\picker\\apptoapp\\appinstview.cpp",
      (const char *)v9);
LABEL_16:
    Windows::Internal::String::~String(v14);
    goto LABEL_17;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x356,
    (__int64)"shell\\twinui\\picker\\apptoapp\\appinstview.cpp",
    (const char *)(unsigned int)v4);
LABEL_19:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
  return (unsigned int)v5;
}
