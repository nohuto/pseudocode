/*
 * XREFs of ??$MakeAndInitialize@VCTaskWindow@@UITaskWindow@@AEBQEBUTASKWINDOW_INIT_DATA@@@Details@WRL@Microsoft@@YAJPEAPEAUITaskWindow@@AEBQEBUTASKWINDOW_INIT_DATA@@@Z @ 0x1802AAA24
 * Callers:
 *     ?AddConsecutiveView@CImmersiveWindowCollection@CImmersiveApp@@QEAAJPEAUIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Windows@@W4WindowAdditionReason@@PEAUITaskWindow@@@Z @ 0x1802A5508 (-AddConsecutiveView@CImmersiveWindowCollection@CImmersiveApp@@QEAAJPEAUIViewWrapper@ViewManagerI.c)
 *     ?AddOrphanedWindow@CImmersiveWindowCollection@CImmersiveApp@@QEAAJPEAUHWND__@@@Z @ 0x1802A5938 (-AddOrphanedWindow@CImmersiveWindowCollection@CImmersiveApp@@QEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     ?Attach@?$ComPtr@VSizeConversionViewInfo@@@WRL@Microsoft@@QEAAXPEAVSizeConversionViewInfo@@@Z @ 0x18006B674 (-Attach@-$ComPtr@VSizeConversionViewInfo@@@WRL@Microsoft@@QEAAXPEAVSizeConversionViewInfo@@@Z.c)
 *     ??0CTaskWindow@@QEAA@XZ @ 0x18009B168 (--0CTaskWindow@@QEAA@XZ.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UITaskWindow@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$02@34@$00$00$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800DD9A0 (-Release@-$RuntimeClass@U-$InterfaceList@UITaskWindow@@VNil@Details@WRL@Microsoft@@@Details@WRL@.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801AAFD4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??1?$MakeAllocator@VCPlayToTarget@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x180273AC0 (--1-$MakeAllocator@VCPlayToTarget@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     ?RuntimeClassInitialize@CTaskWindow@@QEAAJQEBUTASKWINDOW_INIT_DATA@@@Z @ 0x1802AAFDC (-RuntimeClassInitialize@CTaskWindow@@QEAAJQEBUTASKWINDOW_INIT_DATA@@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CTaskWindow,ITaskWindow,TASKWINDOW_INIT_DATA const * const &>(
        _QWORD *a1,
        const struct TASKWINDOW_INIT_DATA *const *a2)
{
  CTaskWindow *v4; // rbx
  void *v5; // rax
  int v6; // edi
  CTaskWindow *v7; // rax
  volatile int *v8; // rdx
  __int64 (__fastcall *v9)(CTaskWindow *, volatile int *); // rax
  CTaskWindow *v11; // [rsp+50h] [rbp+8h] BYREF
  void *v12; // [rsp+60h] [rbp+18h] BYREF

  *a1 = 0LL;
  v4 = 0LL;
  v11 = 0LL;
  v5 = operator new(0x98uLL, (const struct std::nothrow_t *)&std::nothrow);
  v12 = v5;
  if ( v5 )
  {
    v7 = CTaskWindow::CTaskWindow((CTaskWindow *)v5);
    Microsoft::WRL::ComPtr<SizeConversionViewInfo>::Attach((__int64 *)&v11, (__int64)v7);
    v12 = 0LL;
    v4 = v11;
    v6 = CTaskWindow::RuntimeClassInitialize(v11, *a2);
    if ( v6 >= 0 )
      v6 = (**(__int64 (__fastcall ***)(CTaskWindow *, GUID *, _QWORD *))v4)(
             v4,
             &GUID_3232bb1b_301e_409e_af1c_6d15fcc0ffee,
             a1);
  }
  else
  {
    v6 = -2147024882;
  }
  Microsoft::WRL::Details::MakeAllocator<CPlayToTarget>::~MakeAllocator<CPlayToTarget>(&v12);
  if ( v4 )
  {
    v9 = *(__int64 (__fastcall **)(CTaskWindow *, volatile int *))(*(_QWORD *)v4 + 16LL);
    if ( v9 == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ITaskWindow,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<3>,1,1,0>::Release )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ITaskWindow,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<3>,1,1,0>::Release(
        v4,
        v8);
    else
      ((void (__fastcall *)(CTaskWindow *))v9)(v4);
  }
  return (unsigned int)v6;
}
