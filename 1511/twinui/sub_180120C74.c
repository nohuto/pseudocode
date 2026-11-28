/*
 * XREFs of sub_180120C74 @ 0x180120C74
 * Callers:
 *     sub_180120504 @ 0x180120504 (sub_180120504.c)
 *     sub_180120C74 @ 0x180120C74 (sub_180120C74.c)
 * Callees:
 *     sub_180120C74 @ 0x180120C74 (sub_180120C74.c)
 *     sub_1801E2EEC @ 0x1801E2EEC (sub_1801E2EEC.c)
 */

void __fastcall sub_180120C74(__int64 a1, char *a2)
{
  char *v2; // rbx
  char *i; // rdi
  __int64 v5; // rcx

  v2 = a2;
  for ( i = a2; !i[25]; v2 = i )
  {
    sub_180120C74(a1, *((_QWORD *)i + 2));
    i = *(char **)i;
    sub_1801E2EEC(v5, v2 + 32);
    operator delete(v2);
  }
}
