/*
 * XREFs of sub_1801E4D90 @ 0x1801E4D90
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1801E4D90(unsigned int a1)
{
  unsigned int (__fastcall *v1)(_QWORD); // rdi
  unsigned int v2; // ebx
  HMODULE Library; // rax

  v1 = (unsigned int (__fastcall *)(_QWORD))qword_180761538;
  v2 = 0;
  if ( qword_180761538 )
    return v1(a1);
  Library = qword_180761530;
  if ( !qword_180761530 )
  {
    Library = LoadLibraryExW(L"ntdll.dll", 0LL, 0x800u);
    qword_180761530 = Library;
  }
  qword_180761538 = (__int64)GetProcAddress(Library, "RtlNtStatusToDosErrorNoTeb");
  v1 = (unsigned int (__fastcall *)(_QWORD))qword_180761538;
  if ( qword_180761538 )
    return v1(a1);
  return v2;
}
