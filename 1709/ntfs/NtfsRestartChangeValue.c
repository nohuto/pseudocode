/*
 * XREFs of NtfsRestartChangeValue @ 0x1C016DCD8
 * Callers:
 *     NtfsSetVolumeInformationFlags @ 0x1C00294CC (NtfsSetVolumeInformationFlags.c)
 *     NtfsEncryptStream @ 0x1C0041D7C (NtfsEncryptStream.c)
 *     NtfsUpdateRepairConfigurationFlags @ 0x1C004A1F8 (NtfsUpdateRepairConfigurationFlags.c)
 *     NtOfsPutData @ 0x1C00F05C8 (NtOfsPutData.c)
 *     DoAction @ 0x1C014FF74 (DoAction.c)
 *     NtfsModifyAttributeFlags @ 0x1C01ABB34 (NtfsModifyAttributeFlags.c)
 *     NtfsSetEncryption @ 0x1C01D2CF0 (NtfsSetEncryption.c)
 *     NtfsProcessRepairVerbConnect @ 0x1C01E55DC (NtfsProcessRepairVerbConnect.c)
 * Callees:
 *     memmove @ 0x1C002EB40 (memmove.c)
 *     memset @ 0x1C002EE80 (memset.c)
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
  __int64 v8; // rbx
  __int64 v9; // rsi
  void *v12; // rcx
  unsigned __int64 result; // rax
  unsigned int v14; // r14d
  void *v15; // rcx

  v6 = 0;
  v8 = a1 + a2;
  v9 = a3;
  if ( !a6 )
    goto LABEL_2;
  v14 = (a3 + Size + 7) & 0xFFFFFFF8;
  if ( v14 < *(_DWORD *)(v8 + 4) )
  {
    v6 = 1;
    if ( Size )
    {
      v15 = (void *)(v8 + a3);
      if ( a4 )
        memmove(v15, a4, Size);
      else
        memset(v15, 0, Size);
    }
  }
  memmove(
    (void *)(v8 + v14),
    (const void *)(v8 + *(unsigned int *)(v8 + 4)),
    *(_DWORD *)(a1 + 24) - *(_DWORD *)(v8 + 4) - a2);
  *(_DWORD *)(a1 + 24) += v14 - *(_DWORD *)(v8 + 4);
  LOWORD(result) = v9 + Size - *(_WORD *)(v8 + 20);
  *(_DWORD *)(v8 + 4) = v14;
  result = (unsigned __int16)result;
  *(_DWORD *)(v8 + 16) = (unsigned __int16)result;
  if ( !v6 )
  {
LABEL_2:
    v12 = (void *)(v8 + v9);
    if ( a4 )
      return (unsigned __int64)memmove(v12, a4, Size);
    else
      return (unsigned __int64)memset(v12, 0, Size);
  }
  return result;
}
