/*
 * XREFs of sub_1802FD650 @ 0x1802FD650
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1801E312C @ 0x1801E312C (sub_1801E312C.c)
 *     sub_1802FC908 @ 0x1802FC908 (sub_1802FC908.c)
 */

char *__fastcall sub_1802FD650(char *a1, char a2)
{
  __int64 **v3; // rdi
  __int64 v5; // rsi

  *(_QWORD *)a1 = off_180672AE0;
  v3 = (__int64 **)(a1 + 24);
  v5 = 5LL;
  do
  {
    if ( *v3 )
      sub_1802FC908(*v3);
    ++v3;
    --v5;
  }
  while ( v5 );
  sub_1801E312C((__int64)(a1 + 88));
  sub_180008184((__int64 *)a1 + 10);
  sub_180008184((__int64 *)a1 + 9);
  sub_180008184((__int64 *)a1 + 8);
  *((_DWORD *)a1 + 3) = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
