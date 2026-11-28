/*
 * XREFs of ?StartUploaderThread@CAsimovUploader@Diagnostics@Microsoft@@QEAAXXZ @ 0x18000CB14
 * Callers:
 *     ?InitializeComponent@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x180017EE4 (-InitializeComponent@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 * Callees:
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180040214 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18005283C (-Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

void __fastcall Microsoft::Diagnostics::CAsimovUploader::StartUploaderThread(
        Microsoft::Diagnostics::CAsimovUploader *this)
{
  char *v1; // rbx
  HANDLE Thread; // rax
  const char *v3; // r9
  int v4; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v1 = (char *)this + 64;
  if ( (unsigned __int64)(*((_QWORD *)this + 8) - 1LL) <= 0xFFFFFFFFFFFFFFFDuLL )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x15F,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\asimov\\asimovuploader.cpp",
      (const char *)0x8000000DLL,
      v4);
    __debugbreak();
  }
  Thread = CreateThread(0LL, 0xB000uLL, Microsoft::Diagnostics::CAsimovUploader::StaticUploaderThreadProc, this, 0, 0LL);
  if ( !Thread )
  {
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0x161,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\asimov\\asimovuploader.cpp",
      v3);
    __debugbreak();
  }
  wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
    v1,
    Thread);
}
