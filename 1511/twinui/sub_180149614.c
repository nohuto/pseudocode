/*
 * XREFs of sub_180149614 @ 0x180149614
 * Callers:
 *     sub_180176B70 @ 0x180176B70 (sub_180176B70.c)
 * Callees:
 *     <none>
 */

char *sub_180149614()
{
  char *v0; // rbx
  _QWORD *v1; // rdi
  void *v2; // rcx
  char *result; // rax

  v0 = (char *)&unk_180760750;
  do
  {
    v1 = *(_QWORD **)v0;
    while ( v1 )
    {
      v2 = v1;
      v1 = (_QWORD *)v1[2];
      free(v2);
    }
    *(_QWORD *)v0 = 0LL;
    result = &byte_1807607F0;
    v0 += 8;
  }
  while ( v0 != &byte_1807607F0 );
  return result;
}
