/*
 * XREFs of OpenProcess @ 0x18003DD10
 * Callers:
 *     GetProcessVersion @ 0x18007D0A0 (GetProcessVersion.c)
 * Callees:
 *     BaseSetLastNTError @ 0x180042F70 (BaseSetLastNTError.c)
 */

HANDLE __stdcall OpenProcess(DWORD dwDesiredAccess, BOOL bInheritHandle, DWORD dwProcessId)
{
  NTSTATUS v3; // eax
  _CLIENT_ID v5; // [rsp+20h] [rbp-48h] BYREF
  _OBJECT_ATTRIBUTES v6; // [rsp+30h] [rbp-38h] BYREF
  HANDLE v7; // [rsp+88h] [rbp+20h] BYREF

  v5.UniqueThread = 0LL;
  v6.Length = 48;
  v6.RootDirectory = 0LL;
  v5.UniqueProcess = (HANDLE)(int)dwProcessId;
  v6.Attributes = bInheritHandle ? 2 : 0;
  v6.ObjectName = 0LL;
  *(_OWORD *)&v6.SecurityDescriptor = 0LL;
  v3 = NtOpenProcess(&v7, dwDesiredAccess, &v6, &v5);
  if ( v3 >= 0 )
    return v7;
  BaseSetLastNTError((unsigned int)v3);
  return 0LL;
}
