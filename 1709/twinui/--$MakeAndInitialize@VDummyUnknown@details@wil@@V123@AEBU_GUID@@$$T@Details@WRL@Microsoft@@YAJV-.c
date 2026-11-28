/*
 * XREFs of ??$MakeAndInitialize@VDummyUnknown@details@wil@@V123@AEBU_GUID@@$$T@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@VDummyUnknown@details@wil@@@WRL@Microsoft@@@012@AEBU_GUID@@$$QEA$$T@Z @ 0x180476044
 * Callers:
 *     ?SetNamedBoolean@ShellBindContextHelper@wil@@QEAAJPEBG@Z @ 0x1804769A4 (-SetNamedBoolean@ShellBindContextHelper@wil@@QEAAJPEBG@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EE88C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1?$MakeAllocator@V?$SimpleSealedActivationFactory@VCFolderLauncherOptions@@$0A@@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x18015FDF8 (--1-$MakeAllocator@V-$SimpleSealedActivationFactory@VCFolderLauncherOptions@@$0A@@WRL@Microsoft@.c)
 *     ??0DummyUnknown@details@wil@@QEAA@XZ @ 0x18047616C (--0DummyUnknown@details@wil@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@VDummyUnknown@details@wil@@@WRL@Microsoft@@IEAAKXZ @ 0x180476438 (-InternalRelease@-$ComPtr@VDummyUnknown@details@wil@@@WRL@Microsoft@@IEAAKXZ.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<wil::details::DummyUnknown,wil::details::DummyUnknown,_GUID const &,std::nullptr_t>(
        Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<wil::details::DummyUnknown> > ppvObject,
        _GUID *<args_1>,
        __int16 *a3)
{
  unsigned int v5; // edi
  wil::details::DummyUnknown *v6; // rax
  HWND__ *v7; // rcx
  wil::details::DummyUnknown *v8; // rax
  Microsoft::WRL::ComPtr<wil::details::DummyUnknown> v10; // [rsp+30h] [rbp+8h] BYREF
  Microsoft::WRL::Details::MakeAllocator<CAppLayout> v11; // [rsp+38h] [rbp+10h] BYREF

  v11.buffer_ = <args_1>;
  Microsoft::WRL::ComPtr<wil::details::DummyUnknown>::InternalRelease(ppvObject.ptr_);
  v5 = 0;
  ppvObject.ptr_->ptr_ = 0LL;
  v6 = (wil::details::DummyUnknown *)operator new(0x30uLL, &std::nothrow);
  v11.buffer_ = v6;
  if ( v6 )
  {
    wil::details::DummyUnknown::DummyUnknown(v6);
    v7 = *(HWND__ **)a3;
    v10.ptr_ = v8;
    v8->m_clsid = GUID_NULL;
    v8->m_hwnd = v7;
    _InterlockedIncrement(&v8->refcount_);
    ppvObject.ptr_->ptr_ = v8;
    Microsoft::WRL::ComPtr<wil::details::DummyUnknown>::InternalRelease(&v10);
  }
  else
  {
    Microsoft::WRL::Details::MakeAllocator<Microsoft::WRL::SimpleSealedActivationFactory<CFolderLauncherOptions,0>>::~MakeAllocator<Microsoft::WRL::SimpleSealedActivationFactory<CFolderLauncherOptions,0>>(&v11);
    return (unsigned int)-2147024882;
  }
  return v5;
}
