/*
 * XREFs of ?_ExtactIconFromImage@@YAJ_NPEBGHPEAPEAUHICON__@@@Z @ 0x180025C98
 * Callers:
 *     ?_ExtractIconsFromImage@@YAH_NPEBGHIPEAPEAUHICON__@@@Z @ 0x180027480 (-_ExtractIconsFromImage@@YAH_NPEBGHIPEAPEAUHICON__@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x1800093C0 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     CreateIconFromBitmap @ 0x1800259D8 (CreateIconFromBitmap.c)
 *     ??I?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHBITMAP__@@P6AHPEAX@Z$1?DeleteObject@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAUHBITMAP__@@XZ @ 0x180025E24 (--I-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHBITMAP__@@P6AHPEAX@Z$1-DeleteObject@.c)
 *     SHSimpleItemFromAttributes @ 0x180025E60 (SHSimpleItemFromAttributes.c)
 *     ?IsImageSizeSufficientForRequestedSize@@YAJPEBGH@Z @ 0x180025F14 (-IsImageSizeSufficientForRequestedSize@@YAJPEBGH@Z.c)
 *     ?_TranslateMRTStringToAbsoluteFilePath@@YAJPEBG00PEAPEAG@Z @ 0x1800273D8 (-_TranslateMRTStringToAbsoluteFilePath@@YAJPEBG00PEAPEAG@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800E207C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800F4100 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180123690 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall _ExtactIconFromImage(char a1, unsigned __int16 *a2, unsigned int a3, HICON *a4)
{
  int v7; // eax
  unsigned int v8; // ebx
  const unsigned __int16 *v9; // rdx
  int v10; // eax
  _QWORD *v11; // rbx
  __int64 v12; // rsi
  __int64 v13; // rdi
  int IconFromBitmap; // eax
  __int64 v16; // rdx
  __int64 v17; // rdx
  int v18; // [rsp+20h] [rbp-60h]
  __int64 v19; // [rsp+20h] [rbp-60h]
  _QWORD *v20; // [rsp+28h] [rbp-58h] BYREF
  HGDIOBJ ho; // [rsp+30h] [rbp-50h] BYREF
  unsigned __int16 *v22; // [rsp+38h] [rbp-48h] BYREF
  __int64 v23; // [rsp+40h] [rbp-40h]
  __int64 v24; // [rsp+48h] [rbp-38h]
  unsigned __int16 v25[20]; // [rsp+50h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+28h]

  *a4 = 0LL;
  v22 = 0LL;
  v23 = 0LL;
  v24 = 0LL;
  if ( a1 )
  {
    v7 = StringCchPrintfW(v25, 0x14uLL, L"%d", a3);
    v8 = v7;
    if ( v7 < 0 )
    {
      v16 = 1460LL;
    }
    else
    {
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v22);
      v23 = -1LL;
      v24 = -1LL;
      v7 = _TranslateMRTStringToAbsoluteFilePath(a2, v9, v25, &v22);
      v8 = v7;
      if ( v7 >= 0 )
      {
        a2 = v22;
        goto LABEL_5;
      }
      v16 = 1461LL;
    }
LABEL_17:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v16,
      (unsigned int)"shell\\shell32\\fileicon.cpp",
      (const char *)(unsigned int)v7,
      v18);
    goto LABEL_13;
  }
LABEL_5:
  v7 = IsImageSizeSufficientForRequestedSize(a2, a3);
  v8 = v7;
  if ( v7 < 0 )
  {
    v16 = 1465LL;
    goto LABEL_17;
  }
  v20 = 0LL;
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v20);
  v10 = SHSimpleItemFromAttributes(a2);
  v8 = v10;
  if ( v10 >= 0 )
  {
    v11 = v20;
    ho = 0LL;
    LODWORD(v19) = a3;
    HIDWORD(v19) = a3;
    v12 = *v20;
    v13 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HBITMAP__ *,int (*)(void *),&int DeleteObject(void *),wistd::integral_constant<unsigned __int64,0>,HBITMAP__ *,0,std::nullptr_t>>>::operator&(&ho);
    IconFromBitmap = (*(__int64 (__fastcall **)(_QWORD *, __int64, __int64, __int64))(v12 + 24))(v11, v19, 8LL, v13);
    v8 = IconFromBitmap;
    if ( IconFromBitmap < 0 )
    {
      v17 = 1475LL;
    }
    else
    {
      IconFromBitmap = CreateIconFromBitmap(a3, ho, a4);
      v8 = IconFromBitmap;
      if ( IconFromBitmap >= 0 )
      {
        v8 = 0;
        goto LABEL_10;
      }
      v17 = 1476LL;
    }
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v17,
      (unsigned int)"shell\\shell32\\fileicon.cpp",
      (const char *)(unsigned int)IconFromBitmap,
      a3);
LABEL_10:
    if ( ho )
      DeleteObject(ho);
    goto LABEL_12;
  }
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)0x5BC,
    (unsigned int)"shell\\shell32\\fileicon.cpp",
    (const char *)(unsigned int)v10,
    v18);
LABEL_12:
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v20);
LABEL_13:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v22);
  return v8;
}
