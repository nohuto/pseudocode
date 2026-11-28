/*
 * XREFs of ?RuntimeClassInitialize@CFileUpdateResult@@QEAAJPEAUIFileUpdateRequest@Provider@Storage@Windows@@PEAUIShellItem@@@Z @ 0x18046ECB8
 * Callers:
 *     ??$MakeAndInitialize@VCFileUpdateResult@@UIFileUpdateResult@@AEAPEAUIFileUpdateRequest@Provider@Storage@Windows@@AEAPEAUIShellItem@@@Details@WRL@Microsoft@@YAJPEAPEAUIFileUpdateResult@@AEAPEAUIFileUpdateRequest@Provider@Storage@Windows@@AEAPEAUIShellItem@@@Z @ 0x18046E9D4 (--$MakeAndInitialize@VCFileUpdateResult@@UIFileUpdateResult@@AEAPEAUIFileUpdateRequest@Provider@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??4?$ComPtr@UIDWriteTextFormat@@@WRL@Microsoft@@QEAAAEAV012@PEAUIDWriteTextFormat@@@Z @ 0x18006AC18 (--4-$ComPtr@UIDWriteTextFormat@@@WRL@Microsoft@@QEAAAEAV012@PEAUIDWriteTextFormat@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CFileUpdateResult::RuntimeClassInitialize(
        CFileUpdateResult *this,
        struct Windows::Storage::Provider::IFileUpdateRequest *a2,
        struct IShellItem *a3)
{
  int v5; // ebx
  __int64 v6; // rdi
  __int64 v8; // [rsp+40h] [rbp+8h] BYREF

  Microsoft::WRL::ComPtr<IDWriteTextFormat>::operator=((__int64 *)this + 5, (__int64)a3);
  v5 = (*(__int64 (__fastcall **)(struct Windows::Storage::Provider::IFileUpdateRequest *, char *))(*(_QWORD *)a2 + 64LL))(
         a2,
         (char *)this + 48);
  if ( v5 >= 0 )
  {
    v8 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v8);
    v5 = (**(__int64 (__fastcall ***)(struct Windows::Storage::Provider::IFileUpdateRequest *, GUID *, __int64 *))a2)(
           a2,
           &GUID_fa6b54f8_07fc_44ec_a4a9_97a8e3dce86b,
           &v8);
    if ( v5 >= 0 )
    {
      v6 = v8;
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 4);
      v5 = (*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v6 + 48LL))(v6, (char *)this + 32);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v8);
  }
  return (unsigned int)v5;
}
