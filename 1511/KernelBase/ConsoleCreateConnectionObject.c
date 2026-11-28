/*
 * XREFs of ConsoleCreateConnectionObject @ 0x1800599A8
 * Callers:
 *     ConsoleInitialize @ 0x18002C5BC (ConsoleInitialize.c)
 *     ConsoleAllocate @ 0x1800596D8 (ConsoleAllocate.c)
 *     ConsoleAttachOrAllocate @ 0x1800B02E8 (ConsoleAttachOrAllocate.c)
 * Callees:
 *     ConsoleInitializeServerData @ 0x180059BB8 (ConsoleInitializeServerData.c)
 *     __security_check_cookie @ 0x1800799E0 (__security_check_cookie.c)
 *     memcpy_0 @ 0x18007D154 (memcpy_0.c)
 */

__int64 __fastcall ConsoleCreateConnectionObject(HANDLE *a1, void *a2, _BYTE *a3, const void *a4, unsigned __int16 a5)
{
  unsigned int v7; // edi
  unsigned __int8 v8; // bl
  ULONG EaLength; // r15d
  char *Heap; // rax
  char *EaBuffer; // rsi
  char *v12; // rcx
  _BYTE *v13; // rdx
  __int64 v14; // rax
  __int128 v15; // xmm1
  __int128 v16; // xmm0
  __int128 v17; // xmm1
  __int128 v18; // xmm0
  __int128 v19; // xmm1
  __int128 v20; // xmm0
  __int128 v21; // xmm1
  __int64 v22; // rax
  __int128 v23; // xmm1
  __int128 v24; // xmm0
  const WCHAR *v25; // rdx
  NTSTATUS v26; // ebx
  __int64 v28; // rbx
  _UNICODE_STRING DestinationString; // [rsp+70h] [rbp-90h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+80h] [rbp-80h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+B0h] [rbp-50h] BYREF
  _BYTE v34[1344]; // [rsp+C0h] [rbp-40h] BYREF

  ConsoleInitializeServerData(v34);
  v7 = 0;
  if ( a3 )
  {
    v28 = -1LL;
    do
      ++v28;
    while ( a3[v28] );
    v8 = v28 + 1;
  }
  else
  {
    v8 = 0;
  }
  EaLength = 1355;
  if ( a3 )
    EaLength = v8 + a5 + 1364;
  Heap = (char *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, EaLength);
  EaBuffer = Heap;
  if ( !Heap )
    return 3221225626LL;
  *((_WORD *)Heap + 2) = 1536;
  v12 = Heap + 15;
  *(_DWORD *)Heap = 0;
  *((_WORD *)Heap + 3) = 1340;
  v13 = v34;
  strcpy(Heap + 8, "server");
  v14 = 10LL;
  do
  {
    v15 = *((_OWORD *)v13 + 1);
    *(_OWORD *)v12 = *(_OWORD *)v13;
    v16 = *((_OWORD *)v13 + 2);
    *((_OWORD *)v12 + 1) = v15;
    v17 = *((_OWORD *)v13 + 3);
    *((_OWORD *)v12 + 2) = v16;
    v18 = *((_OWORD *)v13 + 4);
    *((_OWORD *)v12 + 3) = v17;
    v19 = *((_OWORD *)v13 + 5);
    *((_OWORD *)v12 + 4) = v18;
    v20 = *((_OWORD *)v13 + 6);
    *((_OWORD *)v12 + 5) = v19;
    v21 = *((_OWORD *)v13 + 7);
    v13 += 128;
    *((_OWORD *)v12 + 6) = v20;
    v12 += 128;
    *((_OWORD *)v12 - 1) = v21;
    --v14;
  }
  while ( v14 );
  v22 = *((_QWORD *)v13 + 6);
  v23 = *((_OWORD *)v13 + 1);
  *(_OWORD *)v12 = *(_OWORD *)v13;
  v24 = *((_OWORD *)v13 + 2);
  *((_OWORD *)v12 + 1) = v23;
  *((_OWORD *)v12 + 2) = v24;
  *((_QWORD *)v12 + 6) = v22;
  *((_DWORD *)v12 + 14) = *((_DWORD *)v13 + 14);
  if ( a3 )
  {
    *(_DWORD *)EaBuffer = 1356;
    EaBuffer[1360] = 0;
    EaBuffer[1361] = v8 - 1;
    *((_WORD *)EaBuffer + 681) = a5;
    *((_DWORD *)EaBuffer + 339) = 0;
    memcpy_0(EaBuffer + 1364, a3, v8);
    memcpy_0(&EaBuffer[v8 + 1364], a4, a5);
  }
  v25 = L"\\Connect";
  if ( !a2 )
    v25 = L"\\Device\\ConDrv\\Connect";
  RtlInitUnicodeString(&DestinationString, v25);
  ObjectAttributes.Length = 48;
  ObjectAttributes.RootDirectory = a2;
  ObjectAttributes.Attributes = 64;
  ObjectAttributes.ObjectName = &DestinationString;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  v26 = NtCreateFile(a1, 0x12019Fu, &ObjectAttributes, &IoStatusBlock, 0LL, 0, 7u, 2u, 0x20u, EaBuffer, EaLength);
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, EaBuffer);
  if ( v26 < 0 )
    return (unsigned int)v26;
  return v7;
}
