/*
 * XREFs of ?_ExtactIconFromImage@@YAJ_NPEBGHPEAPEAUHICON__@@@Z @ 0x1800D3FD8
 * Callers:
 *     ?_ExtractIconsFromImage@@YAH_NPEBGHIPEAPEAUHICON__@@@Z @ 0x1800D3F34 (-_ExtractIconsFromImage@@YAH_NPEBGHIPEAPEAUHICON__@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180002988 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?CreateIconFromBitmap@@YAJIPEAUHBITMAP__@@PEAPEAUHICON__@@@Z @ 0x180033EEC (-CreateIconFromBitmap@@YAJIPEAUHBITMAP__@@PEAPEAUHICON__@@@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18006B6B4 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18006C310 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180090F98 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_TranslateMRTStringToAbsoluteFilePath@@YAJPEBG00PEAPEAG@Z @ 0x1800D4160 (-_TranslateMRTStringToAbsoluteFilePath@@YAJPEBG00PEAPEAG@Z.c)
 *     ?SHSimpleItemFromAttributes@@YAJPEBGKAEBU_GUID@@PEAPEAX@Z @ 0x1800D4200 (-SHSimpleItemFromAttributes@@YAJPEBGKAEBU_GUID@@PEAPEAX@Z.c)
 *     ?IsImageSizeSufficientForRequestedSize@@YAJPEBGH@Z @ 0x1800D42A0 (-IsImageSizeSufficientForRequestedSize@@YAJPEBGH@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall _ExtactIconFromImage(char a1, unsigned __int16 *a2, unsigned int a3, HICON *a4)
{
  int v7; // eax
  const unsigned __int16 *v8; // rdx
  int v9; // ebx
  int v10; // eax
  int v11; // eax
  int IconFromBitmap; // eax
  __int64 v14; // rdx
  unsigned __int64 v15; // r9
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
  if ( !a1 )
    goto LABEL_7;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v21);
  v21 = 0LL;
  v22 = -1LL;
  v23 = -1LL;
  v7 = StringCchPrintfW(v24, 20LL, L"%d", a3);
  v9 = v7;
  if ( v7 < 0 )
  {
    v14 = 1458LL;
LABEL_18:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)v14,
      (__int64)"internal\\shell\\private\\inc\\sharedstoragesources\\fileicon.cpp",
      (const char *)(unsigned int)v7);
    goto LABEL_5;
  }
  v7 = _TranslateMRTStringToAbsoluteFilePath(a2, v8, v24, &v21);
  v9 = v7;
  if ( v7 < 0 )
  {
    v14 = 1459LL;
    goto LABEL_18;
  }
  v9 = 0;
LABEL_5:
  if ( v9 < 0 )
  {
    v15 = (unsigned int)v9;
    v16 = 1470LL;
LABEL_21:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)v16,
      (__int64)"internal\\shell\\private\\inc\\sharedstoragesources\\fileicon.cpp",
      (const char *)v15);
    goto LABEL_15;
  }
  a2 = v21;
LABEL_7:
  v10 = IsImageSizeSufficientForRequestedSize(a2, a3);
  v9 = v10;
  if ( v10 < 0 )
  {
    v15 = (unsigned int)v10;
    v16 = 1474LL;
    goto LABEL_21;
  }
  v19 = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v19);
  v11 = SHSimpleItemFromAttributes(a2, 0x80u, &GUID_bcc18b79_ba16_442f_80c4_8a59c30c463b, &v19);
  v9 = v11;
  if ( v11 >= 0 )
  {
    ho = 0LL;
    LODWORD(v18) = a3;
    HIDWORD(v18) = a3;
    IconFromBitmap = (*(__int64 (__fastcall **)(void *, __int64, __int64, HGDIOBJ *))(*(_QWORD *)v19 + 24LL))(
                       v19,
                       v18,
                       8LL,
                       &ho);
    v9 = IconFromBitmap;
    if ( IconFromBitmap < 0 )
    {
      v17 = 1484LL;
    }
    else
    {
      IconFromBitmap = CreateIconFromBitmap(a3, (HBITMAP)ho, a4);
      v9 = IconFromBitmap;
      if ( IconFromBitmap >= 0 )
      {
        v9 = 0;
        goto LABEL_12;
      }
      v17 = 1485LL;
    }
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)v17,
      (__int64)"internal\\shell\\private\\inc\\sharedstoragesources\\fileicon.cpp",
      (const char *)(unsigned int)IconFromBitmap);
LABEL_12:
    if ( ho )
      DeleteObject(ho);
    goto LABEL_14;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    (void *)0x5C5,
    (__int64)"internal\\shell\\private\\inc\\sharedstoragesources\\fileicon.cpp",
    (const char *)(unsigned int)v11);
LABEL_14:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v19);
LABEL_15:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v21);
  return (unsigned int)v9;
}
