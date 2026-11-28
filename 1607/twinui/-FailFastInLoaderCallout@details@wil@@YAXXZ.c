/*
 * XREFs of ?FailFastInLoaderCallout@details@wil@@YAXXZ @ 0x180278130
 * Callers:
 *     <none>
 * Callees:
 *     ?GetNTDLLModuleHandle@details@wil@@YAPEAUHINSTANCE__@@XZ @ 0x1800D9A9C (-GetNTDLLModuleHandle@details@wil@@YAPEAUHINSTANCE__@@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

void __fastcall wil::details::FailFastInLoaderCallout(wil::details *this)
{
  HMODULE NTDLLModuleHandle; // rax
  void (*ProcAddress)(void); // rax

  NTDLLModuleHandle = wil::details::GetNTDLLModuleHandle(this);
  ProcAddress = (void (*)(void))GetProcAddress(NTDLLModuleHandle, "LdrFastFailInLoaderCallout");
  if ( ProcAddress )
    ProcAddress();
}
