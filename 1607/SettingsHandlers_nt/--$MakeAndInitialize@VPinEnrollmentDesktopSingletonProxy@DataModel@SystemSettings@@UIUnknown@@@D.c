/*
 * XREFs of ??$MakeAndInitialize@VPinEnrollmentDesktopSingletonProxy@DataModel@SystemSettings@@UIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x1801F156C
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VPinEnrollmentDesktopSingletonProxy@DataModel@SystemSettings@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1801F1BF0 (-CreateInstance@-$SimpleClassFactory@VPinEnrollmentDesktopSingletonProxy@DataModel@SystemSetting.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18003E980 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     ??1?$MakeAllocator@VCPCSystemProductId@DataModel@SystemSettings@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x18004D5F0 (--1-$MakeAllocator@VCPCSystemProductId@DataModel@SystemSettings@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     ??0PinEnrollmentDesktopSingletonProxy@DataModel@SystemSettings@@QEAA@XZ @ 0x1801F17A8 (--0PinEnrollmentDesktopSingletonProxy@DataModel@SystemSettings@@QEAA@XZ.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<SystemSettings::DataModel::PinEnrollmentDesktopSingletonProxy,IUnknown>(
        _QWORD *a1)
{
  __int64 (__fastcall ***v2)(_QWORD, GUID *, _QWORD *); // rbx
  void *v3; // rax
  __int64 (__fastcall ***v4)(_QWORD, GUID *, _QWORD *); // rax
  unsigned int v5; // edi
  void *v7; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  v2 = 0LL;
  v3 = operator new(0x28uLL, (const struct std::nothrow_t *)&std::nothrow);
  v7 = v3;
  if ( v3 )
  {
    v4 = (__int64 (__fastcall ***)(_QWORD, GUID *, _QWORD *))SystemSettings::DataModel::PinEnrollmentDesktopSingletonProxy::PinEnrollmentDesktopSingletonProxy((SystemSettings::DataModel::PinEnrollmentDesktopSingletonProxy *)v3);
    v7 = 0LL;
    v2 = v4;
    v5 = (**v4)(v4, &GUID_00000000_0000_0000_c000_000000000046, a1);
  }
  else
  {
    v5 = -2147024882;
  }
  Microsoft::WRL::Details::MakeAllocator<SystemSettings::DataModel::CPCSystemProductId>::~MakeAllocator<SystemSettings::DataModel::CPCSystemProductId>(&v7);
  if ( v2 )
    ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, _QWORD *)))(*v2)[2])(v2);
  return v5;
}
