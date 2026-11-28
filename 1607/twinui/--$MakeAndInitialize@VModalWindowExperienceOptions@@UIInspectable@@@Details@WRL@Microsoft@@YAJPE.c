/*
 * XREFs of ??$MakeAndInitialize@VModalWindowExperienceOptions@@UIInspectable@@@Details@WRL@Microsoft@@YAJPEAPEAUIInspectable@@@Z @ 0x180418448
 * Callers:
 *     ?ActivateInstance@?$SimpleActivationFactory@VModalWindowExperienceOptions@@$0A@@WRL@Microsoft@@UEAAJPEAPEAUIInspectable@@@Z @ 0x180418740 (-ActivateInstance@-$SimpleActivationFactory@VModalWindowExperienceOptions@@$0A@@WRL@Microsoft@@U.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801AAFD4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??1?$MakeAllocator@VCPlayToTarget@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x180273AC0 (--1-$MakeAllocator@VCPlayToTarget@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     ??0ModalWindowExperienceOptions@@QEAA@XZ @ 0x1804185A4 (--0ModalWindowExperienceOptions@@QEAA@XZ.c)
 *     ?RuntimeClassInitialize@ModalWindowExperienceOptions@@QEAAJXZ @ 0x180418C54 (-RuntimeClassInitialize@ModalWindowExperienceOptions@@QEAAJXZ.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<ModalWindowExperienceOptions,IInspectable>(_QWORD *a1)
{
  ModalWindowExperienceOptions *v2; // rbx
  void *v3; // rax
  int v4; // edi
  ModalWindowExperienceOptions *v5; // rax
  void *v7; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  v2 = 0LL;
  v3 = operator new(0x78uLL, (const struct std::nothrow_t *)&std::nothrow);
  v7 = v3;
  if ( v3 )
  {
    v5 = ModalWindowExperienceOptions::ModalWindowExperienceOptions((ModalWindowExperienceOptions *)v3);
    v7 = 0LL;
    v2 = v5;
    v4 = ModalWindowExperienceOptions::RuntimeClassInitialize(v5);
    if ( v4 >= 0 )
      v4 = (**(__int64 (__fastcall ***)(ModalWindowExperienceOptions *, GUID *, _QWORD *))v2)(
             v2,
             &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
             a1);
  }
  else
  {
    v4 = -2147024882;
  }
  Microsoft::WRL::Details::MakeAllocator<CPlayToTarget>::~MakeAllocator<CPlayToTarget>(&v7);
  if ( v2 )
    (*(void (__fastcall **)(ModalWindowExperienceOptions *))(*(_QWORD *)v2 + 16LL))(v2);
  return (unsigned int)v4;
}
