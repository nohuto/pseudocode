/*
 * XREFs of sub_1804C4C18 @ 0x1804C4C18
 * Callers:
 *     sub_1804C6070 @ 0x1804C6070 (sub_1804C6070.c)
 *     sub_1804C67A0 @ 0x1804C67A0 (sub_1804C67A0.c)
 *     sub_1804C681C @ 0x1804C681C (sub_1804C681C.c)
 *     sub_1804C6BAC @ 0x1804C6BAC (sub_1804C6BAC.c)
 * Callees:
 *     sub_1804C72D0 @ 0x1804C72D0 (sub_1804C72D0.c)
 */

PVOID *__fastcall sub_1804C4C18(__int64 a1, int a2)
{
  PVOID *result; // rax

  result = &RequestContext;
  if ( RequestContext != &RequestContext
    && (*((_BYTE *)RequestContext + 108) & 2) != 0
    && *((_BYTE *)RequestContext + 105) >= 4u )
  {
    result = (PVOID *)sub_1804C72D0(*((_QWORD *)RequestContext + 12), *(_QWORD *)(a1 + 72), *(_DWORD *)(a1 + 136), a2);
  }
  *(_DWORD *)(a1 + 136) = a2;
  return result;
}
