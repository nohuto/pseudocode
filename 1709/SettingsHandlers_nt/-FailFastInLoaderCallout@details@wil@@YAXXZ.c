/*
 * XREFs of ?FailFastInLoaderCallout@details@wil@@YAXXZ @ 0x18004C080
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18003C9F0 (_guard_dispatch_icall_nop.c)
 *     ?wil_details_GetNtDllModuleHandle@@YAPEAUHINSTANCE__@@XZ @ 0x18004F3E0 (-wil_details_GetNtDllModuleHandle@@YAPEAUHINSTANCE__@@XZ.c)
 */

void __fastcall wil::details::FailFastInLoaderCallout(wil::details *this)
{
  HMODULE NtDllModuleHandle; // rax
  void (*ProcAddress)(void); // rax

  NtDllModuleHandle = wil_details_GetNtDllModuleHandle();
  ProcAddress = (void (*)(void))GetProcAddress(NtDllModuleHandle, "LdrFastFailInLoaderCallout");
  if ( ProcAddress )
    ProcAddress();
}
