/*
 * XREFs of Wow64NtCreateKey @ 0x18003CFA0
 * Callers:
 *     OpenClassesRootInternal @ 0x18001F9C8 (OpenClassesRootInternal.c)
 *     LocalBaseRegCreateKey @ 0x18003BCE0 (LocalBaseRegCreateKey.c)
 *     BaseRegCreateMultipartKey @ 0x180062438 (BaseRegCreateMultipartKey.c)
 *     CreateMultipartUserClassKey @ 0x1800EA258 (CreateMultipartUserClassKey.c)
 * Callees:
 *     ConstructKernelKeyPath @ 0x1800402E0 (ConstructKernelKeyPath.c)
 *     Wow64pNtCreateKeyInternal @ 0x1800EAC98 (Wow64pNtCreateKeyInternal.c)
 */

__int64 __fastcall Wow64NtCreateKey(
        HANDLE *a1,
        ACCESS_MASK a2,
        _OWORD *a3,
        int a4,
        PUNICODE_STRING Class,
        ULONG OpenOptions,
        HANDLE TransactionHandle,
        PULONG Disposition)
{
  __int128 v9; // xmm1
  HANDLE *v10; // rsi
  __int64 result; // rax
  HANDLE v12; // r15
  ULONG v13; // r12d
  NTSTATUS v14; // eax
  int v15; // r9d
  int KeyInternal; // ebx
  NTSTATUS v17; // edi
  __int16 v18; // si
  PUNICODE_STRING ObjectName; // rax
  USHORT v20; // di
  USHORT Length; // r14
  NTSTATUS v22; // eax
  PULONG v23; // r14
  WCHAR *v24; // rdi
  __int16 v25; // si
  USHORT v26; // r14
  int KeySetInformation; // [rsp+48h] [rbp-59h] BYREF
  HANDLE KeyHandle; // [rsp+50h] [rbp-51h] BYREF
  PVOID P; // [rsp+58h] [rbp-49h] BYREF
  char v30; // [rsp+60h] [rbp-41h] BYREF
  USHORT v31; // [rsp+62h] [rbp-3Fh]
  __int16 v32; // [rsp+64h] [rbp-3Dh]
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+70h] [rbp-31h] BYREF
  USHORT v35; // [rsp+F8h] [rbp+57h]
  int v36; // [rsp+100h] [rbp+5Fh] BYREF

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
             (unsigned int)&v30,
             (__int64)&v36,
             (__int64)&P);
  if ( (int)result < 0 )
    return result;
  v12 = TransactionHandle;
  v13 = OpenOptions;
  if ( TransactionHandle )
    v14 = NtCreateKeyTransacted(
            &KeyHandle,
            a2,
            &ObjectAttributes,
            0,
            Class,
            OpenOptions,
            TransactionHandle,
            Disposition);
  else
    v14 = NtCreateKey(&KeyHandle, a2, &ObjectAttributes, 0, Class, OpenOptions, Disposition);
  KeyInternal = v14;
  if ( v14 == -1073741772 && v30 )
  {
    v18 = v32;
    if ( v32 )
    {
      ObjectName = ObjectAttributes.ObjectName;
      KeyInternal = 0;
      v20 = v31;
      Length = ObjectAttributes.ObjectName->Length;
      v35 = ObjectAttributes.ObjectName->Length;
      if ( !v31 )
        goto LABEL_25;
      ObjectAttributes.ObjectName->Length = v31;
      if ( v12 )
        v22 = NtOpenKeyTransactedEx(&KeyHandle, a2, &ObjectAttributes, v13, v12);
      else
        v22 = NtOpenKeyEx(&KeyHandle, a2, &ObjectAttributes, v13);
      KeyInternal = v22;
      if ( v22 >= 0 )
      {
        v35 = Length - v20;
        ObjectAttributes.ObjectName->Buffer += (unsigned __int64)v20 >> 1;
        ObjectAttributes.RootDirectory = KeyHandle;
        ObjectName = ObjectAttributes.ObjectName;
LABEL_25:
        v23 = Disposition;
        v24 = ObjectName->Buffer + 1;
        ObjectName->Buffer = v24;
        v25 = v18 - 2;
        ObjectAttributes.ObjectName->MaximumLength -= 2;
        while ( v25 )
        {
          do
          {
            if ( *v24 == 92 )
              break;
            ++v24;
            v25 -= 2;
          }
          while ( v25 );
          ObjectAttributes.ObjectName->Length = 2
                                              * ((__int64)(unsigned int)((_DWORD)v24
                                                                       - LODWORD(ObjectAttributes.ObjectName->Buffer)) >> 1);
          KeyInternal = Wow64pNtCreateKeyInternal(
                          (unsigned int)&KeyHandle,
                          a2,
                          (unsigned int)&ObjectAttributes,
                          v15,
                          (_DWORD)Class,
                          v13,
                          (__int64)v12,
                          (__int64)v23);
          if ( ObjectAttributes.RootDirectory )
          {
            NtClose(ObjectAttributes.RootDirectory);
            ObjectAttributes.RootDirectory = 0LL;
          }
          if ( KeyInternal < 0 )
            break;
          if ( v25 )
          {
            ++v24;
            v25 -= 2;
          }
          ObjectAttributes.ObjectName->Buffer = v24;
          ObjectAttributes.RootDirectory = KeyHandle;
        }
        v26 = v35 - v32;
        if ( KeyInternal >= 0 )
        {
          if ( v26 )
          {
            ObjectAttributes.ObjectName->Length = v26;
            KeyInternal = Wow64pNtCreateKeyInternal(
                            (unsigned int)&KeyHandle,
                            a2,
                            (unsigned int)&ObjectAttributes,
                            v15,
                            (_DWORD)Class,
                            v13,
                            (__int64)v12,
                            (__int64)Disposition);
            if ( ObjectAttributes.RootDirectory )
            {
              NtClose(ObjectAttributes.RootDirectory);
              ObjectAttributes.RootDirectory = 0LL;
            }
          }
        }
      }
    }
    v10 = a1;
  }
  if ( P )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
  if ( KeyInternal >= 0 )
  {
    if ( (_BYTE)v36 )
    {
      if ( KeySetInformation )
      {
        KeySetInformation &= 0xF01u;
        v17 = NtSetInformationKey(KeyHandle, KeySetHandleTagsInformation, &KeySetInformation, 4u);
        if ( v17 < 0 )
        {
          NtClose(KeyHandle);
          return (unsigned int)v17;
        }
      }
    }
    *v10 = KeyHandle;
  }
  return (unsigned int)KeyInternal;
}
