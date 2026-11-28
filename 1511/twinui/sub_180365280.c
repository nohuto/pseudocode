/*
 * XREFs of sub_180365280 @ 0x180365280
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 */

void *__fastcall sub_180365280(void *a1, char a2)
{
  *(_QWORD *)a1 = &off_180678D88;
  *((_QWORD *)a1 + 1) = off_180678DF0;
  *((_QWORD *)a1 + 2) = off_180678DD0;
  *((_QWORD *)a1 + 3) = off_180678E18;
  *((_QWORD *)a1 + 4) = off_180678D00;
  CoTaskMemFree(*((LPVOID *)a1 + 14));
  CoTaskMemFree(*((LPVOID *)a1 + 13));
  CoTaskMemFree(*((LPVOID *)a1 + 12));
  sub_180008184((__int64 *)a1 + 10);
  *((_DWORD *)a1 + 15) = -1073741823;
  sub_1800CA7D0((__int64 *)a1 + 6);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
