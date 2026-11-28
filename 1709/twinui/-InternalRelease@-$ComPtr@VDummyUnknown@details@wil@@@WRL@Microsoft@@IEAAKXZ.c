/*
 * XREFs of ?InternalRelease@?$ComPtr@VDummyUnknown@details@wil@@@WRL@Microsoft@@IEAAKXZ @ 0x180476438
 * Callers:
 *     ??$MakeAndInitialize@VDummyUnknown@details@wil@@V123@AEBU_GUID@@$$T@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@VDummyUnknown@details@wil@@@WRL@Microsoft@@@012@AEBU_GUID@@$$QEA$$T@Z @ 0x180476044 (--$MakeAndInitialize@VDummyUnknown@details@wil@@V123@AEBU_GUID@@$$T@Details@WRL@Microsoft@@YAJV-.c)
 *     ?SetNamedBoolean@ShellBindContextHelper@wil@@QEAAJPEBG@Z @ 0x1804769A4 (-SetNamedBoolean@ShellBindContextHelper@wil@@QEAAJPEBG@Z.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIPersist@@UIOleWindow@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1804767C0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIPe_ea_1804767C0.c)
 */

unsigned int __fastcall Microsoft::WRL::ComPtr<wil::details::DummyUnknown>::InternalRelease(
        Microsoft::WRL::ComPtr<wil::details::DummyUnknown> *this)
{
  wil::details::DummyUnknown *ptr; // rdx
  unsigned int result; // eax

  ptr = this->ptr_;
  result = 0;
  if ( this->ptr_ )
  {
    this->ptr_ = 0LL;
    return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IPersist,IOleWindow>::Release(ptr);
  }
  return result;
}
