/*
 * XREFs of BasepTransferEncryption @ 0x18009D36C
 * Callers:
 *     ReplaceFileExInternal @ 0x1800463E0 (ReplaceFileExInternal.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18002F300 (BaseSetLastNTError.c)
 *     IsEfsClientQueryProtectorsPresent @ 0x18007C080 (IsEfsClientQueryProtectorsPresent.c)
 *     BasepCopyEfsDescriptorProtector @ 0x18009C28C (BasepCopyEfsDescriptorProtector.c)
 */

__int64 __fastcall BasepTransferEncryption(
        PHANDLE FileHandle,
        POBJECT_ATTRIBUTES ObjectAttributes,
        __int64 a3,
        __int64 a4,
        __int16 a5,
        int a6,
        char a7)
{
  unsigned int v7; // ebx
  int v12; // esi
  ULONG v13; // ecx
  int EncryptedFileVersion; // eax
  unsigned int v15; // eax
  int v16; // r8d
  int v17; // eax
  int v19; // [rsp+30h] [rbp-48h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+38h] [rbp-40h] BYREF

  v7 = 0;
  v19 = 5;
  if ( a6 == -1 )
  {
    if ( (a5 & 0x4000) == 0 )
      return 1;
    v12 = 0;
  }
  else
  {
    v12 = a6 & 0x4000;
  }
  if ( (a5 & 0x4000) == 0 )
    return 1;
  NtClose(*FileHandle);
  *FileHandle = (HANDLE)-1LL;
  if ( IsEfsClientQueryProtectorsPresent() )
  {
    EncryptedFileVersion = EfsClientGetEncryptedFileVersion(a3, &v19, 0LL);
    if ( EncryptedFileVersion && (a7 & 1) == 0 )
      goto LABEL_12;
LABEL_13:
    v15 = v19 - 5;
    if ( v12 )
    {
      if ( v15 > 1 )
        goto LABEL_15;
      v16 = 1;
    }
    else
    {
      if ( v15 > 1 )
      {
LABEL_15:
        EncryptedFileVersion = 50;
        goto LABEL_18;
      }
      v16 = 0;
    }
    EncryptedFileVersion = BasepCopyEfsDescriptorProtector(a3, a4, v16);
    if ( !EncryptedFileVersion )
      goto LABEL_19;
LABEL_18:
    if ( (a7 & 1) != 0 )
    {
LABEL_19:
      v17 = NtOpenFile(FileHandle, 0xC0150000, ObjectAttributes, &IoStatusBlock, 0, 0x60u);
      if ( v17 == -1073741790 )
      {
        if ( (a7 & 1) == 0
          || (v17 = NtOpenFile(FileHandle, 0x80150000, ObjectAttributes, &IoStatusBlock, 0, 0x60u), v17 == -1073741790) )
        {
          if ( (a7 & 1) == 0 )
          {
LABEL_25:
            BaseSetLastNTError(v17);
            return v7;
          }
          v17 = NtOpenFile(FileHandle, 0x80110000, ObjectAttributes, &IoStatusBlock, 0, 0x60u);
        }
      }
      if ( v17 < 0 )
        goto LABEL_25;
      return 1;
    }
LABEL_12:
    v13 = EncryptedFileVersion;
    goto LABEL_9;
  }
  if ( (a7 & 1) != 0 )
    goto LABEL_13;
  v13 = 50;
LABEL_9:
  RtlSetLastWin32Error(v13);
  return v7;
}
