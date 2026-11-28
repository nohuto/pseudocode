/*
 * XREFs of sub_1802E9984 @ 0x1802E9984
 * Callers:
 *     sub_1802EA55C @ 0x1802EA55C (sub_1802EA55C.c)
 *     sub_1802EBA58 @ 0x1802EBA58 (sub_1802EBA58.c)
 * Callees:
 *     sub_1802ECD6C @ 0x1802ECD6C (sub_1802ECD6C.c)
 */

__int64 __fastcall sub_1802E9984(__int64 a1, __int64 a2)
{
  if ( *(_QWORD *)(a1 + 16) )
    return *(_DWORD *)sub_1802ECD6C(*(_QWORD *)(a1 + 16), *(unsigned int *)(a1 + 4), a2) != 1 ? 0x8002802B : 0;
  else
    return 2147647531LL;
}
