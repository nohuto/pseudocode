/*
 * XREFs of NtfsEnumOnMountToDeleteWorker @ 0x1C0146050
 * Callers:
 *     <none>
 * Callees:
 *     memset @ 0x1C0027A80 (memset.c)
 *     WPP_SF_qxD @ 0x1C0036BC4 (WPP_SF_qxD.c)
 *     WPP_SF_qqDZ @ 0x1C003C37C (WPP_SF_qqDZ.c)
 */

void __fastcall NtfsEnumOnMountToDeleteWorker(__int64 a1)
{
  const UNICODE_STRING *v1; // r14
  BOOLEAN v3; // r13
  unsigned int v4; // eax
  SIZE_T v5; // r12
  unsigned int *v6; // rdi
  NTSTATUS v7; // esi
  size_t v8; // rsi
  NTSTATUS v9; // esi
  NTSTATUS v10; // r10d
  unsigned int *v11; // rsi
  NTSTATUS v12; // r15d
  NTSTATUS v13; // r8d
  __int64 v14; // rax
  ULONG FileAttributes[2]; // [rsp+28h] [rbp-D8h]
  ULONG FileAttributesa[2]; // [rsp+28h] [rbp-D8h]
  _UNICODE_STRING Destination; // [rsp+80h] [rbp-80h] BYREF
  __int64 v18; // [rsp+90h] [rbp-70h]
  __int64 i; // [rsp+98h] [rbp-68h]
  UNICODE_STRING String2; // [rsp+A0h] [rbp-60h] BYREF
  HANDLE Handle; // [rsp+B0h] [rbp-50h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+B8h] [rbp-48h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+C8h] [rbp-38h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+D8h] [rbp-28h] BYREF
  _OBJECT_ATTRIBUTES v25; // [rsp+108h] [rbp+8h] BYREF
  HANDLE FileHandle; // [rsp+190h] [rbp+90h] BYREF
  unsigned int *PoolWithTag; // [rsp+198h] [rbp+98h]

  v1 = *(const UNICODE_STRING **)(a1 + 64);
  *(_DWORD *)(a1 + 4) |= 0x200u;
  v3 = 1;
  v4 = v1[491].Length + 36;
  Destination.Length = 0;
  Destination.MaximumLength = v4;
  Destination.Buffer = (PWCH)ExAllocatePoolWithTag(PagedPool, v4, 0x6646744Eu);
  if ( Destination.Buffer )
  {
    RtlAppendUnicodeStringToString(&Destination, v1 + 491);
    RtlAppendUnicodeStringToString(&Destination, &stru_1C0054440);
    RtlAppendUnicodeToString(&Destination, L"\\");
    RtlInitUnicodeString(&DestinationString, L".");
    LODWORD(v5) = 320;
    v18 = 320LL;
    PoolWithTag = (unsigned int *)ExAllocatePoolWithTag(PagedPool, 0x140uLL, 0x6646744Eu);
    v6 = PoolWithTag;
    if ( PoolWithTag )
    {
      ObjectAttributes.Length = 48;
      ObjectAttributes.RootDirectory = 0LL;
      ObjectAttributes.Attributes = 576;
      ObjectAttributes.ObjectName = &Destination;
      *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
      v7 = IoCreateFileSpecifyDeviceObjectHint(
             &FileHandle,
             0x100001u,
             &ObjectAttributes,
             &IoStatusBlock,
             0LL,
             0x14u,
             7u,
             1u,
             0x21u,
             0LL,
             0,
             CreateFileTypeNone,
             0LL,
             0x101u,
             (PVOID)&v1[-21]);
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (*(_DWORD *)(a1 + 12) & 0x100000) == 0 )
      {
        WPP_SF_qqDZ(*((_QWORD *)WPP_GLOBAL_Control + 3));
      }
      if ( v7 >= 0 )
      {
        v8 = 320LL;
        for ( i = 320LL; ; v8 = i )
        {
          while ( 1 )
          {
            memset(v6, 0, v8);
            v9 = ZwQueryDirectoryFile(
                   FileHandle,
                   0LL,
                   0LL,
                   0LL,
                   &IoStatusBlock,
                   v6,
                   v5,
                   FileNamesInformation,
                   0,
                   0LL,
                   v3);
            if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
              && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 1) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
              && (*(_DWORD *)(a1 + 12) & 0x100000) == 0 )
            {
              FileAttributes[0] = v9;
              WPP_SF_qxD(
                *((_QWORD *)WPP_GLOBAL_Control + 3),
                0x38u,
                (__int64)&WPP_9f7e05d4e9543ed4d55acf901fbf2966_Traceguids,
                v1,
                KeGetCurrentThread(),
                *(_QWORD *)FileAttributes);
            }
            if ( v9 != -2147483643 )
              break;
            ExFreePoolWithTag(v6, 0);
            v5 = (unsigned int)(2 * v5);
            v18 = v5;
            i = v5;
            v8 = v5;
            PoolWithTag = (unsigned int *)ExAllocatePoolWithTag(PagedPool, v5, 0x6646744Eu);
            v6 = PoolWithTag;
            if ( !PoolWithTag )
              goto LABEL_17;
          }
          if ( v9 < 0 )
            break;
          v11 = v6;
          do
          {
            String2.Buffer = (PWCH)(v11 + 3);
            String2.MaximumLength = *((_WORD *)v11 + 4);
            String2.Length = *((_WORD *)v11 + 4);
            if ( !RtlPrefixUnicodeString(&DestinationString, &String2, 1u) )
            {
              v25.RootDirectory = FileHandle;
              v25.Length = 48;
              v25.Attributes = 576;
              v25.ObjectName = &String2;
              *(_OWORD *)&v25.SecurityDescriptor = 0LL;
              v12 = IoCreateFileSpecifyDeviceObjectHint(
                      &Handle,
                      0x10000u,
                      &v25,
                      &IoStatusBlock,
                      0LL,
                      0x80u,
                      7u,
                      1u,
                      0x1020u,
                      0LL,
                      0,
                      CreateFileTypeNone,
                      0LL,
                      0x101u,
                      (PVOID)&v1[-21]);
              if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 1) != 0
                && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
                && (*(_DWORD *)(a1 + 12) & 0x100000) == 0 )
              {
                WPP_SF_qqDZ(*((_QWORD *)WPP_GLOBAL_Control + 3));
              }
              if ( v12 >= 0 )
              {
                v13 = ZwClose(Handle);
                if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                  && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 1) != 0
                  && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
                  && (*(_DWORD *)(a1 + 12) & 0x100000) == 0 )
                {
                  FileAttributesa[0] = v13;
                  WPP_SF_qxD(
                    *((_QWORD *)WPP_GLOBAL_Control + 3),
                    0x3Au,
                    (__int64)&WPP_9f7e05d4e9543ed4d55acf901fbf2966_Traceguids,
                    v1,
                    KeGetCurrentThread(),
                    *(_QWORD *)FileAttributesa);
                }
              }
            }
            v14 = *v11;
            v11 = (unsigned int *)((char *)v11 + v14);
          }
          while ( (_DWORD)v14 );
          v6 = PoolWithTag;
          LODWORD(v5) = v18;
          v3 = 0;
        }
LABEL_17:
        v10 = ZwClose(FileHandle);
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 1) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
          && (*(_DWORD *)(a1 + 12) & 0x100000) == 0 )
        {
          FileAttributes[0] = v10;
          WPP_SF_qxD(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            0x3Bu,
            (__int64)&WPP_9f7e05d4e9543ed4d55acf901fbf2966_Traceguids,
            v1,
            KeGetCurrentThread(),
            *(_QWORD *)FileAttributes);
        }
      }
    }
    if ( Destination.Buffer )
      ExFreePoolWithTag(Destination.Buffer, 0);
    if ( v6 )
      ExFreePoolWithTag(v6, 0);
  }
}
