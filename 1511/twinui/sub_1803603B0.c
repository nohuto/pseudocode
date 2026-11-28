/*
 * XREFs of sub_1803603B0 @ 0x1803603B0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 */

void *__fastcall sub_1803603B0(void *a1, char a2)
{
  *(_QWORD *)a1 = &off_180678708;
  *((_QWORD *)a1 + 1) = off_1806786E8;
  *((_QWORD *)a1 + 2) = off_180678790;
  *((_QWORD *)a1 + 3) = off_180678748;
  CoTaskMemFree(*((LPVOID *)a1 + 9));
  CoTaskMemFree(*((LPVOID *)a1 + 8));
  *((_DWORD *)a1 + 13) = -1073741823;
  sub_1800CA7D0((__int64 *)a1 + 5);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
