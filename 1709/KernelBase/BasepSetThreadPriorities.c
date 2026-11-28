/*
 * XREFs of BasepSetThreadPriorities @ 0x18006AE70
 * Callers:
 *     SetThreadPriority @ 0x18006ABB0 (SetThreadPriority.c)
 *     BasepSetThreadBackground @ 0x18006AD2C (BasepSetThreadBackground.c)
 * Callees:
 *     <none>
 */

NTSTATUS __fastcall BasepSetThreadPriorities(_BYTE *a1, char a2)
{
  THREADINFOCLASS v4; // edx
  NTSTATUS result; // eax

  if ( (*a1 & 2) != 0 )
  {
    v4 = ThreadBasePriority;
    goto LABEL_4;
  }
  if ( (*a1 & 1) != 0 )
  {
    v4 = ThreadActualBasePriority;
LABEL_4:
    result = NtSetInformationThread((HANDLE)0xFFFFFFFFFFFFFFFELL, v4, a1 + 4, 4u);
    if ( result < 0 && !a2 )
      return result;
  }
  if ( (*a1 & 4) == 0
    || (result = NtSetInformationThread((HANDLE)0xFFFFFFFFFFFFFFFELL, ThreadPagePriority, a1 + 8, 4u), result >= 0)
    || a2 )
  {
    if ( (*a1 & 8) == 0 )
      return 0;
    result = NtSetInformationThread((HANDLE)0xFFFFFFFFFFFFFFFELL, ThreadIoPriority, a1 + 12, 4u);
    if ( result >= 0 || a2 )
      return 0;
  }
  return result;
}
