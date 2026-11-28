/*
 * XREFs of SetThreadErrorMode @ 0x18005CE70
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18002F300 (BaseSetLastNTError.c)
 */

BOOL __stdcall SetThreadErrorMode(DWORD dwNewMode, LPDWORD lpOldMode)
{
  __int16 v3; // ax
  DWORD v4; // ebx
  ULONG v5; // ecx
  NTSTATUS v6; // eax
  NTSTATUS v8; // ecx
  ULONG OldMode; // [rsp+30h] [rbp+8h] BYREF

  v3 = dwNewMode;
  if ( (dwNewMode & 0xFFFF7FFC) != 0 )
  {
    v8 = -1073741811;
LABEL_20:
    BaseSetLastNTError(v8);
    return 0;
  }
  v4 = 0;
  v5 = 0;
  if ( (v3 & 1) != 0 )
    v5 = 16;
  if ( (v3 & 2) != 0 )
    v5 |= 0x20u;
  if ( v3 < 0 )
    v5 |= 0x40u;
  v6 = RtlSetThreadErrorMode(v5, &OldMode);
  if ( v6 < 0 )
  {
    v8 = v6;
    goto LABEL_20;
  }
  if ( lpOldMode )
  {
    if ( (OldMode & 0x10) != 0 )
      v4 = 1;
    if ( (OldMode & 0x20) != 0 )
      v4 |= 2u;
    if ( (OldMode & 0x40) != 0 )
      v4 |= 0x8000u;
    *lpOldMode = v4;
  }
  return 1;
}
