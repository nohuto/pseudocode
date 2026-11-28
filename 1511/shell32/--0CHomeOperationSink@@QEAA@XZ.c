/*
 * XREFs of ??0CHomeOperationSink@@QEAA@XZ @ 0x180022634
 * Callers:
 *     CHomeOperationSink_CreateInstance @ 0x1800220B0 (CHomeOperationSink_CreateInstance.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?IncrementObjectCount@?$Module@$00V?$DefaultModule@$04@Details@WRL@Microsoft@@@WRL@Microsoft@@UEAAKXZ @ 0x1800F8480 (-IncrementObjectCount@-$Module@$00V-$DefaultModule@$04@Details@WRL@Microsoft@@@WRL@Microsoft@@UE.c)
 *     ??0FtmBase@WRL@Microsoft@@QEAA@XZ @ 0x1801269CC (--0FtmBase@WRL@Microsoft@@QEAA@XZ.c)
 */

CHomeOperationSink *__fastcall CHomeOperationSink::CHomeOperationSink(CHomeOperationSink *this)
{
  struct Microsoft::WRL::Details::ModuleBase *v2; // rdi
  void (__fastcall *v3)(struct Microsoft::WRL::Details::ModuleBase *); // rsi
  CHomeOperationSink *result; // rax

  *((_QWORD *)this + 1) = &IApplicationViewManifestInformation::`vftable';
  Microsoft::WRL::FtmBase::FtmBase((CHomeOperationSink *)((char *)this + 16));
  v2 = Microsoft::WRL::Details::ModuleBase::module_;
  *(_QWORD *)this = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IFileOperationProgressSink,IFileOperationProgressSinkPriv,Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable';
  *((_DWORD *)this + 11) = 1;
  *((_QWORD *)this + 1) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IFileOperationProgressSink,IFileOperationProgressSinkPriv,Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable'{for `IFileOperationProgressSinkPriv'};
  *((_QWORD *)this + 2) = &CHomeOperationSink::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>,1,1>'};
  if ( v2 )
  {
    v3 = *(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)v2 + 8LL);
    if ( (char *)v3 == (char *)Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<5>>::IncrementObjectCount )
      Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<5>>::IncrementObjectCount(v2);
    else
      v3(v2);
  }
  *(_QWORD *)this = &CHomeOperationSink::`vftable';
  *((_QWORD *)this + 1) = &CHomeOperationSink::`vftable'{for `IFileOperationProgressSinkPriv'};
  *((_QWORD *)this + 2) = &CHomeOperationSink::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>,1,1>'};
  result = this;
  *((_QWORD *)this + 6) = 0LL;
  *((_QWORD *)this + 7) = 0LL;
  *((_DWORD *)this + 16) = 0;
  *((_DWORD *)this + 18) = 0;
  *((_QWORD *)this + 11) = 0LL;
  *(_QWORD *)((char *)this + 76) = 31LL;
  *((_QWORD *)this + 12) = 0LL;
  *((_QWORD *)this + 13) = 0LL;
  *((_DWORD *)this + 28) = 0;
  *((_QWORD *)this + 16) = 0LL;
  *(_QWORD *)((char *)this + 116) = 31LL;
  *((_DWORD *)this + 34) = 0;
  *((_QWORD *)this + 19) = 0LL;
  *(_QWORD *)((char *)this + 140) = 31LL;
  *((_QWORD *)this + 20) = 0LL;
  *((_BYTE *)this + 168) = 0;
  *((_QWORD *)this + 22) = 0LL;
  return result;
}
