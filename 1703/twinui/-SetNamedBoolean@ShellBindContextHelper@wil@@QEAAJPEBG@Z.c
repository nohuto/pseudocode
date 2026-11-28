/*
 * XREFs of ?SetNamedBoolean@ShellBindContextHelper@wil@@QEAAJPEBG@Z @ 0x1804ADF2C
 * Callers:
 *     ?_GetContextMenu@CExecuteItem@@AEAAJPEAPEAUIContextMenu@@@Z @ 0x1804ADF9C (-_GetContextMenu@CExecuteItem@@AEAAJPEAPEAUIContextMenu@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@VFullscreenEventListener@@@WRL@Microsoft@@IEAAKXZ @ 0x180052610 (-InternalRelease@-$ComPtr@VFullscreenEventListener@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetObject@ShellBindContextHelper@wil@@QEAAJPEBGPEAUIUnknown@@@Z @ 0x1801CDC68 (-SetObject@ShellBindContextHelper@wil@@QEAAJPEBGPEAUIUnknown@@@Z.c)
 *     ??$MakeAndInitialize@VDummyUnknown@details@wil@@V123@AEBU_GUID@@$$T@Details@WRL@Microsoft@@YAJPEAPEAVDummyUnknown@details@wil@@AEBU_GUID@@$$QEA$$T@Z @ 0x1804AD65C (--$MakeAndInitialize@VDummyUnknown@details@wil@@V123@AEBU_GUID@@$$T@Details@WRL@Microsoft@@YAJPE.c)
 */

__int64 __fastcall wil::ShellBindContextHelper::SetNamedBoolean(wil::ShellBindContextHelper *this, const wchar_t *key)
{
  int v3; // ebx
  Microsoft::WRL::ComPtr<wil::details::DummyUnknown> dummyUnknown; // [rsp+38h] [rbp+10h] BYREF
  __int64 arg2; // [rsp+40h] [rbp+18h] BYREF

  dummyUnknown.ptr_ = 0LL;
  arg2 = 0LL;
  Microsoft::WRL::ComPtr<FullscreenEventListener>::InternalRelease(&dummyUnknown);
  v3 = Microsoft::WRL::Details::MakeAndInitialize<wil::details::DummyUnknown,wil::details::DummyUnknown,_GUID const &,std::nullptr_t>(
         &dummyUnknown.ptr_,
         &GUID_NULL,
         (__int16 *)&arg2);
  if ( v3 >= 0 )
    v3 = wil::ShellBindContextHelper::SetObject(this, L"HeterogeneousContextMenu", dummyUnknown.ptr_);
  Microsoft::WRL::ComPtr<FullscreenEventListener>::InternalRelease(&dummyUnknown);
  return (unsigned int)v3;
}
