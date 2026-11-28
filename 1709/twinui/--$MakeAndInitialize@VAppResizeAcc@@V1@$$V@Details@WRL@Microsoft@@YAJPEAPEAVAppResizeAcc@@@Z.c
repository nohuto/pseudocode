/*
 * XREFs of ??$MakeAndInitialize@VAppResizeAcc@@V1@$$V@Details@WRL@Microsoft@@YAJPEAPEAVAppResizeAcc@@@Z @ 0x18043747C
 * Callers:
 *     ?AppResizeAcc_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x1804377B4 (-AppResizeAcc_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x1800093CC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EE88C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0AppResizeAcc@@QEAA@XZ @ 0x1804374F8 (--0AppResizeAcc@@QEAA@XZ.c)
 *     ?RuntimeClassInitialize@AppResizeAcc@@QEAAJXZ @ 0x180437C98 (-RuntimeClassInitialize@AppResizeAcc@@QEAAJXZ.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<AppResizeAcc,AppResizeAcc,>(AppResizeAcc **result)
{
  AppResizeAcc *v2; // rax
  int v3; // ebx
  AppResizeAcc *v4; // rax
  AppResizeAcc *v5; // rdi
  Microsoft::WRL::ComPtr<AppResizeAcc> object; // [rsp+30h] [rbp+8h] BYREF

  *result = 0LL;
  v2 = (AppResizeAcc *)operator new(0xB0uLL, &std::nothrow);
  if ( v2 )
  {
    AppResizeAcc::AppResizeAcc(v2);
    object.ptr_ = v4;
    v5 = v4;
    v3 = AppResizeAcc::RuntimeClassInitialize(v4);
    if ( v3 >= 0 )
    {
      Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&object);
      v3 = 0;
      *result = v5;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&object);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v3;
}
