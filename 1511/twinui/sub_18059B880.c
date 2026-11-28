/*
 * XREFs of sub_18059B880 @ 0x18059B880
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 */

// Hidden C++ exception states: #wind=1
void *__fastcall sub_18059B880(void *a1, char a2)
{
  *(_QWORD *)a1 = &off_1806A1008;
  *((_QWORD *)a1 + 1) = off_1806A0F80;
  CloseHandle(*((HANDLE *)a1 + 6));
  *((_DWORD *)a1 + 9) = -1073741823;
  sub_1800CA7D0((__int64 *)a1 + 3);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
