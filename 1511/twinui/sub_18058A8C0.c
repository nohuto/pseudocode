/*
 * XREFs of sub_18058A8C0 @ 0x18058A8C0
 * Callers:
 *     sub_18038EF8C @ 0x18038EF8C (sub_18038EF8C.c)
 *     sub_180589A18 @ 0x180589A18 (sub_180589A18.c)
 *     sub_18058AB94 @ 0x18058AB94 (sub_18058AB94.c)
 *     sub_18058B868 @ 0x18058B868 (sub_18058B868.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 sub_18058A8C0()
{
  HMODULE Library; // rax
  FARPROC ProcAddress; // rbx
  unsigned int v3; // [rsp+30h] [rbp+8h] BYREF

  Library = qword_180762888;
  v3 = 3;
  if ( qword_180762888 || (Library = LoadLibraryExW(L"iphlpapi.dll", 0LL, 0x800u), (qword_180762888 = Library) != 0LL) )
  {
    ProcAddress = (FARPROC)qword_180762890;
    if ( qword_180762890 )
    {
LABEL_7:
      ((void (__fastcall *)(unsigned int *, _QWORD, _QWORD))ProcAddress)(&v3, 0LL, 0LL);
      return v3;
    }
    ProcAddress = GetProcAddress(Library, "InternalGetRtcSlotInformation");
    qword_180762890 = (__int64)ProcAddress;
  }
  else
  {
    ProcAddress = (FARPROC)qword_180762890;
  }
  if ( ProcAddress )
    goto LABEL_7;
  return v3;
}
