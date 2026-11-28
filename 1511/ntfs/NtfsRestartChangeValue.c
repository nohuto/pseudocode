/*
 * XREFs of NtfsRestartChangeValue @ 0x1C00B340C
 * Callers:
 *     NtfsSetVolumeInformationFlags @ 0x1C00219D8 (NtfsSetVolumeInformationFlags.c)
 *     NtfsEncryptStream @ 0x1C003BF54 (NtfsEncryptStream.c)
 *     NtfsUpdateRepairConfigurationFlags @ 0x1C0043C80 (NtfsUpdateRepairConfigurationFlags.c)
 *     DoAction @ 0x1C0090C6C (DoAction.c)
 *     NtOfsPutData @ 0x1C00AA544 (NtOfsPutData.c)
 *     NtfsChangeAttributeValue @ 0x1C00B5B84 (NtfsChangeAttributeValue.c)
 *     NtfsChangeAttributeCompression @ 0x1C00FAC38 (NtfsChangeAttributeCompression.c)
 *     NtfsModifyAttributeFlags @ 0x1C0182EA0 (NtfsModifyAttributeFlags.c)
 *     NtfsSetEncryption @ 0x1C01A56A0 (NtfsSetEncryption.c)
 *     NtfsProcessRepairVerbConnect @ 0x1C01B7EA0 (NtfsProcessRepairVerbConnect.c)
 *     NtfsRepairSetFileNameFlags @ 0x1C01C0D50 (NtfsRepairSetFileNameFlags.c)
 *     NtfsRepairStandardInformationFileAttributes @ 0x1C01C0EBC (NtfsRepairStandardInformationFileAttributes.c)
 *     NtfsRepairStandardInformationSecurityId @ 0x1C01C0FE4 (NtfsRepairStandardInformationSecurityId.c)
 * Callees:
 *     memmove @ 0x1C0028E80 (memmove.c)
 *     memset @ 0x1C00291C0 (memset.c)
 */

unsigned __int64 __fastcall NtfsRestartChangeValue(
        __int64 a1,
        unsigned int a2,
        unsigned int a3,
        const void *a4,
        unsigned int Size,
        char a6)
{
  char v6; // r12
  __int64 v10; // rsi
  __int64 v11; // rbx
  unsigned int v12; // r14d
  unsigned __int64 result; // rax
  void *v14; // rcx
  void *v15; // rcx

  v6 = 0;
  v10 = a3;
  v11 = a1 + a2;
  if ( !a6 )
    goto LABEL_4;
  v12 = (a3 + Size + 7) & 0xFFFFFFF8;
  if ( v12 < *(_DWORD *)(v11 + 4) )
  {
    v6 = 1;
    if ( Size )
    {
      v15 = (void *)(v11 + a3);
      if ( a4 )
        memmove(v15, a4, Size);
      else
        memset(v15, 0, Size);
    }
  }
  memmove(
    (void *)(v11 + v12),
    (const void *)(v11 + *(unsigned int *)(v11 + 4)),
    *(_DWORD *)(a1 + 24) - *(_DWORD *)(v11 + 4) - a2);
  *(_DWORD *)(a1 + 24) += v12 - *(_DWORD *)(v11 + 4);
  LOWORD(result) = v10 + Size - *(_WORD *)(v11 + 20);
  *(_DWORD *)(v11 + 4) = v12;
  result = (unsigned __int16)result;
  *(_DWORD *)(v11 + 16) = (unsigned __int16)result;
  if ( !v6 )
  {
LABEL_4:
    v14 = (void *)(v11 + v10);
    if ( a4 )
      return (unsigned __int64)memmove(v14, a4, Size);
    else
      return (unsigned __int64)memset(v14, 0, Size);
  }
  return result;
}
