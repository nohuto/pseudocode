/*
 * XREFs of FlsGetValue @ 0x180040D90
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18003D540 (BaseSetLastNTError.c)
 */

PVOID __stdcall FlsGetValue(DWORD dwFlsIndex)
{
  struct _TEB *v1; // rdx
  _QWORD *FlsData; // rax

  v1 = NtCurrentTeb();
  if ( dwFlsIndex - 1 <= 0x7E && (FlsData = v1->FlsData) != 0LL )
  {
    v1->LastErrorValue = 0;
    return (PVOID)FlsData[dwFlsIndex + 2];
  }
  else
  {
    BaseSetLastNTError(-1073741811);
    return 0LL;
  }
}
