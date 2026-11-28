/*
 * XREFs of ?CacheCurrentFileName@CFilePickerController@@IEAAJXZ @ 0x180493DD4
 * Callers:
 *     ?GetFormattedSaveFileName@CFilePickerController@@UEAAJPEAPEAG@Z @ 0x180495920 (-GetFormattedSaveFileName@CFilePickerController@@UEAAJPEAPEAG@Z.c)
 *     ?OnSelectionChange@CFilePickerController@@UEAAJPEAUIFileDialog@@@Z @ 0x18049DB90 (-OnSelectionChange@CFilePickerController@@UEAAJPEAUIFileDialog@@@Z.c)
 *     ?SetSaveFileName@CFilePickerController@@UEAAJPEBG@Z @ 0x18049F690 (-SetSaveFileName@CFilePickerController@@UEAAJPEBG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800F255C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1800F2840 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1String@Internal@Windows@@QEAA@XZ @ 0x180156BC8 (--1String@Internal@Windows@@QEAA@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?_AppendExtension@CPickerController@@IEAAJPEBG0PEAPEAG@Z @ 0x180488894 (-_AppendExtension@CPickerController@@IEAAJPEBG0PEAPEAG@Z.c)
 *     ?_DoesFileNameExtensionMatchCurrentFilter@CPickerController@@IEAA_NPEBG@Z @ 0x180489010 (-_DoesFileNameExtensionMatchCurrentFilter@CPickerController@@IEAA_NPEBG@Z.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall CFilePickerController::CacheCurrentFileName(CFilePickerController *this)
{
  __int64 v2; // rbx
  int v3; // eax
  unsigned int v4; // ebx
  int v5; // eax
  LPWSTR ExtensionW; // rax
  __int64 v7; // r9
  int v8; // eax
  __int64 v9; // rdx
  int appended; // eax
  __int64 v11; // rdx
  size_t *StringRawBuffer; // rax
  CPickerController *v13; // rcx
  size_t *v14; // rax
  CPickerController *v15; // rcx
  unsigned __int16 *v16; // rbx
  void *v17; // rcx
  unsigned __int16 *v19; // [rsp+28h] [rbp-38h] BYREF
  __int64 v20; // [rsp+30h] [rbp-30h]
  __int64 v21; // [rsp+38h] [rbp-28h]
  LPCWSTR pszPath; // [rsp+40h] [rbp-20h] BYREF
  __int64 v23; // [rsp+48h] [rbp-18h]
  __int64 v24; // [rsp+50h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+28h]
  char v26; // [rsp+90h] [rbp+30h] BYREF
  __int64 v27; // [rsp+98h] [rbp+38h] BYREF
  HSTRING string; // [rsp+A0h] [rbp+40h] BYREF

  pszPath = 0LL;
  v23 = 0LL;
  v24 = 0LL;
  v2 = *((_QWORD *)this + 136);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszPath);
  v23 = -1LL;
  v24 = -1LL;
  v3 = (*(__int64 (__fastcall **)(__int64, LPCWSTR *))(*(_QWORD *)v2 + 128LL))(v2, &pszPath);
  v4 = v3;
  if ( v3 >= 0 )
  {
    v27 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v27);
    v5 = (*(__int64 (__fastcall **)(CFilePickerController *, GUID *, __int64 *))(*(_QWORD *)this + 168LL))(
           this,
           &GUID_2f13c006_a03a_5f69_b090_75a43e33423e,
           &v27);
    v4 = v5;
    if ( v5 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x725,
        (__int64)"shell\\twinui\\picker\\filepickercontroller.cpp",
        (const char *)(unsigned int)v5);
LABEL_30:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v27);
      goto LABEL_31;
    }
    ExtensionW = PathFindExtensionW(pszPath);
    v19 = 0LL;
    v20 = 0LL;
    v21 = 0LL;
    if ( ExtensionW && *ExtensionW )
    {
      if ( CPickerController::_DoesFileNameExtensionMatchCurrentFilter(
             (CFilePickerController *)((char *)this + 40),
             pszPath) )
      {
        v8 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
               (__int64)&v19,
               (__int64)pszPath,
               0xFFFFFFFFFFFFFFFFuLL,
               v7);
        v4 = v8;
        if ( v8 < 0 )
        {
          v9 = 1839LL;
LABEL_19:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)v9,
            (__int64)"shell\\twinui\\picker\\filepickercontroller.cpp",
            (const char *)(unsigned int)v8);
LABEL_29:
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v19);
          goto LABEL_30;
        }
LABEL_26:
        v16 = v19;
        v19 = 0LL;
        v21 = 0LL;
        v20 = 0LL;
        v17 = (void *)*((_QWORD *)this + 137);
        if ( v17 )
          CoTaskMemFree(v17);
        *((_QWORD *)this + 137) = v16;
        *((_QWORD *)this + 139) = -1LL;
        *((_QWORD *)this + 138) = -1LL;
        v4 = 0;
        goto LABEL_29;
      }
      v8 = (*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v27 + 56LL))(v27, &v26);
      v4 = v8;
      if ( v8 < 0 )
      {
        v9 = 1846LL;
        goto LABEL_19;
      }
      string = 0LL;
      appended = (*(__int64 (__fastcall **)(__int64, _QWORD, HSTRING *))(*(_QWORD *)v27 + 48LL))(v27, 0LL, &string);
      v4 = appended;
      if ( appended < 0 )
      {
        v11 = 1850LL;
LABEL_24:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v11,
          (__int64)"shell\\twinui\\picker\\filepickercontroller.cpp",
          (const char *)(unsigned int)appended);
        Windows::Internal::String::~String(&string);
        goto LABEL_29;
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v19);
      v20 = -1LL;
      v21 = -1LL;
      StringRawBuffer = (size_t *)WindowsGetStringRawBuffer(string, 0LL);
      appended = CPickerController::_AppendExtension(v13, (const unsigned __int16 *)pszPath, StringRawBuffer, &v19);
      v4 = appended;
      if ( appended < 0 )
      {
        v11 = 1851LL;
        goto LABEL_24;
      }
    }
    else
    {
      v8 = (*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v27 + 56LL))(v27, &v26);
      v4 = v8;
      if ( v8 < 0 )
      {
        v9 = 1859LL;
        goto LABEL_19;
      }
      string = 0LL;
      appended = (*(__int64 (__fastcall **)(__int64, _QWORD, HSTRING *))(*(_QWORD *)v27 + 48LL))(v27, 0LL, &string);
      v4 = appended;
      if ( appended < 0 )
      {
        v11 = 1863LL;
        goto LABEL_24;
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v19);
      v20 = -1LL;
      v21 = -1LL;
      v14 = (size_t *)WindowsGetStringRawBuffer(string, 0LL);
      appended = CPickerController::_AppendExtension(v15, (const unsigned __int16 *)pszPath, v14, &v19);
      v4 = appended;
      if ( appended < 0 )
      {
        v11 = 1864LL;
        goto LABEL_24;
      }
    }
    Windows::Internal::String::~String(&string);
    goto LABEL_26;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x721,
    (__int64)"shell\\twinui\\picker\\filepickercontroller.cpp",
    (const char *)(unsigned int)v3);
LABEL_31:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszPath);
  return v4;
}
