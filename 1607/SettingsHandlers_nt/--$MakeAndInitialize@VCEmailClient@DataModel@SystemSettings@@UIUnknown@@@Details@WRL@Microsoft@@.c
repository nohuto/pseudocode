/*
 * XREFs of ??$MakeAndInitialize@VCEmailClient@DataModel@SystemSettings@@UIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x1800A9840
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VCEmailClient@DataModel@SystemSettings@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1800A9EA0 (-CreateInstance@-$SimpleClassFactory@VCEmailClient@DataModel@SystemSettings@@$0A@@WRL@Microsoft@.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18003E980 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     ??1?$MakeAllocator@VCPCSystemProductId@DataModel@SystemSettings@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x18004D5F0 (--1-$MakeAllocator@VCPCSystemProductId@DataModel@SystemSettings@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<SystemSettings::DataModel::CEmailClient,IUnknown>(
        _QWORD *a1)
{
  _QWORD *v1; // rbx
  _DWORD *v3; // rax
  _QWORD *v4; // rdi
  struct Microsoft::WRL::Details::ModuleBase *v5; // rcx
  unsigned int v6; // edi
  void *v8; // [rsp+30h] [rbp+8h] BYREF
  __int64 v9; // [rsp+38h] [rbp+10h]

  *a1 = 0LL;
  v1 = 0LL;
  v9 = 0LL;
  v3 = operator new(0x10uLL, (const struct std::nothrow_t *)&std::nothrow);
  v8 = v3;
  v4 = v3;
  if ( v3 )
  {
    v5 = Microsoft::WRL::Details::ModuleBase::module_;
    v3[3] = 1;
    *(_QWORD *)v3 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IEmailClient,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable';
    if ( v5 )
      (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)v5 + 8LL))(v5);
    v8 = 0LL;
    *v4 = &SystemSettings::DataModel::CEmailClient::`vftable';
    v1 = v4;
    v6 = ((__int64 (__fastcall *)(_QWORD *, GUID *, _QWORD *))SystemSettings::DataModel::CEmailClient::`vftable')(
           v4,
           &GUID_00000000_0000_0000_c000_000000000046,
           a1);
  }
  else
  {
    v6 = -2147024882;
  }
  Microsoft::WRL::Details::MakeAllocator<SystemSettings::DataModel::CPCSystemProductId>::~MakeAllocator<SystemSettings::DataModel::CPCSystemProductId>(&v8);
  if ( v1 )
    (*(void (__fastcall **)(_QWORD *))(*v1 + 16LL))(v1);
  return v6;
}
