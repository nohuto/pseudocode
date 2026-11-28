/*
 * XREFs of ?FailFastInLoaderCallout@details@wil@@YAXXZ @ 0x180050190
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     ?GetNTDLLModuleHandle@details@wil@@YAPEAUHINSTANCE__@@XZ @ 0x180050AC0 (-GetNTDLLModuleHandle@details@wil@@YAPEAUHINSTANCE__@@XZ.c)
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
