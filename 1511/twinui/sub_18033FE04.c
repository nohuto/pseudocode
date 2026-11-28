/*
 * XREFs of sub_18033FE04 @ 0x18033FE04
 * Callers:
 *     sub_1801591D8 @ 0x1801591D8 (sub_1801591D8.c)
 * Callees:
 *     sub_180341664 @ 0x180341664 (sub_180341664.c)
 */

__int64 __fastcall sub_18033FE04(__int64 *a1, __int64 a2)
{
  __int64 v2; // rax
  __int64 v3; // rcx

  v2 = *a1;
  if ( *a1 && (v3 = *(_QWORD *)(v2 + 16)) != 0 )
    return *(_DWORD *)sub_180341664(v3, *(unsigned int *)(v2 + 4), a2) != 1 ? 0x8002802B : 0;
  else
    return 2147647531LL;
}
