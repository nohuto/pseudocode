/*
 * XREFs of AppendPdoIdsReverse @ 0x1C0008DE4
 * Callers:
 *     QueryFunctionPdoID @ 0x1C0025760 (QueryFunctionPdoID.c)
 * Callees:
 *     memmove @ 0x1C000A3C0 (memmove.c)
 *     memset @ 0x1C000A700 (memset.c)
 *     CalculateMultiStringLength @ 0x1C0010FC0 (CalculateMultiStringLength.c)
 */

char *__fastcall AppendPdoIdsReverse(void *Src, const void **a2)
{
  int v4; // edi
  unsigned int v5; // esi
  unsigned int v6; // r12d
  char *result; // rax
  char *v8; // rbx

  v4 = CalculateMultiStringLength() + 1;
  v5 = (2 * v4 + (unsigned int)*(unsigned __int16 *)a2 + 2) >> 1;
  v6 = 2 * v4 + *(unsigned __int16 *)a2 + 2;
  result = (char *)ExAllocatePoolWithTag(PagedPool, v6, 0x43627355u);
  v8 = result;
  if ( result )
  {
    memset(result, 0, v6);
    memmove(&v8[2 * (v5 - v4)], Src, (unsigned int)(2 * v4));
    memmove(v8, a2[1], *(unsigned __int16 *)a2);
    *(_WORD *)&v8[2 * v5 - 2] = 0;
    *(_WORD *)&v8[2 * v5 - 4] = 0;
    return v8;
  }
  return result;
}
