/*
 * XREFs of sub_1805C7554 @ 0x1805C7554
 * Callers:
 *     sub_1805C77FC @ 0x1805C77FC (sub_1805C77FC.c)
 * Callees:
 *     <none>
 */

int __fastcall sub_1805C7554(__int64 a1, int *a2)
{
  __int64 v2; // rbx
  bool v4; // zf
  const WCHAR *v5; // rdi
  LPCWCH *i; // rsi
  int result; // eax

  v2 = 0LL;
  v4 = (*(_BYTE *)(a1 + 160) & 2) == 0;
  *a2 = 0;
  if ( v4 )
  {
    v5 = (const WCHAR *)L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\ImmersiveShell\\Grid\\ExpiryTimerMonitorOn";
    if ( (*(_BYTE *)(a1 + 164) & 1) == 0 )
      v5 = (const WCHAR *)L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\ImmersiveShell\\Grid\\ExpiryTimerMonitorOff";
  }
  else
  {
    v5 = L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\ImmersiveShell\\Grid\\ExpiryTimerGridNotShowing";
  }
  for ( i = (LPCWCH *)&off_18075E820; ; i += 2 )
  {
    result = CompareStringOrdinal(v5, -1, *i, -1, 1);
    if ( result == 2 )
      break;
    if ( (unsigned __int64)++v2 >= 3 )
      return result;
  }
  result = *((_DWORD *)&off_18075E820 + 4 * v2 + 2);
  *a2 = result;
  return result;
}
