/*
 * XREFs of sub_180591C30 @ 0x180591C30
 * Callers:
 *     sub_180131850 @ 0x180131850 (sub_180131850.c)
 *     sub_180591BF0 @ 0x180591BF0 (sub_180591BF0.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18059199C @ 0x18059199C (sub_18059199C.c)
 *     sub_180591CAC @ 0x180591CAC (sub_180591CAC.c)
 */

void __fastcall sub_180591C30(__int64 a1)
{
  HMODULE Library; // rax
  FARPROC ProcAddress; // rax

  sub_180591CAC();
  Library = LoadLibraryExW(L"user32.dll", 0LL, 0);
  if ( Library )
  {
    ProcAddress = GetProcAddress(Library, "EnumDisplayMonitors");
    if ( ProcAddress )
    {
      ((void (__fastcall *)(_QWORD, _QWORD, __int64 (__fastcall *)(__int64, __int64, __int64, __int64), __int64))ProcAddress)(
        0LL,
        0LL,
        sub_180591B90,
        a1);
      if ( *(_BYTE *)(a1 + 360) )
        sub_18059199C((int *)a1);
    }
  }
}
