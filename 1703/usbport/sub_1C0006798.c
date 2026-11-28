/*
 * XREFs of sub_1C0006798 @ 0x1C0006798
 * Callers:
 *     sub_1C00066F0 @ 0x1C00066F0 (sub_1C00066F0.c)
 * Callees:
 *     sub_1C000687C @ 0x1C000687C (sub_1C000687C.c)
 *     sub_1C0014520 @ 0x1C0014520 (sub_1C0014520.c)
 *     sub_1C003CE80 @ 0x1C003CE80 (sub_1C003CE80.c)
 */

__int64 __fastcall sub_1C0006798(__int64 a1, ULONG_PTR a2, unsigned int a3)
{
  __int64 v5; // rdx
  __int64 v7; // rcx
  ULONG_PTR v8; // rdi
  __int64 result; // rax
  unsigned int i; // edi

  v5 = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(v5 + 40) )
  {
    v7 = *(_QWORD *)(v5 + 40)
       + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v5 + 24)) & *(_DWORD *)(v5 + 32));
    *(_QWORD *)(v7 + 8) = 0LL;
    *(_DWORD *)v7 = 1651730537;
    *(_QWORD *)(v7 + 16) = a2;
    *(_QWORD *)(v7 + 24) = a3;
  }
  v8 = *(_QWORD *)(a1 + 64);
  sub_1C0014520(v8);
  if ( !a2 )
    return 3221225485LL;
  sub_1C0014520(a2);
  if ( (*(_BYTE *)(a2 + 152) & 2) != 0 )
  {
    if ( !*(_BYTE *)(v8 + 5777) )
      return 0LL;
    sub_1C003CE80(a1, a2);
  }
  result = 0LL;
  for ( i = 0; i < a3; ++i )
  {
    result = sub_1C000687C(a1, a2, i + 1);
    if ( (int)result < 0 )
      break;
  }
  *(_DWORD *)(a2 + 192) = a3;
  return result;
}
