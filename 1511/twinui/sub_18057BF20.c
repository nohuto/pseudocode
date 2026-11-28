/*
 * XREFs of sub_18057BF20 @ 0x18057BF20
 * Callers:
 *     sub_18057C088 @ 0x18057C088 (sub_18057C088.c)
 *     sub_18057C65C @ 0x18057C65C (sub_18057C65C.c)
 * Callees:
 *     <none>
 */

void *__fastcall sub_18057BF20(_QWORD *a1, char a2)
{
  void *result; // rax

  switch ( a2 )
  {
    case 1:
      goto LABEL_7;
    case 2:
      result = 0LL;
      *a1 = 0LL;
      a1[1] = 0LL;
      return result;
    case 3:
LABEL_7:
      result = 0LL;
      *a1 = 0LL;
      break;
    case 4:
      return memset(a1, 0, 0x28uLL);
  }
  return result;
}
