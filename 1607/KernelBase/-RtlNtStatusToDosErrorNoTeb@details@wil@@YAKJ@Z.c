/*
 * XREFs of ?RtlNtStatusToDosErrorNoTeb@details@wil@@YAKJ@Z @ 0x1800A3120
 * Callers:
 *     <none>
 * Callees:
 *     GetProcAddress @ 0x18001FC30 (GetProcAddress.c)
 *     _guard_dispatch_icall_nop @ 0x18007D9E0 (_guard_dispatch_icall_nop.c)
 *     ?GetNTDLLModuleHandle@details@wil@@YAPEAUHINSTANCE__@@XZ @ 0x1800A2EF4 (-GetNTDLLModuleHandle@details@wil@@YAPEAUHINSTANCE__@@XZ.c)
 */

__int64 __fastcall wil::details::RtlNtStatusToDosErrorNoTeb(wil::details *this)
{
  ULONG (__cdecl *RtlNtStatusToDosErrorNoTeb)(NTSTATUS); // rax
  unsigned int v2; // ebx
  unsigned int v3; // edi
  HMODULE NTDLLModuleHandle; // rax

  RtlNtStatusToDosErrorNoTeb = (ULONG (__cdecl *)(NTSTATUS))`wil::details::RtlNtStatusToDosErrorNoTeb'::`2'::s_pfnRtlNtStatusToDosErrorNoTeb;
  v2 = 0;
  v3 = (unsigned int)this;
  if ( `wil::details::RtlNtStatusToDosErrorNoTeb'::`2'::s_pfnRtlNtStatusToDosErrorNoTeb )
    return ((unsigned int (__fastcall *)(_QWORD))RtlNtStatusToDosErrorNoTeb)(v3);
  NTDLLModuleHandle = wil::details::GetNTDLLModuleHandle(this);
  RtlNtStatusToDosErrorNoTeb = (ULONG (__cdecl *)(NTSTATUS))GetProcAddress(
                                                              NTDLLModuleHandle,
                                                              "RtlNtStatusToDosErrorNoTeb");
  `wil::details::RtlNtStatusToDosErrorNoTeb'::`2'::s_pfnRtlNtStatusToDosErrorNoTeb = (__int64)RtlNtStatusToDosErrorNoTeb;
  if ( RtlNtStatusToDosErrorNoTeb )
    return ((unsigned int (__fastcall *)(_QWORD))RtlNtStatusToDosErrorNoTeb)(v3);
  return v2;
}
