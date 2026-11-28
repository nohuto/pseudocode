/*
 * XREFs of Wow64NtCreateKey @ 0x18002ABF8
 * Callers:
 *     BaseRegCreateMultipartKey @ 0x18005FC64 (BaseRegCreateMultipartKey.c)
 *     OpenClassesRootInternal @ 0x180063310 (OpenClassesRootInternal.c)
 *     CreateMultipartUserClassKey @ 0x1800CB230 (CreateMultipartUserClassKey.c)
 *     BaseRegCreateKeyInternal @ 0x1800CC1F8 (BaseRegCreateKeyInternal.c)
 * Callees:
 *     ConstructKernelKeyPath @ 0x18002DF30 (ConstructKernelKeyPath.c)
 *     Wow64pNtOpenKeyInternal @ 0x18002E168 (Wow64pNtOpenKeyInternal.c)
 *     Wow64pNtCreateKeyInternal @ 0x1800CDBC8 (Wow64pNtCreateKeyInternal.c)
 */

__int64 __fastcall Wow64NtCreateKey(
        HANDLE *a1,
        ACCESS_MASK a2,
        _OWORD *a3,
        int a4,
        PUNICODE_STRING Class,
        ULONG CreateOptions,
        HANDLE TransactionHandle,
        PULONG Disposition)
{
  __int128 v9; // xmm1
  HANDLE *v10; // r14
  __int64 result; // rax
  HANDLE v12; // r15
  PULONG v13; // r13
  ULONG v14; // r12d
  NTSTATUS v15; // eax
  int v16; // r9d
  int KeyInternal; // ebx
  NTSTATUS v18; // edi
  PUNICODE_STRING ObjectName; // rax
  USHORT v20; // di
  USHORT Length; // r14
  WCHAR *v22; // rdi
  int v23; // r14d
  __int16 v24; // si
  USHORT v25; // r14
  int KeySetInformation; // [rsp+48h] [rbp-61h] BYREF
  HANDLE KeyHandle; // [rsp+50h] [rbp-59h] BYREF
  PVOID P; // [rsp+58h] [rbp-51h] BYREF
  char v29; // [rsp+60h] [rbp-49h] BYREF
  USHORT v30; // [rsp+62h] [rbp-47h]
  __int16 v31; // [rsp+64h] [rbp-45h]
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+70h] [rbp-39h] BYREF
  USHORT v35; // [rsp+108h] [rbp+5Fh]
  int v36; // [rsp+110h] [rbp+67h] BYREF

  v36 = a4;
  v9 = a3[1];
  *(_OWORD *)&ObjectAttributes.Length = *a3;
  v10 = a1;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = a3[2];
  *(_OWORD *)&ObjectAttributes.ObjectName = v9;
  result = ConstructKernelKeyPath(
             a2,
             (unsigned int)&ObjectAttributes,
             (unsigned int)&KeySetInformation,
             (unsigned int)&v29,
             (__int64)&v36,
             (__int64)&P);
  if ( (int)result < 0 )
    return result;
  v12 = TransactionHandle;
  v13 = Disposition;
  v14 = CreateOptions;
  if ( TransactionHandle )
    v15 = NtCreateKeyTransacted(
            &KeyHandle,
            a2,
            &ObjectAttributes,
            0,
            Class,
            CreateOptions,
            TransactionHandle,
            Disposition);
  else
    v15 = NtCreateKey(&KeyHandle, a2, &ObjectAttributes, 0, Class, CreateOptions, Disposition);
  KeyInternal = v15;
  if ( v15 == -1073741772 && v29 && v31 )
  {
    ObjectName = ObjectAttributes.ObjectName;
    KeyInternal = 0;
    v20 = v30;
    Length = ObjectAttributes.ObjectName->Length;
    v35 = ObjectAttributes.ObjectName->Length;
    if ( v30 )
    {
      ObjectAttributes.ObjectName->Length = v30;
      KeyInternal = Wow64pNtOpenKeyInternal(
                      (unsigned int)&KeyHandle,
                      a2,
                      (unsigned int)&ObjectAttributes,
                      v14,
                      (__int64)v12);
      if ( KeyInternal < 0 )
      {
LABEL_35:
        v10 = a1;
        goto LABEL_5;
      }
      v35 = Length - v20;
      ObjectAttributes.ObjectName->Buffer += (unsigned __int64)v20 >> 1;
      ObjectName = ObjectAttributes.ObjectName;
      ObjectAttributes.RootDirectory = KeyHandle;
    }
    v22 = ObjectName->Buffer + 1;
    v23 = (int)Class;
    v24 = v31 - 2;
    ObjectName->Buffer = v22;
    ObjectAttributes.ObjectName->MaximumLength -= 2;
    while ( v24 )
    {
      do
      {
        if ( *v22 == 92 )
          break;
        ++v22;
        v24 -= 2;
      }
      while ( v24 );
      ObjectAttributes.ObjectName->Length = 2
                                          * ((__int64)(unsigned int)((_DWORD)v22
                                                                   - LODWORD(ObjectAttributes.ObjectName->Buffer)) >> 1);
      KeyInternal = Wow64pNtCreateKeyInternal(
                      (unsigned int)&KeyHandle,
                      a2,
                      (unsigned int)&ObjectAttributes,
                      v16,
                      v23,
                      v14,
                      (__int64)v12,
                      (__int64)v13);
      if ( ObjectAttributes.RootDirectory )
      {
        NtClose(ObjectAttributes.RootDirectory);
        ObjectAttributes.RootDirectory = 0LL;
      }
      if ( KeyInternal < 0 )
        break;
      if ( v24 )
      {
        ++v22;
        v24 -= 2;
      }
      ObjectAttributes.ObjectName->Buffer = v22;
      ObjectAttributes.RootDirectory = KeyHandle;
    }
    v25 = v35 - v31;
    if ( KeyInternal >= 0 )
    {
      if ( v25 )
      {
        ObjectAttributes.ObjectName->Length = v25;
        KeyInternal = Wow64pNtCreateKeyInternal(
                        (unsigned int)&KeyHandle,
                        a2,
                        (unsigned int)&ObjectAttributes,
                        v16,
                        (_DWORD)Class,
                        v14,
                        (__int64)v12,
                        (__int64)v13);
        if ( ObjectAttributes.RootDirectory )
        {
          NtClose(ObjectAttributes.RootDirectory);
          ObjectAttributes.RootDirectory = 0LL;
        }
      }
    }
    goto LABEL_35;
  }
LABEL_5:
  if ( P )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
  if ( KeyInternal >= 0 )
  {
    if ( (_BYTE)v36 )
    {
      if ( KeySetInformation )
      {
        KeySetInformation &= 0xF01u;
        v18 = NtSetInformationKey(KeyHandle, KeySetHandleTagsInformation, &KeySetInformation, 4u);
        if ( v18 < 0 )
        {
          NtClose(KeyHandle);
          return (unsigned int)v18;
        }
      }
    }
    *v10 = KeyHandle;
  }
  return (unsigned int)KeyInternal;
}
