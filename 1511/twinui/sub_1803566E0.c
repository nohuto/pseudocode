/*
 * XREFs of sub_1803566E0 @ 0x1803566E0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800E4E50 @ 0x1800E4E50 (sub_1800E4E50.c)
 */

void *__fastcall sub_1803566E0(void *a1, char a2)
{
  void *v4; // rcx

  *(_QWORD *)a1 = off_180677F00;
  v4 = (void *)*((_QWORD *)a1 + 73);
  if ( v4 )
  {
    DeleteObject(v4);
    *((_QWORD *)a1 + 73) = 0LL;
  }
  sub_1800E4E50((void **)a1 + 3);
  *((_DWORD *)a1 + 3) = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
