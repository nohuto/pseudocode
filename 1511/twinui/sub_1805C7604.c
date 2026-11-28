/*
 * XREFs of sub_1805C7604 @ 0x1805C7604
 * Callers:
 *     sub_1805C7A14 @ 0x1805C7A14 (sub_1805C7A14.c)
 * Callees:
 *     <none>
 */

void __fastcall sub_1805C7604(__int64 a1, __int64 a2, _DWORD *a3, _BYTE *a4)
{
  __int64 v4; // rbx
  bool v6; // zf
  LPCWCH *i; // rdi

  v4 = 0LL;
  v6 = (*(_BYTE *)(a1 + 160) & 1) == 0;
  *a3 = 0;
  *a4 = 0;
  if ( v6 || (*(_BYTE *)(a1 + 164) & 1) == 0 )
  {
    *a4 = 1;
  }
  else
  {
    for ( i = (LPCWCH *)&off_18075E850;
          CompareStringOrdinal(
            L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\ImmersiveShell\\Grid\\RetryRealizationTimerMonitorOn",
            -1,
            *i,
            -1,
            1) != 2;
          i += 2 )
    {
      if ( ++v4 )
        return;
    }
    *a3 = *((_DWORD *)&off_18075E850 + 4 * v4 + 2);
  }
}
