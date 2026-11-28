/*
 * XREFs of ?CreateExtrinsicPropertyStore@FilePlaceholderHelper@Internal@Windows@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x18040A6FC
 * Callers:
 *     ?_GetExtrinsicStore@CFSPropertyStoreFactory@@AEAAJPEAUIUnknown@@W4GETPROPERTYSTOREFLAGS@@AEBU_tagpropertykey@@PEAPEAU2@@Z @ 0x180259ED0 (-_GetExtrinsicStore@CFSPropertyStoreFactory@@AEAAJPEAUIUnknown@@W4GETPROPERTYSTOREFLAGS@@AEBU_ta.c)
 *     ?GetExtrinsicPropertyStore@CFilePlaceholder@@UEAAJPEAPEAUIPropertyStore@@@Z @ 0x18040E0C0 (-GetExtrinsicPropertyStore@CFilePlaceholder@@UEAAJPEAPEAUIPropertyStore@@@Z.c)
 *     ?_UpdateStorageProviderIdInExtrinsicPropertyStore@CStorageProviderRootsCache@@AEAAXPEBG0@Z @ 0x18041BA54 (-_UpdateStorageProviderIdInExtrinsicPropertyStore@CStorageProviderRootsCache@@AEAAXPEBG0@Z.c)
 * Callees:
 *     ??0CExtrinsicPropertyStore@@QEAA@XZ @ 0x1800F3DBC (--0CExtrinsicPropertyStore@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801A36B4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?Attach@?$ComPtr@VCFilePlaceholder@@@WRL@Microsoft@@QEAAXPEAVCFilePlaceholder@@@Z @ 0x18025D1A0 (-Attach@-$ComPtr@VCFilePlaceholder@@@WRL@Microsoft@@QEAAXPEAVCFilePlaceholder@@@Z.c)
 *     ??1?$MakeAllocator@VCFilePlaceholder@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x18025D1DC (--1-$MakeAllocator@VCFilePlaceholder@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 */

__int64 __fastcall Windows::Internal::FilePlaceholderHelper::CreateExtrinsicPropertyStore(
        Windows::Internal::FilePlaceholderHelper *this,
        const struct _GUID *a2,
        void **a3)
{
  __int64 v5; // rbx
  void *v6; // rax
  CExtrinsicPropertyStore *v7; // rax
  unsigned int v8; // edi
  void *v10; // [rsp+20h] [rbp-28h] BYREF
  __int64 v11; // [rsp+28h] [rbp-20h] BYREF

  *(_QWORD *)&a2->Data1 = 0LL;
  v5 = 0LL;
  v11 = 0LL;
  v6 = operator new((DirectUI *)0xF0, (const struct std::nothrow_t *)&TLV::nothrow);
  v10 = v6;
  if ( v6 )
  {
    v7 = CExtrinsicPropertyStore::CExtrinsicPropertyStore((CExtrinsicPropertyStore *)v6);
    Microsoft::WRL::ComPtr<CFilePlaceholder>::Attach(&v11, (__int64)v7);
    v10 = 0LL;
    v5 = v11;
  }
  Microsoft::WRL::Details::MakeAllocator<CFilePlaceholder>::~MakeAllocator<CFilePlaceholder>(&v10);
  if ( v5 )
  {
    v8 = (**(__int64 (__fastcall ***)(__int64, Windows::Internal::FilePlaceholderHelper *, const struct _GUID *))v5)(
           v5,
           this,
           a2);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v8;
}
