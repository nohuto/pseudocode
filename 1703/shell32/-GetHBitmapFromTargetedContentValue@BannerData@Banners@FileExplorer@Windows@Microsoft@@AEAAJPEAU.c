/*
 * XREFs of ?GetHBitmapFromTargetedContentValue@BannerData@Banners@FileExplorer@Windows@Microsoft@@AEAAJPEAUITargetedContentValue@TargetedContent@Services@4@PEAPEAUHBITMAP__@@@Z @ 0x1804D3B18
 * Callers:
 *     ?InitializeFromContentId@BannerData@Banners@FileExplorer@Windows@Microsoft@@QEAAJPEBG0@Z @ 0x1804D472C (-InitializeFromContentId@BannerData@Banners@FileExplorer@Windows@Microsoft@@QEAAJPEBG0@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180002988 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x18002C144 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180090F98 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ?ConvertWICBitmapToHBITMAP@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@PEAPEAUHBITMAP__@@@Z @ 0x1803F8D54 (-ConvertWICBitmapToHBITMAP@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@PEAPEAUHBITMAP__@@@.c)
 *     ??$As@UIRandomAccessStream@Streams@Storage@Windows@@@?$ComPtr@UIInspectable@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIRandomAccessStream@Streams@Storage@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x1804D216C (--$As@UIRandomAccessStream@Streams@Storage@Windows@@@-$ComPtr@UIInspectable@@@WRL@Microsoft@@QEB.c)
 *     ??$As@UIWICBitmapSource@@@?$ComPtr@UIWICBitmapFrameDecode@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIWICBitmapSource@@@WRL@Microsoft@@@Details@12@@Z @ 0x1804D21A8 (--$As@UIWICBitmapSource@@@-$ComPtr@UIWICBitmapFrameDecode@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$.c)
 *     ??$BlockOnCompletionAndGetResults@PEAUIRandomAccessStreamWithContentType@Streams@Storage@Windows@@U1234@@@YAJPEAU?$IAsyncOperation@PEAUIRandomAccessStreamWithContentType@Streams@Storage@Windows@@@Foundation@Windows@@V?$ComPtrRef@V?$ComPtr@UIRandomAccessStreamWithContentType@Streams@Storage@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@W4tagCOWAIT_FLAGS@@PEAX@Z @ 0x1804D24B0 (--$BlockOnCompletionAndGetResults@PEAUIRandomAccessStreamWithContentType@Streams@Storage@Windows.c)
 */

__int64 __fastcall Microsoft::Windows::FileExplorer::Banners::BannerData::GetHBitmapFromTargetedContentValue(
        Microsoft::Windows::FileExplorer::Banners::BannerData *this,
        struct Windows::Services::TargetedContent::ITargetedContentValue *a2,
        HBITMAP *a3)
{
  int v5; // eax
  unsigned int v6; // ebx
  int v7; // eax
  __int64 v8; // rbx
  int v9; // eax
  int v10; // eax
  int v11; // eax
  int v12; // eax
  HRESULT v13; // eax
  LPVOID v14; // rbx
  int v15; // eax
  __int64 v16; // rbx
  int v17; // eax
  int v18; // eax
  __int64 v19; // rdx
  struct IWICBitmapSource *v20; // rcx
  struct IWICBitmapSource *v22; // [rsp+30h] [rbp-19h] BYREF
  __int64 v23; // [rsp+38h] [rbp-11h] BYREF
  int v24[2]; // [rsp+40h] [rbp-9h] BYREF
  LPVOID ppv; // [rsp+48h] [rbp-1h] BYREF
  __int64 v26; // [rsp+50h] [rbp+7h] BYREF
  __int64 v27; // [rsp+58h] [rbp+Fh] BYREF
  __int64 v28; // [rsp+60h] [rbp+17h] BYREF
  __int64 (__fastcall ***v29)(_QWORD, GUID *, __int64 *); // [rsp+68h] [rbp+1Fh] BYREF
  __int64 v30; // [rsp+70h] [rbp+27h] BYREF
  __int64 v31; // [rsp+78h] [rbp+2Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+5Fh]

  *a3 = 0LL;
  v29 = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v29);
  v5 = (*(__int64 (__fastcall **)(struct Windows::Services::TargetedContent::ITargetedContentValue *, __int64 (__fastcall ****)(_QWORD, GUID *, __int64 *)))(*(_QWORD *)a2 + 104LL))(
         a2,
         &v29);
  v6 = v5;
  if ( v5 >= 0 )
  {
    v28 = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v28);
    v7 = (**v29)(v29, &GUID_33ee3134_1dd6_4e3a_8067_d1c162e8642b, &v28);
    v6 = v7;
    if ( v7 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0x2A6,
        (__int64)"shell\\shell32\\banners\\datamodel.cpp",
        (const char *)(unsigned int)v7);
LABEL_34:
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v28);
      goto LABEL_35;
    }
    v8 = v28;
    v27 = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v27);
    v9 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v8 + 48LL))(v8, &v27);
    v6 = v9;
    if ( v9 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0x2A9,
        (__int64)"shell\\shell32\\banners\\datamodel.cpp",
        (const char *)(unsigned int)v9);
LABEL_33:
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v27);
      goto LABEL_34;
    }
    v31 = 0LL;
    v10 = BlockOnCompletionAndGetResults<Windows::Storage::Streams::IRandomAccessStreamWithContentType *,Windows::Storage::Streams::IRandomAccessStreamWithContentType>(
            v27,
            &v31);
    v6 = v10;
    if ( v10 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0x2AB,
        (__int64)"shell\\shell32\\banners\\datamodel.cpp",
        (const char *)(unsigned int)v10);
LABEL_32:
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v31);
      goto LABEL_33;
    }
    v30 = 0LL;
    v11 = Microsoft::WRL::ComPtr<IInspectable>::As<Windows::Storage::Streams::IRandomAccessStream>(&v31, &v30);
    v6 = v11;
    if ( v11 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0x2AE,
        (__int64)"shell\\shell32\\banners\\datamodel.cpp",
        (const char *)(unsigned int)v11);
LABEL_31:
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v30);
      goto LABEL_32;
    }
    v26 = 0LL;
    Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(&v26);
    v12 = CreateStreamOverRandomAccessStream(v30, &GUID_0000000c_0000_0000_c000_000000000046, &v26);
    v6 = v12;
    if ( v12 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0x2B1,
        (__int64)"shell\\shell32\\banners\\datamodel.cpp",
        (const char *)(unsigned int)v12);
LABEL_30:
      Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(&v26);
      goto LABEL_31;
    }
    ppv = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
    v13 = CoCreateInstance(&CLSID_WICImagingFactory2, 0LL, 1u, &GUID_ec5ec8a9_c395_4314_9c77_54d7a935ff70, &ppv);
    v6 = v13;
    if ( v13 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0x2B4,
        (__int64)"shell\\shell32\\banners\\datamodel.cpp",
        (const char *)(unsigned int)v13);
LABEL_29:
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
      goto LABEL_30;
    }
    v14 = ppv;
    *(_QWORD *)v24 = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)v24);
    v15 = (*(__int64 (__fastcall **)(LPVOID, __int64, GUID *, _QWORD, int *))(*(_QWORD *)v14 + 32LL))(
            v14,
            v26,
            &GUID_VendorMicrosoftBuiltIn,
            0LL,
            v24);
    v6 = v15;
    if ( v15 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0x2B7,
        (__int64)"shell\\shell32\\banners\\datamodel.cpp",
        (const char *)(unsigned int)v15);
LABEL_28:
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)v24);
      goto LABEL_29;
    }
    v16 = *(_QWORD *)v24;
    v23 = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v23);
    v17 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v16 + 104LL))(v16, 0LL, &v23);
    v6 = v17;
    if ( v17 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0x2BA,
        (__int64)"shell\\shell32\\banners\\datamodel.cpp",
        (const char *)(unsigned int)v17);
LABEL_27:
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v23);
      goto LABEL_28;
    }
    v22 = 0LL;
    v18 = Microsoft::WRL::ComPtr<IWICBitmapFrameDecode>::As<IWICBitmapSource>(&v23, (__int64 *)&v22);
    v6 = v18;
    if ( v18 >= 0 )
    {
      v18 = ConvertWICBitmapToHBITMAP(0LL, v22, a3);
      v6 = v18;
      if ( v18 >= 0 )
      {
        v6 = 0;
LABEL_25:
        v20 = v22;
        if ( v22 )
        {
          v22 = 0LL;
          ((void (__fastcall *)(struct IWICBitmapSource *))v20->lpVtbl->Release)(v20);
        }
        goto LABEL_27;
      }
      v19 = 703LL;
    }
    else
    {
      v19 = 701LL;
    }
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)v19,
      (__int64)"shell\\shell32\\banners\\datamodel.cpp",
      (const char *)(unsigned int)v18);
    goto LABEL_25;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    (void *)0x2A3,
    (__int64)"shell\\shell32\\banners\\datamodel.cpp",
    (const char *)(unsigned int)v5);
LABEL_35:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v29);
  return v6;
}
