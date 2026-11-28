/*
 * XREFs of sub_18023E630 @ 0x18023E630
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 */

void *__fastcall sub_18023E630(void *a1, char a2)
{
  *(_QWORD *)a1 = &off_180664068;
  *((_QWORD *)a1 + 1) = off_180663B98;
  CloseHandle(*((HANDLE *)a1 + 6));
  *((_DWORD *)a1 + 9) = -1073741823;
  sub_1800CA7D0((__int64 *)a1 + 3);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
