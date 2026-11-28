/*
 * XREFs of TileIconLoader::SerializeBitmap @ 0x18057C724
 * Callers:
 *     TileIconLoader::GetIconAsStreamImpl_IShellItem_ @ 0x18057A4D8 (TileIconLoader--GetIconAsStreamImpl_IShellItem_.c)
 *     TileIconLoader::GetIconAsStreamImpl_IShellLinkW_ @ 0x18057A68C (TileIconLoader--GetIconAsStreamImpl_IShellLinkW_.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180006FAC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801CDF0C (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?GetStreamOfWICBitmapSourceWithOptions@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@AEBU_GUID@@U3@W4EncodingOptions@@PEAPEAUIStream@@@Z @ 0x1803E68B4 (-GetStreamOfWICBitmapSourceWithOptions@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@AEBU_GU.c)
 */

__int64 __fastcall TileIconLoader::SerializeBitmap(__int64 a1, struct IWICBitmapSource *a2, __int64 *a3)
{
  bool v3; // zf
  GUID *v6; // r8
  void *v7; // rcx
  int StreamOfWICBitmapSourceWithOptions; // eax
  __int64 v9; // rbx
  unsigned int v10; // edi
  __int64 v11; // r9
  __int64 v12; // rdx
  int v13; // eax
  int v14; // eax
  __int64 v15; // rcx
  __int64 v16; // rcx
  __int64 v18[2]; // [rsp+30h] [rbp-49h] BYREF
  GUID v19; // [rsp+40h] [rbp-39h] BYREF
  _BYTE v20[16]; // [rsp+50h] [rbp-29h] BYREF
  unsigned int v21; // [rsp+60h] [rbp-19h]
  int v22; // [rsp+64h] [rbp-15h]
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+5Fh]

  *a3 = 0LL;
  v18[0] = 0LL;
  v3 = (*(_BYTE *)(a1 + 20) & 0x10) == 0;
  v6 = &GUID_ContainerFormatPng;
  v7 = *(void **)a1;
  if ( v3 )
    v6 = &GUID_ContainerFormatBmp;
  v19 = GUID_WICPixelFormat32bppBGRA;
  StreamOfWICBitmapSourceWithOptions = GetStreamOfWICBitmapSourceWithOptions(v7, a2, (__int64)v6, &v19, 1, v18);
  v9 = v18[0];
  v10 = StreamOfWICBitmapSourceWithOptions;
  if ( StreamOfWICBitmapSourceWithOptions < 0 )
  {
    v11 = (unsigned int)StreamOfWICBitmapSourceWithOptions;
    v12 = 123LL;
LABEL_10:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v12,
      (__int64)"shell\\lib\\tileiconloader\\tileiconloader.cpp",
      (const char *)v11);
    goto LABEL_17;
  }
  if ( (*(_BYTE *)(a1 + 20) & 8) == 0 )
    goto LABEL_16;
  memset_0(v20, 0, 0x50uLL);
  v13 = (*(__int64 (__fastcall **)(__int64, _BYTE *, __int64))(*(_QWORD *)v9 + 96LL))(v9, v20, 1LL);
  v10 = v13;
  if ( v13 < 0 )
  {
    v11 = (unsigned int)v13;
    v12 = 128LL;
    goto LABEL_10;
  }
  if ( v22 )
  {
    v10 = -2147418113;
    v12 = 131LL;
    v11 = 2147549183LL;
    goto LABEL_10;
  }
  *(_QWORD *)&v19.Data1 = 0LL;
  v14 = SHCreateReadOnlySharedMemoryStream(v9, v21, &GUID_0000000c_0000_0000_c000_000000000046, &v19);
  v10 = v14;
  if ( v14 >= 0 )
  {
    v16 = v9;
    v9 = *(_QWORD *)&v19.Data1;
    v18[0] = *(_QWORD *)&v19.Data1;
    if ( v16 )
    {
      *(_QWORD *)&v19.Data1 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
    }
LABEL_16:
    Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(v18);
    v10 = 0;
    *a3 = v9;
    goto LABEL_17;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x86,
    (__int64)"shell\\lib\\tileiconloader\\tileiconloader.cpp",
    (const char *)(unsigned int)v14);
  v15 = *(_QWORD *)&v19.Data1;
  if ( *(_QWORD *)&v19.Data1 )
  {
    *(_QWORD *)&v19.Data1 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
  }
LABEL_17:
  if ( v9 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
  return v10;
}
