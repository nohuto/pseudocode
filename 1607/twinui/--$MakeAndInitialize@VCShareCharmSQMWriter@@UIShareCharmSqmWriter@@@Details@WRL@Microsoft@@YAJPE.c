/*
 * XREFs of ??$MakeAndInitialize@VCShareCharmSQMWriter@@UIShareCharmSqmWriter@@@Details@WRL@Microsoft@@YAJPEAPEAUIShareCharmSqmWriter@@@Z @ 0x1804D54C8
 * Callers:
 *     ?Initialize@CDataTransferBrokerCallbacks@@UEAAJPEAUHWND__@@KPEAPEAUISharePlatformHost@@@Z @ 0x1804D6F70 (-Initialize@CDataTransferBrokerCallbacks@@UEAAJPEAUHWND__@@KPEAPEAUISharePlatformHost@@@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801AAFD4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?Attach@?$ComPtr@VCMessageNotificationHolder@@@WRL@Microsoft@@QEAAXPEAVCMessageNotificationHolder@@@Z @ 0x180272A7C (-Attach@-$ComPtr@VCMessageNotificationHolder@@@WRL@Microsoft@@QEAAXPEAVCMessageNotificationHolde.c)
 *     ??1?$MakeAllocator@VCPlayToTarget@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x180273AC0 (--1-$MakeAllocator@VCPlayToTarget@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     ??0CShareCharmSQMWriter@@QEAA@XZ @ 0x1804D5810 (--0CShareCharmSQMWriter@@QEAA@XZ.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CShareCharmSQMWriter,IShareCharmSqmWriter>(_QWORD *a1)
{
  __int64 v2; // rbx
  void *v3; // rax
  CShareCharmSQMWriter *v4; // rax
  unsigned int v5; // edi
  __int64 (__fastcall ***v7)(_QWORD, GUID *, _QWORD *); // [rsp+30h] [rbp+8h] BYREF
  void *v8; // [rsp+38h] [rbp+10h] BYREF

  *a1 = 0LL;
  v2 = 0LL;
  v7 = 0LL;
  v3 = operator new(0x188uLL, (const struct std::nothrow_t *)&std::nothrow);
  v8 = v3;
  if ( v3 )
  {
    v4 = CShareCharmSQMWriter::CShareCharmSQMWriter((CShareCharmSQMWriter *)v3);
    Microsoft::WRL::ComPtr<CMessageNotificationHolder>::Attach((__int64 *)&v7, (__int64)v4);
    v8 = 0LL;
    v2 = (__int64)v7;
    v5 = (**v7)(v7, &GUID_ea3b6292_b74f_4bf2_99d0_2e15994e40f7, a1);
  }
  else
  {
    v5 = -2147024882;
  }
  Microsoft::WRL::Details::MakeAllocator<CPlayToTarget>::~MakeAllocator<CPlayToTarget>(&v8);
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  return v5;
}
