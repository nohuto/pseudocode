/*
 * XREFs of FlsSetValue @ 0x180047780
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18003D540 (BaseSetLastNTError.c)
 */

BOOL __stdcall FlsSetValue(DWORD dwFlsIndex, PVOID lpFlsData)
{
  struct _TEB *v2; // rbx
  __int64 v4; // rdi
  int v6; // eax
  NTSTATUS v7; // ecx

  v2 = NtCurrentTeb();
  v4 = dwFlsIndex;
  if ( dwFlsIndex - 1 > 0x7E )
  {
    v7 = -1073741811;
  }
  else
  {
    if ( v2->FlsData || (v6 = RtlProcessFlsData(0LL), v6 >= 0) )
    {
      *((_QWORD *)v2->FlsData + v4 + 2) = lpFlsData;
      return 1;
    }
    v7 = v6;
  }
  BaseSetLastNTError(v7);
  return 0;
}
