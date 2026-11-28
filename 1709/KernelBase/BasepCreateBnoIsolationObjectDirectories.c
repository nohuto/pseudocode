/*
 * XREFs of BasepCreateBnoIsolationObjectDirectories @ 0x180076538
 * Callers:
 *     CreateProcessInternalW @ 0x18000EC40 (CreateProcessInternalW.c)
 * Callees:
 *     BasepGetNamedObjectDirectoryForToken @ 0x180014970 (BasepGetNamedObjectDirectoryForToken.c)
 *     BasepCreateBnoIsolationSymbolicLinks @ 0x180076698 (BasepCreateBnoIsolationSymbolicLinks.c)
 *     memset_0 @ 0x180087B2D (memset_0.c)
 */

__int64 __fastcall BasepCreateBnoIsolationObjectDirectories(HANDLE TokenHandle, __int64 a2)
{
  HANDLE v4; // rdi
  HANDLE *Heap; // rbx
  unsigned int v6; // r15d
  __int64 v7; // r9
  int NamedObjectDirectoryForToken; // esi
  HANDLE *v10; // rdi
  __int64 v11; // r14
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+40h] [rbp-30h] BYREF
  HANDLE Handle; // [rsp+A0h] [rbp+30h] BYREF
  HANDLE TokenHandlea; // [rsp+A8h] [rbp+38h] BYREF

  ObjectAttributes.Length = 0;
  memset_0(&ObjectAttributes.RootDirectory, 0, 0x28uLL);
  *(_QWORD *)(a2 + 24) = 0LL;
  v4 = 0LL;
  *(_DWORD *)(a2 + 16) = 0;
  Heap = 0LL;
  TokenHandlea = 0LL;
  v6 = 0;
  Handle = 0LL;
  if ( !TokenHandle )
  {
    NamedObjectDirectoryForToken = NtOpenProcessToken((HANDLE)0xFFFFFFFFFFFFFFFFLL, 8u, &TokenHandlea);
    if ( NamedObjectDirectoryForToken < 0 )
      goto LABEL_7;
    TokenHandle = TokenHandlea;
  }
  v6 = 5;
  Heap = (HANDLE *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 0x28uLL);
  if ( !Heap )
  {
    NamedObjectDirectoryForToken = -1073741801;
    goto LABEL_16;
  }
  NamedObjectDirectoryForToken = BasepGetNamedObjectDirectoryForToken(TokenHandle, 1, 0, v7, &Handle);
  if ( NamedObjectDirectoryForToken < 0 )
  {
LABEL_16:
    v4 = Handle;
    goto LABEL_7;
  }
  v4 = Handle;
  ObjectAttributes.RootDirectory = Handle;
  ObjectAttributes.Length = 48;
  ObjectAttributes.Attributes = 128;
  ObjectAttributes.ObjectName = (PUNICODE_STRING)a2;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  NamedObjectDirectoryForToken = NtCreateDirectoryObjectEx(Heap, 0xFu, &ObjectAttributes, 0LL, 1u);
  if ( NamedObjectDirectoryForToken >= 0 )
  {
    NamedObjectDirectoryForToken = BasepCreateBnoIsolationSymbolicLinks(
                                     v4,
                                     (__int64)(Heap + 2),
                                     (__int64)(Heap + 3),
                                     (__int64)(Heap + 4));
    if ( NamedObjectDirectoryForToken >= 0 )
    {
      *(_QWORD *)(a2 + 24) = Heap;
      Heap = 0LL;
      *(_DWORD *)(a2 + 16) = 5;
    }
  }
LABEL_7:
  if ( TokenHandlea )
    NtClose(TokenHandlea);
  if ( v4 )
    NtClose(v4);
  if ( Heap )
  {
    if ( v6 )
    {
      v10 = Heap;
      v11 = v6;
      do
      {
        if ( *v10 )
          NtClose(*v10);
        ++v10;
        --v11;
      }
      while ( v11 );
    }
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Heap);
  }
  return (unsigned int)NamedObjectDirectoryForToken;
}
