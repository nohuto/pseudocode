/*
 * XREFs of sub_1801E96F8 @ 0x1801E96F8
 * Callers:
 *     sub_1800EC240 @ 0x1800EC240 (sub_1800EC240.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

char __fastcall sub_1801E96F8(__int64 *a1, char a2)
{
  char v4; // si
  __int64 *v5; // rcx
  __int64 v6; // rax

  AcquireSRWLockExclusive(&stru_180760998);
  if ( !a2 && (a1[18] || qword_180760D70 || dword_180760990) )
  {
    v4 = 0;
  }
  else
  {
    v5 = &qword_18075FCD0;
    v4 = 1;
    if ( (__int64 *)qword_18075FCD0 != a1 )
    {
      do
        v5 = (__int64 *)(*v5 + 16);
      while ( (__int64 *)*v5 != a1 );
    }
    *v5 = a1[2];
    v6 = *a1;
    a1[2] = 0LL;
    (*(void (__fastcall **)(__int64 *))(v6 + 16))(a1);
    if ( !qword_18075FCD0 && hObject )
    {
      CloseHandle(hObject);
      hObject = 0LL;
    }
  }
  ReleaseSRWLockExclusive(&stru_180760998);
  return v4;
}
