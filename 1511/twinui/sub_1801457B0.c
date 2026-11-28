/*
 * XREFs of sub_1801457B0 @ 0x1801457B0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800F08C4 @ 0x1800F08C4 (sub_1800F08C4.c)
 */

__int64 __fastcall sub_1801457B0(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rax

  if ( a3 )
  {
    v3 = *(_QWORD *)a3 - 0x4B00E9D55D3E9A59LL;
    if ( *(_QWORD *)a3 == 0x4B00E9D55D3E9A59LL )
      v3 = *(_QWORD *)(a3 + 8) - 0x486551FF34FFBDA6LL;
    if ( !v3 )
      sub_1800F08C4(a1, *(unsigned __int8 *)(a3 + 20));
  }
  return 0LL;
}
