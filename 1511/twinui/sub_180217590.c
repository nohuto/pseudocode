/*
 * XREFs of sub_180217590 @ 0x180217590
 * Callers:
 *     <none>
 * Callees:
 *     sub_18021A94C @ 0x18021A94C (sub_18021A94C.c)
 */

char *__fastcall sub_180217590(char *a1, char a2)
{
  char *v4; // rcx
  char *v5; // rcx

  *(_QWORD *)a1 = off_180662478;
  if ( *((_QWORD *)a1 + 2) )
  {
    sub_18021A94C();
    *((_QWORD *)a1 + 2) = 0LL;
  }
  v4 = (char *)*((_QWORD *)a1 + 8);
  if ( (unsigned __int64)(v4 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(v4);
  v5 = (char *)*((_QWORD *)a1 + 9);
  if ( (unsigned __int64)(v5 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(v5);
  DeleteCriticalSection((LPCRITICAL_SECTION)(a1 + 24));
  *((_DWORD *)a1 + 3) = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
