/*
 * XREFs of sub_180292E10 @ 0x180292E10
 * Callers:
 *     <none>
 * Callees:
 *     sub_1801E60AC @ 0x1801E60AC (sub_1801E60AC.c)
 *     sub_1802A5CE4 @ 0x1802A5CE4 (sub_1802A5CE4.c)
 */

__int64 __fastcall sub_180292E10(__int64 a1)
{
  unsigned int v1; // eax
  _TP_TIMER *v2; // rcx
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]
  _FILETIME pftDueTime; // [rsp+30h] [rbp+8h] BYREF

  if ( *(_BYTE *)(a1 + 56) )
  {
    v2 = *(_TP_TIMER **)(a1 + 48);
    if ( v2 )
    {
      pftDueTime.dwHighDateTime = -1;
      pftDueTime.dwLowDateTime = -600000000;
      SetThreadpoolTimer(v2, &pftDueTime, 0, 0x1388u);
    }
  }
  else
  {
    v1 = sub_1802A5CE4(*(_QWORD *)(a1 + 8));
    sub_1801E60AC(
      (int)retaddr,
      237,
      (int)"shell\\twinui\\experiencemanagers\\lib\\devicediscoveryexperiencemanager.cpp",
      v1);
  }
  return 0LL;
}
