/*
 * XREFs of sub_1802F5B60 @ 0x1802F5B60
 * Callers:
 *     <none>
 * Callees:
 *     sub_1805A21E4 @ 0x1805A21E4 (sub_1805A21E4.c)
 */

DWORD __fastcall sub_1802F5B60(__int64 a1, unsigned int a2)
{
  DWORD result; // eax

  result = GetCurrentThreadId();
  if ( *(_DWORD *)(a1 + 32) == result )
    return sub_1805A21E4(a2, *(_QWORD *)(a1 + 24));
  return result;
}
