/*
 * XREFs of ?OnSingletonInit@CAppListHelper@StorageSenseHandlers@SystemSettings@@MEAAJXZ @ 0x180222C70
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E250 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180019414 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CAppPackageList@StorageSenseHandlers@SystemSettings@@QEAA@XZ @ 0x18021E1E0 (--0CAppPackageList@StorageSenseHandlers@SystemSettings@@QEAA@XZ.c)
 */

__int64 __fastcall SystemSettings::StorageSenseHandlers::CAppListHelper::OnSingletonInit(
        SystemSettings::StorageSenseHandlers::CAppListHelper *this)
{
  SystemSettings::StorageSenseHandlers::CAppPackageList *v2; // rdi
  SystemSettings::StorageSenseHandlers::CAppPackageList *v3; // rax
  __int64 v4; // rcx
  __int64 v6; // [rsp+30h] [rbp+8h] BYREF
  __int64 v7; // [rsp+38h] [rbp+10h] BYREF

  *((_BYTE *)this + 272) = 0;
  v2 = 0LL;
  v3 = (SystemSettings::StorageSenseHandlers::CAppPackageList *)operator new(
                                                                  0x58uLL,
                                                                  (const struct std::nothrow_t *)&std::nothrow);
  if ( v3 )
    v2 = SystemSettings::StorageSenseHandlers::CAppPackageList::CAppPackageList(v3);
  v4 = *((_QWORD *)this + 25);
  v7 = 0LL;
  v6 = v4;
  *((_QWORD *)this + 25) = v2;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v6);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v7);
  return *((_QWORD *)this + 25) == 0LL ? 0x8007000E : 0;
}
