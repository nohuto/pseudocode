/*
 * XREFs of sub_1805C08E0 @ 0x1805C08E0
 * Callers:
 *     sub_1801711B0 @ 0x1801711B0 (sub_1801711B0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1805C08E0(__int64 a1, __int64 a2, _DWORD *a3)
{
  __int64 v3; // r9
  __int64 *v5; // rax
  __int64 v6; // rcx

  *a3 = -1;
  v3 = *(_QWORD *)(a1 + 72);
  if ( !v3 )
    return 2147500037LL;
  v5 = *(__int64 **)(a1 + 64);
  if ( (_DWORD)a2 )
    v6 = v5[v3 - 1];
  else
    v6 = *v5;
  return sub_1805C8EFC(v6, a2, a3);
}
