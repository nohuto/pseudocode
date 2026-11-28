/*
 * XREFs of sub_1C002328C @ 0x1C002328C
 * Callers:
 *     __GSHandlerCheck @ 0x1C0023268 (__GSHandlerCheck.c)
 * Callees:
 *     <none>
 */

void __fastcall sub_1C002328C(unsigned __int64 a1, __int64 a2, _DWORD *a3)
{
  unsigned __int64 v3; // r9
  unsigned __int64 v4; // r10
  __int64 v5; // rcx

  v3 = a1;
  v4 = a1;
  if ( (*a3 & 4) != 0 )
    v4 = -a3[2] & (a1 + (int)a3[1]);
  v5 = *(_QWORD *)(a2 + 8) + *(unsigned int *)(*(_QWORD *)(a2 + 16) + 8LL);
  if ( (*(_BYTE *)(v5 + 3) & 0xF) != 0 )
    v3 += *(_BYTE *)(v5 + 3) & 0xF0;
  sub_1C0023240(*(_QWORD *)((int)(*a3 & 0xFFFFFFF8) + v4) ^ v3);
}
