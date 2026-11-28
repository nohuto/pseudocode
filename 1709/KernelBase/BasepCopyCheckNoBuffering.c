/*
 * XREFs of BasepCopyCheckNoBuffering @ 0x18006472C
 * Callers:
 *     BasepCopyFileExW @ 0x180062D00 (BasepCopyFileExW.c)
 * Callees:
 *     __security_check_cookie @ 0x180083AD0 (__security_check_cookie.c)
 */

__int64 BasepCopyCheckNoBuffering()
{
  int v1; // eax
  HANDLE KeyHandle; // [rsp+30h] [rbp-38h] BYREF
  ULONG ResultLength; // [rsp+38h] [rbp-30h] BYREF
  _BYTE KeyValueInformation[4]; // [rsp+40h] [rbp-28h] BYREF
  int v5; // [rsp+44h] [rbp-24h]
  int v6; // [rsp+48h] [rbp-20h]
  int v7; // [rsp+4Ch] [rbp-1Ch]

  if ( !dword_1802337F8 )
  {
    if ( NtOpenKey(&KeyHandle, 1u, (POBJECT_ATTRIBUTES)&ObjectAttributes) >= 0 )
    {
      if ( NtQueryValueKey(
             KeyHandle,
             (PUNICODE_STRING)&stru_1800EE3F0,
             KeyValuePartialInformation,
             KeyValueInformation,
             0x14u,
             &ResultLength) >= 0
        && v5 == 4
        && v6 == 4 )
      {
        v1 = dword_180233E60;
        if ( !v7 )
          v1 = 1;
        dword_180233E60 = v1;
      }
      NtClose(KeyHandle);
    }
    dword_1802337F8 = 1;
  }
  return (unsigned int)dword_180233E60;
}
