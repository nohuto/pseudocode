/*
 * XREFs of BaseGetNamedObjectDirectory @ 0x180038590
 * Callers:
 *     OpenEventW @ 0x180037020 (OpenEventW.c)
 *     BaseFormatObjectAttributes @ 0x1800383A0 (BaseFormatObjectAttributes.c)
 *     OutputDebugStringA @ 0x180038690 (OutputDebugStringA.c)
 *     OpenSemaphoreW @ 0x1800655C0 (OpenSemaphoreW.c)
 *     OpenMutexW @ 0x180067C00 (OpenMutexW.c)
 *     OpenWaitableTimerW @ 0x1800D9A70 (OpenWaitableTimerW.c)
 * Callees:
 *     BasepGetNamedObjectDirectoryForToken @ 0x18000A230 (BasepGetNamedObjectDirectoryForToken.c)
 */

__int64 __fastcall BaseGetNamedObjectDirectory(_QWORD *a1)
{
  int v3; // r14d
  int NamedObjectDirectoryForToken; // esi
  __int64 v5; // r9
  bool v6; // cf
  void *v7; // rdi
  HANDLE v8; // rcx
  __int64 v9; // [rsp+70h] [rbp+38h] BYREF
  HANDLE Handle; // [rsp+78h] [rbp+40h] BYREF
  HANDLE TokenHandle; // [rsp+80h] [rbp+48h] BYREF
  __int64 ThreadInformation; // [rsp+88h] [rbp+50h] BYREF

  if ( !a1 )
    return 3221225485LL;
  if ( BaseNamedObjectDirectory )
  {
    *a1 = BaseNamedObjectDirectory;
    return 0LL;
  }
  *a1 = 0LL;
  v3 = 0;
  TokenHandle = 0LL;
  Handle = 0LL;
  v9 = 0LL;
  if ( NtCurrentTeb()->IsImpersonating )
  {
    NamedObjectDirectoryForToken = NtOpenThreadToken((HANDLE)0xFFFFFFFFFFFFFFFELL, 4u, 1u, &Handle);
    if ( NamedObjectDirectoryForToken < 0 )
      goto LABEL_14;
    ThreadInformation = 0LL;
    NamedObjectDirectoryForToken = NtSetInformationThread(
                                     (HANDLE)0xFFFFFFFFFFFFFFFELL,
                                     ThreadImpersonationToken,
                                     &ThreadInformation,
                                     8u);
    if ( NamedObjectDirectoryForToken < 0 )
      goto LABEL_14;
    v3 = 1;
  }
  NamedObjectDirectoryForToken = NtOpenProcessToken((HANDLE)0xFFFFFFFFFFFFFFFFLL, 8u, &TokenHandle);
  if ( NamedObjectDirectoryForToken < 0
    || (NamedObjectDirectoryForToken = BasepGetNamedObjectDirectoryForToken(TokenHandle, 0, 1, v5, &v9),
        NamedObjectDirectoryForToken < 0) )
  {
LABEL_14:
    v7 = (void *)v9;
    goto LABEL_8;
  }
  v6 = _InterlockedCompareExchange64(&BaseNamedObjectDirectory, v9, 0LL) != 0;
  *a1 = BaseNamedObjectDirectory;
  v7 = (void *)(v9 & -(__int64)v6);
LABEL_8:
  v8 = Handle;
  if ( Handle )
  {
    if ( v3 )
    {
      NtSetInformationThread((HANDLE)0xFFFFFFFFFFFFFFFELL, ThreadImpersonationToken, &Handle, 8u);
      v8 = Handle;
    }
    NtClose(v8);
  }
  if ( TokenHandle )
    NtClose(TokenHandle);
  if ( v7 )
    NtClose(v7);
  return (unsigned int)NamedObjectDirectoryForToken;
}
