/*
 * XREFs of ?_ExtactIconFromImage@@YAJ_NPEBGHPEAPEAUHICON__@@@Z @ 0x180048498
 * Callers:
 *     ?_ExtractIconsFromImage@@YAH_NPEBGHIPEAPEAUHICON__@@@Z @ 0x1800483EC (-_ExtractIconsFromImage@@YAH_NPEBGHIPEAPEAUHICON__@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180001FD8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C70C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??I?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHBITMAP__@@P6AHPEAX@Z$1?DeleteObject@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAUHBITMAP__@@XZ @ 0x1800488CC (--I-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHBITMAP__@@P6AHPEAX@Z$1-DeleteObject@.c)
 *     ?SHSimpleItemFromAttributes@@YAJPEBGKAEBU_GUID@@PEAPEAX@Z @ 0x180048908 (-SHSimpleItemFromAttributes@@YAJPEBGKAEBU_GUID@@PEAPEAX@Z.c)
 *     ?IsImageSizeSufficientForRequestedSize@@YAJPEBGH@Z @ 0x1800489B0 (-IsImageSizeSufficientForRequestedSize@@YAJPEBGH@Z.c)
 *     ?_TranslateMRTStringToAbsoluteFilePath@@YAJPEBG00PEAPEAG@Z @ 0x18004A6E0 (-_TranslateMRTStringToAbsoluteFilePath@@YAJPEBG00PEAPEAG@Z.c)
 *     ?CreateIconFromBitmap@@YAJIPEAUHBITMAP__@@PEAPEAUHICON__@@@Z @ 0x1800C4E48 (-CreateIconFromBitmap@@YAJIPEAUHBITMAP__@@PEAPEAUHICON__@@@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800F2B10 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180105354 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall _ExtactIconFromImage(char a1, unsigned __int16 *a2, unsigned int a3, HICON *a4)
{
  int v7; // eax
  unsigned int v8; // ebx
  const unsigned __int16 *v9; // rdx
  int v10; // eax
  void *v11; // rbx
  __int64 v12; // rdi
  __int64 v13; // rax
  int IconFromBitmap; // eax
  __int64 v16; // rdx
  __int64 v17; // rdx
  __int64 v18; // [rsp+30h] [rbp-29h]
  void *v19; // [rsp+38h] [rbp-21h] BYREF
  HGDIOBJ ho; // [rsp+40h] [rbp-19h] BYREF
  unsigned __int16 *v21; // [rsp+48h] [rbp-11h] BYREF
  __int64 v22; // [rsp+50h] [rbp-9h]
  __int64 v23; // [rsp+58h] [rbp-1h]
  unsigned __int16 v24[20]; // [rsp+60h] [rbp+7h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+5Fh]

  *a4 = 0LL;
  v21 = 0LL;
  v22 = 0LL;
  v23 = 0LL;
  if ( a1 )
  {
    v7 = StringCchPrintfW(v24, 0x14uLL, L"%d", a3);
    v8 = v7;
    if ( v7 < 0 )
    {
      v16 = 1462LL;
    }
    else
    {
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v21);
      v22 = -1LL;
      v23 = -1LL;
      v7 = _TranslateMRTStringToAbsoluteFilePath(a2, v9, v24, &v21);
      v8 = v7;
      if ( v7 >= 0 )
      {
        a2 = v21;
        goto LABEL_5;
      }
      v16 = 1463LL;
    }
LABEL_17:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v16,
      (__int64)"internal\\shell\\private\\inc\\sharedstoragesources\\fileicon.cpp",
      (const char *)(unsigned int)v7);
    goto LABEL_13;
  }
LABEL_5:
  v7 = IsImageSizeSufficientForRequestedSize(a2, a3);
  v8 = v7;
  if ( v7 < 0 )
  {
    v16 = 1467LL;
    goto LABEL_17;
  }
  v19 = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v19);
  v10 = SHSimpleItemFromAttributes(a2, 0x80u, &GUID_bcc18b79_ba16_442f_80c4_8a59c30c463b, &v19);
  v8 = v10;
  if ( v10 >= 0 )
  {
    v11 = v19;
    ho = 0LL;
    LODWORD(v18) = a3;
    HIDWORD(v18) = a3;
    v12 = *(_QWORD *)v19;
    v13 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HBITMAP__ *,int (*)(void *),&int DeleteObject(void *),wistd::integral_constant<unsigned __int64,0>,HBITMAP__ *,0,std::nullptr_t>>>::operator&(&ho);
    IconFromBitmap = (*(__int64 (__fastcall **)(void *, __int64, __int64, __int64))(v12 + 24))(v11, v18, 8LL, v13);
    v8 = IconFromBitmap;
    if ( IconFromBitmap < 0 )
    {
      v17 = 1477LL;
    }
    else
    {
      IconFromBitmap = CreateIconFromBitmap(a3, (HBITMAP)ho, a4);
      v8 = IconFromBitmap;
      if ( IconFromBitmap >= 0 )
      {
        v8 = 0;
        goto LABEL_10;
      }
      v17 = 1478LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v17,
      (__int64)"internal\\shell\\private\\inc\\sharedstoragesources\\fileicon.cpp",
      (const char *)(unsigned int)IconFromBitmap);
LABEL_10:
    if ( ho )
      DeleteObject(ho);
    goto LABEL_12;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x5BE,
    (__int64)"internal\\shell\\private\\inc\\sharedstoragesources\\fileicon.cpp",
    (const char *)(unsigned int)v10);
LABEL_12:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v19);
LABEL_13:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v21);
  return v8;
}
