/*
 * XREFs of BaseGetNamedObjectDirectory @ 0x180012E40
 * Callers:
 *     OpenEventW @ 0x180012A50 (OpenEventW.c)
 *     OpenFileMappingW @ 0x180012B20 (OpenFileMappingW.c)
 *     BaseFormatObjectAttributes @ 0x180012C50 (BaseFormatObjectAttributes.c)
 *     OpenSemaphoreW @ 0x180013080 (OpenSemaphoreW.c)
 *     OpenMutexW @ 0x1800150D0 (OpenMutexW.c)
 *     OpenWaitableTimerW @ 0x1800E2B00 (OpenWaitableTimerW.c)
 * Callees:
 *     BasepGetNamedObjectDirectoryForToken @ 0x180014970 (BasepGetNamedObjectDirectoryForToken.c)
 */

__int64 __fastcall BaseGetNamedObjectDirectory(_QWORD *a1)
{
  int v3; // r14d
  NTSTATUS NamedObjectDirectoryForToken; // esi
  bool v5; // cf
  void *v6; // rdi
  HANDLE v7; // rcx
  __int64 v8; // [rsp+70h] [rbp+38h] BYREF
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
  v8 = 0LL;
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
    || (NamedObjectDirectoryForToken = BasepGetNamedObjectDirectoryForToken(TokenHandle, (__int64)&v8),
        NamedObjectDirectoryForToken < 0) )
  {
LABEL_14:
    v6 = (void *)v8;
    goto LABEL_8;
  }
  v5 = _InterlockedCompareExchange64(&BaseNamedObjectDirectory, v8, 0LL) != 0;
  *a1 = BaseNamedObjectDirectory;
  v6 = (void *)(v8 & -(__int64)v5);
LABEL_8:
  v7 = Handle;
  if ( Handle )
  {
    if ( v3 )
    {
      NtSetInformationThread((HANDLE)0xFFFFFFFFFFFFFFFELL, ThreadImpersonationToken, &Handle, 8u);
      v7 = Handle;
    }
    NtClose(v7);
  }
  if ( TokenHandle )
    NtClose(TokenHandle);
  if ( v6 )
    NtClose(v6);
  return (unsigned int)NamedObjectDirectoryForToken;
}
