/*
 * XREFs of ?ActivateInstance@?$SimpleActivationFactory@VContactUIHelper@Internal@Contacts@ApplicationModel@Windows@@$0A@@WRL@Microsoft@@UEAAJPEAPEAUIInspectable@@@Z @ 0x1802143A0
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EE88C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ??1?$MakeAllocator@V?$SimpleSealedActivationFactory@VCFolderLauncherOptions@@$0A@@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x18015FDF8 (--1-$MakeAllocator@V-$SimpleSealedActivationFactory@VCFolderLauncherOptions@@$0A@@WRL@Microsoft@.c)
 *     ??0ContactUIHelper@Internal@Contacts@ApplicationModel@Windows@@QEAA@XZ @ 0x1802140FC (--0ContactUIHelper@Internal@Contacts@ApplicationModel@Windows@@QEAA@XZ.c)
 */

__int64 __fastcall Microsoft::WRL::SimpleActivationFactory<Windows::ApplicationModel::Contacts::Internal::ContactUIHelper,0>::ActivateInstance(
        Microsoft::WRL::SimpleActivationFactory<Windows::ApplicationModel::Contacts::Internal::ContactUIHelper,0> *this,
        IInspectable **ppvObject)
{
  Windows::ApplicationModel::Contacts::Internal::ContactUIHelper *v3; // rax
  unsigned int v4; // edi
  __int64 (__fastcall ***v5)(_QWORD, GUID *, IInspectable **); // rax
  __int64 (__fastcall ***v6)(_QWORD, GUID *, IInspectable **); // rbx
  Microsoft::WRL::Details::MakeAllocator<CAppLayout> v8; // [rsp+38h] [rbp+10h] BYREF

  *ppvObject = 0LL;
  v3 = (Windows::ApplicationModel::Contacts::Internal::ContactUIHelper *)operator new(0x28uLL, &std::nothrow);
  v8.buffer_ = v3;
  if ( v3 )
  {
    Windows::ApplicationModel::Contacts::Internal::ContactUIHelper::ContactUIHelper(v3);
    v6 = v5;
    v4 = (**v5)(v5, &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90, ppvObject);
    ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, IInspectable **)))(*v6)[2])(v6);
  }
  else
  {
    Microsoft::WRL::Details::MakeAllocator<Microsoft::WRL::SimpleSealedActivationFactory<CFolderLauncherOptions,0>>::~MakeAllocator<Microsoft::WRL::SimpleSealedActivationFactory<CFolderLauncherOptions,0>>(&v8);
    return (unsigned int)-2147024882;
  }
  return v4;
}
