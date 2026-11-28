/*
 * XREFs of FilterSpecFromMultiSz @ 0x1804B3590
 * Callers:
 *     ?_GetFileNameFromBrowsePszOnly@@YAJPEAUHWND__@@PEAGIPEBG222H@Z @ 0x18022D5F0 (-_GetFileNameFromBrowsePszOnly@@YAJPEAUHWND__@@PEAGIPEBG222H@Z.c)
 * Callees:
 *     SHFusionLoadLibrary @ 0x1800C5174 (SHFusionLoadLibrary.c)
 *     SHActivateContext @ 0x1800C52E8 (SHActivateContext.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall FilterSpecFromMultiSz(__int64 a1, __int64 a2, __int64 a3)
{
  HMODULE ProcAddress; // rax
  unsigned int v7; // ebx
  ULONG_PTR ulCookie; // [rsp+48h] [rbp+20h] BYREF

  ulCookie = 0LL;
  ProcAddress = g_hinstCD;
  v7 = -2147467259;
  if ( g_hinstCD
    || (ProcAddress = SHFusionLoadLibrary(L"comdlg32.dll"), (g_hinstCD = ProcAddress) != 0LL)
    || (ProcAddress = LoadLibraryExW(L"comdlg32.dll", 0LL, 0x4000u), (g_hinstCD = ProcAddress) != 0LL) )
  {
    ProcAddress = (HMODULE)GetProcAddress(ProcAddress, (LPCSTR)0x65);
  }
  qword_1805F22A8 = (__int64)ProcAddress;
  if ( ProcAddress )
  {
    SHActivateContext(&ulCookie);
    v7 = ((__int64 (__fastcall *)(__int64, __int64, __int64))qword_1805F22A8)(a1, a2, a3);
    if ( ulCookie )
      DeactivateActCtx(0, ulCookie);
  }
  return v7;
}
