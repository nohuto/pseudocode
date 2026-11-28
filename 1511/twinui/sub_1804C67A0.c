/*
 * XREFs of sub_1804C67A0 @ 0x1804C67A0
 * Callers:
 *     sub_1804C6150 @ 0x1804C6150 (sub_1804C6150.c)
 *     sub_1804C681C @ 0x1804C681C (sub_1804C681C.c)
 *     sub_1804C6BAC @ 0x1804C6BAC (sub_1804C6BAC.c)
 * Callees:
 *     sub_1804C72D0 @ 0x1804C72D0 (sub_1804C72D0.c)
 */

PVOID *__fastcall sub_1804C67A0(__int64 a1, int a2)
{
  int v2; // r8d

  v2 = *(_DWORD *)(a1 + 136);
  *(_DWORD *)(a1 + 144) = v2;
  *(_DWORD *)(a1 + 140) = a2;
  if ( RequestContext != &RequestContext
    && (*((_BYTE *)RequestContext + 108) & 2) != 0
    && *((_BYTE *)RequestContext + 105) >= 4u )
  {
    sub_1804C72D0(*((_QWORD *)RequestContext + 12), *(_QWORD *)(a1 + 72), a2, v2);
  }
  return sub_1804C4C18(a1, 6);
}
