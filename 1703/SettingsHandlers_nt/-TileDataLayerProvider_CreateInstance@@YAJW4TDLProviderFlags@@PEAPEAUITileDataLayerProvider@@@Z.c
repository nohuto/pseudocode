/*
 * XREFs of ?TileDataLayerProvider_CreateInstance@@YAJW4TDLProviderFlags@@PEAPEAUITileDataLayerProvider@@@Z @ 0x180289414
 * Callers:
 *     ?OnSingletonInit@CStartSingleton@Personalization@SystemSettings@@MEAAJXZ @ 0x18019C330 (-OnSingletonInit@CStartSingleton@Personalization@SystemSettings@@MEAAJXZ.c)
 *     ?AssignSlotToAppData@LockTdlHelper@@AEAAJ_NHULockScreenAppData@1@@Z @ 0x180280004 (-AssignSlotToAppData@LockTdlHelper@@AEAAJ_NHULockScreenAppData@1@@Z.c)
 *     ?Initialize@LockTdlHelper@@QEAAJXZ @ 0x180281090 (-Initialize@LockTdlHelper@@QEAAJXZ.c)
 *     ?MigrateLockScreenTiles@LockTdlHelper@@CAXXZ @ 0x180282C18 (-MigrateLockScreenTiles@LockTdlHelper@@CAXXZ.c)
 *     ?EnsureTDLObjects@@YAJPEAUITileManager@@PEAUIVisualElementEnumerator@@PEAPEAU1@PEAPEAU2@@Z @ 0x180286DD8 (-EnsureTDLObjects@@YAJPEAUITileManager@@PEAUIVisualElementEnumerator@@PEAPEAU1@PEAPEAU2@@Z.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800115B0 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800138A0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18003F150 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1?$ComPtr@U?$IAsyncOperationCompletedHandler@PEAVStorageFile@Storage@Windows@@@Foundation@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x18003FF3C (--1-$ComPtr@U-$IAsyncOperationCompletedHandler@PEAVStorageFile@Storage@Windows@@@Foundation@Wind.c)
 *     ??1?$MakeAllocator@VCCHSPinyinIME_IsUseEnglishPunctuationsInChineseInputModeEnabled@DataModel@SystemSettings@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x18003FF64 (--1-$MakeAllocator@VCCHSPinyinIME_IsUseEnglishPunctuationsInChineseInputModeEnabled@DataModel@Sy.c)
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall TileDataLayerProvider_CreateInstance(__int64 a1, __int64 *a2)
{
  _DWORD *v3; // rax
  _DWORD *v4; // rbx
  int v5; // edi
  struct Microsoft::WRL::Details::ModuleBase *v6; // rcx
  __int64 v7; // rax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  __int64 v10; // [rsp+48h] [rbp+10h] BYREF
  void *v11; // [rsp+50h] [rbp+18h] BYREF
  __int64 v12; // [rsp+58h] [rbp+20h] BYREF

  *a2 = 0LL;
  v10 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v10);
  v10 = 0LL;
  v12 = 0LL;
  v3 = operator new(0x38uLL, (const struct std::nothrow_t *)&std::nothrow);
  v11 = v3;
  v4 = v3;
  if ( v3 )
  {
    v6 = Microsoft::WRL::Details::ModuleBase::module_;
    v3[3] = 1;
    *(_QWORD *)v3 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,ITileDataLayerProvider,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable';
    if ( v6 )
      (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)v6 + 8LL))(v6);
    *(_QWORD *)v4 = &OneCoreDataHelpers::TileDataLayerProvider::`vftable';
    *((_QWORD *)v4 + 2) = 0LL;
    *((_QWORD *)v4 + 3) = 0LL;
    *((_QWORD *)v4 + 4) = 0LL;
    *((_QWORD *)v4 + 5) = 0LL;
    v4[12] = 0;
    v4[12] = 0;
    v5 = ((__int64 (__fastcall *)(_DWORD *, GUID *, __int64 *))OneCoreDataHelpers::TileDataLayerProvider::`vftable')(
           v4,
           &GUID_41a57ca9_2979_4ecd_8219_daa846c55fbb,
           &v10);
    (*(void (__fastcall **)(_DWORD *))(*(_QWORD *)v4 + 16LL))(v4);
    if ( v5 >= 0 )
    {
      v7 = v10;
      v10 = 0LL;
      v5 = 0;
      *a2 = v7;
      goto LABEL_8;
    }
  }
  else
  {
    Microsoft::WRL::Details::MakeAllocator<SystemSettings::DataModel::CCHSPinyinIME_IsUseEnglishPunctuationsInChineseInputModeEnabled>::~MakeAllocator<SystemSettings::DataModel::CCHSPinyinIME_IsUseEnglishPunctuationsInChineseInputModeEnabled>(&v11);
    Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Storage::StorageFile *>>::~ComPtr<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Storage::StorageFile *>>(&v12);
    v5 = -2147024882;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    (void *)0x147,
    (__int64)"onecoreuap\\shell\\onecoretdlhelpers\\onecoredatahelpers.cpp",
    (const char *)(unsigned int)v5);
LABEL_8:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v10);
  return (unsigned int)v5;
}
