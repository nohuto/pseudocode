/*
 * XREFs of BasepMoveFileDelayed @ 0x180077A6C
 * Callers:
 *     MoveFileWithProgressTransactedW @ 0x1800450B0 (MoveFileWithProgressTransactedW.c)
 * Callees:
 *     RtlStringCchPrintfW @ 0x180019670 (RtlStringCchPrintfW.c)
 *     __security_check_cookie @ 0x180079C10 (__security_check_cookie.c)
 *     memcpy_0 @ 0x18007D664 (memcpy_0.c)
 *     BasepOpenPendingRenameMutex @ 0x18009E2B0 (BasepOpenPendingRenameMutex.c)
 *     BasepRegistryAppendString @ 0x18009E324 (BasepRegistryAppendString.c)
 */

NTSTATUS __fastcall BasepMoveFileDelayed(const void **a1, void *a2, unsigned int a3, int a4, HANDLE TransactionHandle)
{
  const WCHAR *v7; // rdx
  WCHAR *v8; // rdx
  NTSTATUS result; // eax
  const void **v10; // rsi
  unsigned int v11; // r15d
  char *Heap; // rax
  char *v13; // r14
  int appended; // ebx
  char *v15; // rbx
  int v16; // r13d
  HANDLE v17; // rsi
  PULONG Disposition; // [rsp+30h] [rbp-D0h]
  HANDLE KeyHandle; // [rsp+48h] [rbp-B8h] BYREF
  HANDLE Handle; // [rsp+50h] [rbp-B0h] BYREF
  int v21; // [rsp+58h] [rbp-A8h]
  _UNICODE_STRING DestinationString; // [rsp+60h] [rbp-A0h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+70h] [rbp-90h] BYREF
  _UNICODE_STRING ValueName; // [rsp+A0h] [rbp-60h] BYREF
  WCHAR SourceString[64]; // [rsp+B0h] [rbp-50h] BYREF

  Handle = a2;
  v21 = a4;
  RtlInitUnicodeString(
    &DestinationString,
    L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\StateSeparation\\Policy");
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.ObjectName = &DestinationString;
  ObjectAttributes.Attributes = 64;
  ObjectAttributes.Length = 48;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  if ( NtOpenKey(&KeyHandle, 0x20019u, &ObjectAttributes) >= 0 )
  {
    NtClose(KeyHandle);
    v7 = L"\\Registry\\Machine\\Xbox\\Session Manager";
  }
  else
  {
    v7 = L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\Session Manager";
  }
  RtlInitUnicodeString(&DestinationString, v7);
  if ( a3 == 1 )
  {
    v8 = L"PendingFileRenameOperations";
  }
  else
  {
    RtlStringCchPrintfW(SourceString, 64LL, L"PendingFileRenameOperations%d", a3);
    v8 = SourceString;
  }
  RtlInitUnicodeString(&ValueName, v8);
  ObjectAttributes.Length = 48;
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.Attributes = 192;
  ObjectAttributes.ObjectName = &DestinationString;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  if ( TransactionHandle )
    result = NtCreateKeyTransacted(&KeyHandle, 0xC0000000, &ObjectAttributes, 0, 0LL, 0, TransactionHandle, 0LL);
  else
    result = NtCreateKey(&KeyHandle, 0xC0000000, &ObjectAttributes, 0, 0LL, 0, 0LL);
  if ( result == -1073741790 )
  {
    if ( TransactionHandle )
      result = NtCreateKeyTransacted(&KeyHandle, 0xC0000000, &ObjectAttributes, 0, 0LL, 4u, TransactionHandle, 0LL);
    else
      result = NtCreateKey(&KeyHandle, 0xC0000000, &ObjectAttributes, 0, 0LL, 4u, 0LL);
  }
  if ( result >= 0 )
  {
    v10 = (const void **)Handle;
    v11 = *(unsigned __int16 *)a1 + *(unsigned __int16 *)Handle + 6;
    Heap = (char *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, v11);
    v13 = Heap;
    if ( Heap )
    {
      memcpy_0(Heap, a1[1], *(unsigned __int16 *)a1);
      v15 = &v13[*(unsigned __int16 *)a1];
      *(_WORD *)v15 = 0;
      memcpy_0(v15 + 2, v10[1], *(unsigned __int16 *)v10);
      *(_DWORD *)&v15[*(unsigned __int16 *)v10 + 2] = 0;
      appended = BasepOpenPendingRenameMutex(&Handle);
      if ( appended >= 0 )
      {
        v16 = v21;
        v17 = Handle;
        NtWaitForSingleObject(Handle, 0, 0LL);
        LODWORD(Disposition) = v11;
        appended = BasepRegistryAppendString(KeyHandle, &ValueName, 0, v13, (size_t)Disposition, v16);
        NtReleaseMutant(v17, 0LL);
        if ( appended == -1073741789 )
          appended = -1073741823;
        NtClose(v17);
      }
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v13);
    }
    else
    {
      appended = -1073741670;
    }
    NtClose(KeyHandle);
    return appended;
  }
  return result;
}
