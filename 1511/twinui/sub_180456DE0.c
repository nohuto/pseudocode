/*
 * XREFs of sub_180456DE0 @ 0x180456DE0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18045DEE4 @ 0x18045DEE4 (sub_18045DEE4.c)
 *     sub_18045FABC @ 0x18045FABC (sub_18045FABC.c)
 *     sub_18054BB28 @ 0x18054BB28 (sub_18054BB28.c)
 */

__int64 __fastcall sub_180456DE0(__int64 a1, __int64 a2, _DWORD *a3)
{
  unsigned int v4; // ebx

  v4 = 0;
  *a3 = 0;
  if ( (unsigned int)sub_18054BB28(a2) )
    return (unsigned int)sub_18045DEE4(a1 - 56, a2);
  if ( (*(_BYTE *)(*(_QWORD *)(a1 + 320) + 12LL) & 0x10) == 0 )
    return (unsigned int)sub_18045FABC(a1 - 56, a2, a3);
  return v4;
}
