/*
 * XREFs of ??0CHomeOperationSink@@QEAA@XZ @ 0x1800A9728
 * Callers:
 *     CHomeOperationSink_CreateInstance @ 0x18007AE60 (CHomeOperationSink_CreateInstance.c)
 * Callees:
 *     ?IncrementObjectCount@?$Module@$00V?$DefaultModule@$04@Details@WRL@Microsoft@@@WRL@Microsoft@@UEAAKXZ @ 0x180040440 (-IncrementObjectCount@-$Module@$00V-$DefaultModule@$04@Details@WRL@Microsoft@@@WRL@Microsoft@@UE.c)
 *     ??0FtmBase@WRL@Microsoft@@QEAA@XZ @ 0x18007C798 (--0FtmBase@WRL@Microsoft@@QEAA@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

CHomeOperationSink *__fastcall CHomeOperationSink::CHomeOperationSink(CHomeOperationSink *this)
{
  struct Microsoft::WRL::Details::ModuleBase *v2; // rcx
  void (*v3)(void); // rax
  CHomeOperationSink *result; // rax

  *((_QWORD *)this + 1) = &IApplicationViewManifestInformation::`vftable';
  Microsoft::WRL::FtmBase::FtmBase((CHomeOperationSink *)((char *)this + 16));
  v2 = Microsoft::WRL::Details::ModuleBase::module_;
  *(_QWORD *)this = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IFileOperationProgressSink,IFileOperationProgressSinkPriv,Microsoft::WRL::FtmBase>::`vftable';
  *((_DWORD *)this + 15) = 1;
  *((_QWORD *)this + 1) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IFileOperationProgressSink,IFileOperationProgressSinkPriv,Microsoft::WRL::FtmBase>::`vftable'{for `IFileOperationProgressSinkPriv'};
  *((_QWORD *)this + 2) = &CHomeOperationSink::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::FtmBase>'};
  if ( v2 )
  {
    v3 = *(void (**)(void))(*(_QWORD *)v2 + 8LL);
    if ( (char *)v3 == (char *)Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<5>>::IncrementObjectCount )
      Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<5>>::IncrementObjectCount();
    else
      v3();
  }
  *(_QWORD *)this = &CHomeOperationSink::`vftable';
  *((_QWORD *)this + 1) = &CHomeOperationSink::`vftable'{for `IFileOperationProgressSinkPriv'};
  *((_QWORD *)this + 2) = &CHomeOperationSink::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::FtmBase>'};
  result = this;
  *((_QWORD *)this + 8) = 0LL;
  *((_QWORD *)this + 9) = 0LL;
  *((_DWORD *)this + 20) = 0;
  *((_DWORD *)this + 22) = 0;
  *(_QWORD *)((char *)this + 92) = 31LL;
  *((_QWORD *)this + 13) = 0LL;
  *((_QWORD *)this + 14) = 0LL;
  *((_QWORD *)this + 15) = 0LL;
  *((_DWORD *)this + 32) = 0;
  *(_QWORD *)((char *)this + 132) = 31LL;
  *((_QWORD *)this + 18) = 0LL;
  *((_DWORD *)this + 38) = 0;
  *(_QWORD *)((char *)this + 156) = 31LL;
  *((_QWORD *)this + 21) = 0LL;
  *((_DWORD *)this + 44) = 0;
  *(_QWORD *)((char *)this + 180) = 31LL;
  *((_QWORD *)this + 24) = 0LL;
  *((_QWORD *)this + 25) = 0LL;
  *((_QWORD *)this + 26) = 0LL;
  *((_BYTE *)this + 216) = 0;
  *((_QWORD *)this + 28) = 0LL;
  return result;
}
