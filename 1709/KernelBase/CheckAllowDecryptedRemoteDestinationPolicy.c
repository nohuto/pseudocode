/*
 * XREFs of CheckAllowDecryptedRemoteDestinationPolicy @ 0x1800B0B60
 * Callers:
 *     BasepCopyEncryptionIfNeeded @ 0x18007103C (BasepCopyEncryptionIfNeeded.c)
 * Callees:
 *     __security_check_cookie @ 0x180083AD0 (__security_check_cookie.c)
 */

__int64 CheckAllowDecryptedRemoteDestinationPolicy()
{
  int v0; // eax
  HANDLE KeyHandle; // [rsp+30h] [rbp-38h] BYREF
  ULONG ResultLength; // [rsp+38h] [rbp-30h] BYREF
  _BYTE KeyValueInformation[4]; // [rsp+40h] [rbp-28h] BYREF
  int v5; // [rsp+44h] [rbp-24h]
  int v6; // [rsp+48h] [rbp-20h]
  int v7; // [rsp+4Ch] [rbp-1Ch]

  if ( !dword_180233EE0 )
  {
    if ( NtOpenKey(&KeyHandle, 1u, (POBJECT_ATTRIBUTES)&stru_1801780E8) >= 0 )
    {
      if ( NtQueryValueKey(
             KeyHandle,
             (PUNICODE_STRING)&stru_180178178,
             KeyValuePartialInformation,
             KeyValueInformation,
             0x14u,
             &ResultLength) >= 0
        && v5 == 4
        && v6 == 4 )
      {
        v0 = dword_180233EE4;
        if ( v7 == 1 )
          v0 = 1;
        dword_180233EE4 = v0;
      }
      NtClose(KeyHandle);
    }
    dword_180233EE0 = 1;
  }
  return (unsigned int)dword_180233EE4;
}
