/*
 * XREFs of OpenProcess @ 0x18001E810
 * Callers:
 *     GetProcessVersion @ 0x180057570 (GetProcessVersion.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18001CA30 (BaseSetLastNTError.c)
 */

HANDLE __stdcall OpenProcess(DWORD dwDesiredAccess, BOOL bInheritHandle, DWORD dwProcessId)
{
  ULONG v3; // eax
  int v4; // eax
  _CLIENT_ID v6; // [rsp+20h] [rbp-48h] BYREF
  _OBJECT_ATTRIBUTES v7; // [rsp+30h] [rbp-38h] BYREF
  HANDLE v8; // [rsp+88h] [rbp+20h] BYREF

  v6.UniqueProcess = (HANDLE)(int)dwProcessId;
  v3 = 0;
  v7.Length = 48;
  v7.RootDirectory = 0LL;
  if ( bInheritHandle )
    v3 = 2;
  v6.UniqueThread = 0LL;
  v7.Attributes = v3;
  v7.ObjectName = 0LL;
  *(_OWORD *)&v7.SecurityDescriptor = 0LL;
  v4 = NtOpenProcess(&v8, dwDesiredAccess, &v7, &v6);
  if ( v4 >= 0 )
    return v8;
  BaseSetLastNTError(v4);
  return 0LL;
}
