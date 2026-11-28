/*
 * XREFs of sub_180496F60 @ 0x180496F60
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 */

// Hidden C++ exception states: #wind=1
void *__fastcall sub_180496F60(void *a1, char a2)
{
  *(_QWORD *)a1 = &off_180695480;
  *((_QWORD *)a1 + 1) = off_1806954A8;
  CloseHandle(*((HANDLE *)a1 + 6));
  *((_DWORD *)a1 + 9) = -1073741823;
  sub_1800CA7D0((__int64 *)a1 + 3);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
