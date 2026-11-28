/*
 * XREFs of sub_1C0041488 @ 0x1C0041488
 * Callers:
 *     sub_1C0042500 @ 0x1C0042500 (sub_1C0042500.c)
 * Callees:
 *     <none>
 */

void __fastcall sub_1C0041488(__int64 a1)
{
  __int64 v1; // r8
  __int64 v2; // rdx

  v1 = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(v1 + 40) )
  {
    v2 = *(_QWORD *)(v1 + 40)
       + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v1 + 24)) & *(_DWORD *)(v1 + 32));
    *(_DWORD *)v2 = 1683453042;
    *(_QWORD *)(v2 + 8) = 0LL;
    *(_QWORD *)(v2 + 16) = 0LL;
    *(_QWORD *)(v2 + 24) = 0LL;
  }
  sub_1C00023F8(a1);
}
