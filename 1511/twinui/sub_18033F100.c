/*
 * XREFs of sub_18033F100 @ 0x18033F100
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 */

void *__fastcall sub_18033F100(void *a1, char a2)
{
  unsigned __int64 i; // rdi

  *(_QWORD *)a1 = off_180676928;
  if ( *((_QWORD *)a1 + 2) )
  {
    for ( i = 0LL; i < *((_QWORD *)a1 + 3); ++i )
      sub_180008184((__int64 *)(*((_QWORD *)a1 + 2) + 8 * i));
    CoTaskMemFree(*((LPVOID *)a1 + 2));
    *((_QWORD *)a1 + 2) = 0LL;
  }
  *((_QWORD *)a1 + 3) = 0LL;
  *((_QWORD *)a1 + 5) = 0LL;
  *((_DWORD *)a1 + 3) = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
