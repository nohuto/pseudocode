/*
 * XREFs of InitializeStartMenuItem @ 0x180256760
 * Callers:
 *     <none>
 * Callees:
 *     memset_0 @ 0x180175306 (memset_0.c)
 */

void *__fastcall InitializeStartMenuItem(_DWORD *a1)
{
  void *result; // rax

  result = memset_0(a1, 0, 0x48uLL);
  a1[15] = -1;
  return result;
}
