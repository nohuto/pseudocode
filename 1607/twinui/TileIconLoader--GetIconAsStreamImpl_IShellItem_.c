/*
 * XREFs of TileIconLoader::GetIconAsStreamImpl_IShellItem_ @ 0x18057A4D8
 * Callers:
 *     ?GetIconAsStream@TileIconLoader@@YAJPEAUIShellItem@@UtagSIZE@@W4GetIconSizing@StartUI@Shell@Internal@Windows@@W4GetIconOptions@5678@PEAPEAUIStream@@@Z @ 0x18057AF08 (-GetIconAsStream@TileIconLoader@@YAJPEAUIShellItem@@UtagSIZE@@W4GetIconSizing@StartUI@Shell@Inte.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180006FAC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     TileIconLoader::GetIconAsWicBitmap @ 0x18057AF4C (TileIconLoader--GetIconAsWicBitmap.c)
 *     TileIconLoader::GetIconOutOfProcess @ 0x18057BB84 (TileIconLoader--GetIconOutOfProcess.c)
 *     TileIconLoader::SerializeBitmap @ 0x18057C724 (TileIconLoader--SerializeBitmap.c)
 */

__int64 __fastcall TileIconLoader::GetIconAsStreamImpl_IShellItem_(IUnknown *a1, void *a2, int a3, int a4, _QWORD *a5)
{
  _QWORD *v5; // rsi
  unsigned int v7; // ebx
  HRESULT Instance; // eax
  int IconAsWicBitmap; // eax
  int IconOutOfProcess; // eax
  __int64 v11; // r9
  __int64 v12; // rdx
  int v13; // eax
  __int64 v14; // rcx
  LPVOID ppv[2]; // [rsp+30h] [rbp-20h] BYREF
  int v17; // [rsp+40h] [rbp-10h]
  int v18; // [rsp+44h] [rbp-Ch]
  char v19; // [rsp+48h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+8h]
  struct IWICBitmapSource v21; // [rsp+60h] [rbp+10h] BYREF

  v5 = a5;
  *a5 = 0LL;
  if ( a1 )
  {
    ppv[0] = 0LL;
    ppv[1] = a2;
    v17 = a3;
    v18 = a4;
    v19 = 0;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)ppv);
    Instance = CoCreateInstance(&CLSID_WICImagingFactory2, 0LL, 1u, &GUID_ec5ec8a9_c395_4314_9c77_54d7a935ff70, ppv);
    v7 = Instance;
    if ( Instance < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x30D,
        (__int64)"shell\\lib\\tileiconloader\\tileiconloader.cpp",
        (const char *)(unsigned int)Instance);
LABEL_19:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)ppv);
      return v7;
    }
    v21.lpVtbl = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v21);
    IconAsWicBitmap = TileIconLoader::GetIconAsWicBitmap((TileIconLoader *)ppv, a1, &v21);
    v7 = IconAsWicBitmap;
    if ( IconAsWicBitmap < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x310,
        (__int64)"shell\\lib\\tileiconloader\\tileiconloader.cpp",
        (const char *)(unsigned int)IconAsWicBitmap);
LABEL_18:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v21);
      goto LABEL_19;
    }
    a5 = 0LL;
    if ( v19 )
    {
      IconOutOfProcess = TileIconLoader::GetIconOutOfProcess(ppv, a1, &a5);
      v7 = IconOutOfProcess;
      if ( IconOutOfProcess < 0 )
      {
        v11 = (unsigned int)IconOutOfProcess;
        v12 = 790LL;
        goto LABEL_14;
      }
    }
    else
    {
      v13 = TileIconLoader::SerializeBitmap(ppv, v21.lpVtbl, &a5);
      v7 = v13;
      if ( v13 < 0 )
      {
        v11 = (unsigned int)v13;
        v12 = 794LL;
        goto LABEL_14;
      }
    }
    if ( a5 )
    {
      Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((__int64 *)&a5);
      v14 = (__int64)a5;
      v7 = 0;
      *v5 = a5;
LABEL_16:
      if ( v14 )
      {
        a5 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
      }
      goto LABEL_18;
    }
    v7 = -2147418113;
    v12 = 797LL;
    v11 = 2147549183LL;
LABEL_14:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v12,
      (__int64)"shell\\lib\\tileiconloader\\tileiconloader.cpp",
      (const char *)v11);
    v14 = (__int64)a5;
    goto LABEL_16;
  }
  v7 = -2147467261;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x305,
    (__int64)"shell\\lib\\tileiconloader\\tileiconloader.cpp",
    (const char *)0x80004003LL);
  return v7;
}
