/*
 * XREFs of BasepCreateBnoIsolationSymbolicLinks @ 0x1800D8C28
 * Callers:
 *     BasepCreateBnoIsolationObjectDirectories @ 0x1800D8A6C (BasepCreateBnoIsolationObjectDirectories.c)
 * Callees:
 *     RtlStringCchPrintfW @ 0x18000B9BC (RtlStringCchPrintfW.c)
 *     __security_check_cookie @ 0x180086370 (__security_check_cookie.c)
 *     memset_0 @ 0x18008924E (memset_0.c)
 */

__int64 __fastcall BasepCreateBnoIsolationSymbolicLinks(
        HANDLE Handle,
        void *a2,
        __int64 a3,
        HANDLE *a4,
        HANDLE *a5,
        _QWORD *a6,
        _QWORD *a7)
{
  PVOID Heap; // rdi
  _BYTE *v12; // rsi
  NTSTATUS v13; // eax
  int v14; // ebx
  __int64 v15; // rax
  HANDLE *v16; // rcx
  HANDLE v17; // rax
  HANDLE v18; // rax
  ULONG ObjectInformationLength; // [rsp+30h] [rbp-D0h] BYREF
  HANDLE Handlea; // [rsp+38h] [rbp-C8h] BYREF
  HANDLE SymbolicLinkHandle; // [rsp+40h] [rbp-C0h] BYREF
  HANDLE v23; // [rsp+48h] [rbp-B8h] BYREF
  HANDLE v24; // [rsp+50h] [rbp-B0h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+58h] [rbp-A8h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+88h] [rbp-78h] BYREF
  HANDLE *v27; // [rsp+98h] [rbp-68h]
  _QWORD *v28; // [rsp+A0h] [rbp-60h]
  _QWORD *v29; // [rsp+A8h] [rbp-58h]
  WCHAR SourceString[392]; // [rsp+B0h] [rbp-50h] BYREF
  _BYTE ObjectInformation[528]; // [rsp+3C0h] [rbp+2C0h] BYREF

  ObjectAttributes.Length = 0;
  v27 = a5;
  v28 = a6;
  v29 = a7;
  memset_0(&ObjectAttributes.RootDirectory, 0, 0x28uLL);
  *a4 = 0LL;
  *a5 = 0LL;
  *a6 = 0LL;
  Heap = 0LL;
  *a7 = 0LL;
  v12 = ObjectInformation;
  Handlea = 0LL;
  SymbolicLinkHandle = 0LL;
  v23 = 0LL;
  v24 = 0LL;
  v13 = NtQueryObject(Handle, ObjectNameInformation, ObjectInformation, 0x210u, &ObjectInformationLength);
  v14 = v13;
  if ( v13 >= 0 )
  {
LABEL_7:
    ObjectAttributes.Length = 48;
    ObjectAttributes.ObjectName = (PUNICODE_STRING)&unk_180165DA8;
    ObjectAttributes.RootDirectory = a2;
    ObjectAttributes.Attributes = 130;
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    v14 = NtCreateSymbolicLinkObject(&SymbolicLinkHandle, 0xF0001u, &ObjectAttributes, (PUNICODE_STRING)&stru_180165D88);
    if ( v14 >= 0 )
    {
      v15 = *(_QWORD *)(a3 + 8);
      SourceString[0] = 0;
      v14 = RtlStringCchPrintfW(SourceString, 392LL, L"%ws\\%ws", *((_QWORD *)v12 + 1), v15);
      if ( v14 >= 0 )
      {
        RtlInitUnicodeString(&DestinationString, SourceString);
        ObjectAttributes.RootDirectory = a2;
        ObjectAttributes.ObjectName = (PUNICODE_STRING)&unk_180165D98;
        ObjectAttributes.Attributes = 130;
        ObjectAttributes.Length = 48;
        *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
        v14 = NtCreateSymbolicLinkObject(&Handlea, 0xF0001u, &ObjectAttributes, &DestinationString);
        if ( v14 >= 0 )
        {
          SourceString[0] = 0;
          v14 = RtlStringCchPrintfW(SourceString, 392LL, L"%ws\\%ws", *((_QWORD *)v12 + 1), L"Session");
          if ( v14 >= 0 )
          {
            RtlInitUnicodeString(&DestinationString, SourceString);
            ObjectAttributes.Length = 48;
            ObjectAttributes.ObjectName = (PUNICODE_STRING)&unk_180165D68;
            ObjectAttributes.RootDirectory = a2;
            ObjectAttributes.Attributes = 130;
            *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
            v14 = NtCreateSymbolicLinkObject(&v23, 0xF0001u, &ObjectAttributes, &DestinationString);
            if ( v14 >= 0 )
            {
              SourceString[0] = 0;
              v14 = RtlStringCchPrintfW(
                      SourceString,
                      392LL,
                      L"%ws\\%ws",
                      *((_QWORD *)v12 + 1),
                      L"AppContainerNamedObjects");
              if ( v14 >= 0 )
              {
                RtlInitUnicodeString(&DestinationString, SourceString);
                ObjectAttributes.Length = 48;
                ObjectAttributes.ObjectName = (PUNICODE_STRING)L"02";
                ObjectAttributes.RootDirectory = a2;
                ObjectAttributes.Attributes = 130;
                *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
                v14 = NtCreateSymbolicLinkObject(&v24, 0xF0001u, &ObjectAttributes, &DestinationString);
                if ( v14 >= 0 )
                {
                  v16 = v27;
                  *a4 = Handlea;
                  Handlea = 0LL;
                  *v16 = SymbolicLinkHandle;
                  v17 = v23;
                  SymbolicLinkHandle = 0LL;
                  v23 = 0LL;
                  *v28 = v17;
                  v18 = v24;
                  v24 = 0LL;
                  *v29 = v18;
                }
              }
            }
          }
        }
      }
    }
    goto LABEL_15;
  }
  if ( v13 != -1073741820 )
    goto LABEL_17;
  Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, ObjectInformationLength);
  if ( !Heap )
  {
    v14 = -1073741801;
    goto LABEL_17;
  }
  v14 = NtQueryObject(Handle, ObjectNameInformation, Heap, ObjectInformationLength, &ObjectInformationLength);
  if ( v14 >= 0 )
  {
    v12 = Heap;
    goto LABEL_7;
  }
LABEL_15:
  if ( Heap )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Heap);
LABEL_17:
  if ( Handlea )
    NtClose(Handlea);
  if ( SymbolicLinkHandle )
    NtClose(SymbolicLinkHandle);
  if ( v23 )
    NtClose(v23);
  if ( v24 )
    NtClose(v24);
  return (unsigned int)v14;
}
