/*
 * XREFs of sub_18037822C @ 0x18037822C
 * Callers:
 *     sub_180361BC0 @ 0x180361BC0 (sub_180361BC0.c)
 *     sub_180362300 @ 0x180362300 (sub_180362300.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18037822C(__int64 a1)
{
  __int64 v1; // rax

  v1 = *(_QWORD *)(a1 + 48);
  if ( *(_DWORD *)(v1 + 48) == 4 )
    return *(_QWORD *)(v1 + 56);
  else
    return 0LL;
}
