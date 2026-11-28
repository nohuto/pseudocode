/*
 * XREFs of sub_1802F5C90 @ 0x1802F5C90
 * Callers:
 *     <none>
 * Callees:
 *     sub_18015A3E8 @ 0x18015A3E8 (sub_18015A3E8.c)
 */

DWORD __fastcall sub_1802F5C90(__int64 a1)
{
  DWORD result; // eax

  result = GetCurrentThreadId();
  if ( *(_DWORD *)(a1 + 32) == result )
    return sub_18015A3E8(*(int (__fastcall ****)(_QWORD, void *, __int64 *))(a1 + 24));
  return result;
}
