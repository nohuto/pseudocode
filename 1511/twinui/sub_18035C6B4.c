/*
 * XREFs of sub_18035C6B4 @ 0x18035C6B4
 * Callers:
 *     sub_180353EE0 @ 0x180353EE0 (sub_180353EE0.c)
 *     sub_180356998 @ 0x180356998 (sub_180356998.c)
 * Callees:
 *     sub_180356600 @ 0x180356600 (sub_180356600.c)
 *     sub_180356674 @ 0x180356674 (sub_180356674.c)
 */

void __fastcall sub_18035C6B4(__int64 a1)
{
  __int64 v2; // rcx
  __int64 *v3; // rcx

  v2 = *(_QWORD *)(a1 + 24);
  if ( v2 )
    sub_180356674(v2);
  *(_QWORD *)(a1 + 24) = 0LL;
  v3 = *(__int64 **)(a1 + 32);
  if ( v3 )
  {
    if ( *((_DWORD *)v3 - 2) )
      sub_180356600(v3, 3);
    else
      operator delete(v3 - 1);
  }
  *(_QWORD *)(a1 + 32) = 0LL;
}
