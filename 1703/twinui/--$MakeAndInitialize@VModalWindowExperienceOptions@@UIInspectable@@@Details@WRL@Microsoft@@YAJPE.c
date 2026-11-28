/*
 * XREFs of ??$MakeAndInitialize@VModalWindowExperienceOptions@@UIInspectable@@@Details@WRL@Microsoft@@YAJPEAPEAUIInspectable@@@Z @ 0x18030DAD0
 * Callers:
 *     ?ActivateInstance@?$SimpleActivationFactory@VModalWindowExperienceOptions@@$0A@@WRL@Microsoft@@UEAAJPEAPEAUIInspectable@@@Z @ 0x18030DD90 (-ActivateInstance@-$SimpleActivationFactory@VModalWindowExperienceOptions@@$0A@@WRL@Microsoft@@U.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800FEA34 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??0ModalWindowExperienceOptions@@QEAA@XZ @ 0x18030DC0C (--0ModalWindowExperienceOptions@@QEAA@XZ.c)
 *     ?RuntimeClassInitialize@ModalWindowExperienceOptions@@QEAAJXZ @ 0x18030E200 (-RuntimeClassInitialize@ModalWindowExperienceOptions@@QEAAJXZ.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<ModalWindowExperienceOptions,IInspectable>(
        IInspectable **ppvObject)
{
  ModalWindowExperienceOptions *v2; // rbx
  ModalWindowExperienceOptions *v3; // rax
  int v4; // edi
  ModalWindowExperienceOptions *v5; // rax

  *ppvObject = 0LL;
  v2 = 0LL;
  v3 = (ModalWindowExperienceOptions *)operator new(0x78uLL, &std::nothrow);
  if ( v3 )
  {
    ModalWindowExperienceOptions::ModalWindowExperienceOptions(v3);
    v2 = v5;
    v4 = ModalWindowExperienceOptions::RuntimeClassInitialize(v5);
    if ( v4 >= 0 )
      v4 = v2->QueryInterface(v2, &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90, (void **)ppvObject);
  }
  else
  {
    v4 = -2147024882;
  }
  if ( v2 )
    v2->Release(v2);
  return (unsigned int)v4;
}
