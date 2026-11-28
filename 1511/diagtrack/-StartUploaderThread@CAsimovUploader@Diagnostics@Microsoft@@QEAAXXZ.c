/*
 * XREFs of ?StartUploaderThread@CAsimovUploader@Diagnostics@Microsoft@@QEAAXXZ @ 0x180086C3C
 * Callers:
 *     ?InitializeComponent@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x18006B18C (-InitializeComponent@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 * Callees:
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800B8664 (-Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800BD534 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

void __fastcall Microsoft::Diagnostics::CAsimovUploader::StartUploaderThread(
        Microsoft::Diagnostics::CAsimovUploader *this)
{
  HANDLE Thread; // rax
  const char *v3; // r9
  int v4; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  if ( *((_QWORD *)this + 8) )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x1B5,
      (unsigned int)"base\\diagnosis\\diagtrack\\matchengine\\asimovuploader.cpp",
      (const char *)0x8000000DLL,
      v4);
    __debugbreak();
  }
  Thread = CreateThread(0LL, 0xB000uLL, Microsoft::Diagnostics::CAsimovUploader::StaticUploaderThreadProc, this, 0, 0LL);
  if ( !Thread )
  {
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0x1B7,
      (unsigned int)"base\\diagnosis\\diagtrack\\matchengine\\asimovuploader.cpp",
      v3);
    __debugbreak();
  }
  Microsoft::WRL::Wrappers::HandleT<MappedViewTraits>::Attach((__int64)this + 56, (__int64)Thread);
}
