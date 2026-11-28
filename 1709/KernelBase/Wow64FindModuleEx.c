/*
 * XREFs of Wow64FindModuleEx @ 0x1800CB818
 * Callers:
 *     FindModule @ 0x18005BBA0 (FindModule.c)
 * Callees:
 *     Wow64FindNextModuleEntry @ 0x1800CB8B8 (Wow64FindNextModuleEntry.c)
 */

__int64 __fastcall Wow64FindModuleEx(HANDLE hProcess, __int64 a2, _QWORD *a3)
{
  unsigned int v6; // ebx

  v6 = 0;
  a3[3] = 0LL;
  a3[2] = 0LL;
  do
  {
    if ( !Wow64FindNextModuleEntry(hProcess) )
      break;
    if ( a2 == a3[6] )
      return 1LL;
    ++v6;
  }
  while ( v6 <= 0x2710 );
  RtlSetLastWin32Error(6u);
  return 0LL;
}
