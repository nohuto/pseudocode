/*
 * XREFs of BasepGetModuleHandleExW @ 0x18005B030
 * Callers:
 *     GetModuleHandleExA @ 0x18005AF30 (GetModuleHandleExA.c)
 *     GetModuleHandleExW @ 0x18005AFD0 (GetModuleHandleExW.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18002F300 (BaseSetLastNTError.c)
 */

__int64 __fastcall BasepGetModuleHandleExW(char a1, void *a2, _QWORD *a3)
{
  PVOID v5; // rax
  unsigned int v6; // ebx
  int v7; // edi
  _UNICODE_STRING DestinationString; // [rsp+20h] [rbp-18h] BYREF
  PVOID DllHandle; // [rsp+50h] [rbp+18h] BYREF

  if ( (a1 & 4) != 0 )
  {
    v5 = RtlPcToFileHeader(a2, &DllHandle);
    v6 = 0;
    DllHandle = v5;
    if ( v5 )
    {
      v7 = 0;
      goto LABEL_4;
    }
    v7 = -1073741515;
LABEL_12:
    BaseSetLastNTError(v7);
    v5 = 0LL;
    goto LABEL_7;
  }
  RtlInitUnicodeString(&DestinationString, (PCWSTR)a2);
  v6 = 0;
  v7 = LdrGetDllHandle(0LL, 0LL, &DestinationString, &DllHandle);
  if ( v7 < 0 )
    goto LABEL_12;
  v5 = DllHandle;
LABEL_4:
  if ( (a1 & 2) == 0 )
  {
    v7 = LdrAddRefDll(a1 & 1, v5);
    v5 = DllHandle;
  }
  if ( v7 < 0 )
    goto LABEL_12;
LABEL_7:
  if ( a3 )
    *a3 = v5;
  LOBYTE(v6) = v7 >= 0;
  return v6;
}
