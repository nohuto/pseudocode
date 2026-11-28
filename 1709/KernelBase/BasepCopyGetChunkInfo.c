/*
 * XREFs of BasepCopyGetChunkInfo @ 0x18007572C
 * Callers:
 *     BaseCopyStream @ 0x1800156A8 (BaseCopyStream.c)
 * Callees:
 *     __security_check_cookie @ 0x180083AD0 (__security_check_cookie.c)
 */

__int64 __fastcall BasepCopyGetChunkInfo(_DWORD *a1, _DWORD *a2)
{
  __int64 result; // rax
  int v5; // eax
  int v6; // eax
  ULONG ResultLength; // [rsp+30h] [rbp-30h] BYREF
  HANDLE KeyHandle; // [rsp+38h] [rbp-28h] BYREF
  _BYTE KeyValueInformation[4]; // [rsp+40h] [rbp-20h] BYREF
  int v10; // [rsp+44h] [rbp-1Ch]
  int v11; // [rsp+48h] [rbp-18h]
  int v12; // [rsp+4Ch] [rbp-14h]

  if ( dword_1802337F4 )
  {
    *a1 = dword_180233E5C;
    result = (unsigned int)dword_180233E58;
    *a2 = dword_180233E58;
  }
  else
  {
    *a1 = 0;
    *a2 = 0;
    if ( NtOpenKey(&KeyHandle, 1u, (POBJECT_ATTRIBUTES)&stru_1800EE4F0) >= 0 )
    {
      if ( NtQueryValueKey(
             KeyHandle,
             (PUNICODE_STRING)&stru_1800EE4E0,
             KeyValuePartialInformation,
             KeyValueInformation,
             0x14u,
             &ResultLength) >= 0
        && v10 == 4 )
      {
        v5 = dword_180233E5C;
        if ( v11 == 4 )
          v5 = v12;
        dword_180233E5C = v5;
      }
      if ( NtQueryValueKey(
             KeyHandle,
             (PUNICODE_STRING)&stru_1800EE4D0,
             KeyValuePartialInformation,
             KeyValueInformation,
             0x14u,
             &ResultLength) >= 0
        && v10 == 4 )
      {
        v6 = dword_180233E58;
        if ( v11 == 4 )
          v6 = v12;
        dword_180233E58 = v6;
      }
      NtClose(KeyHandle);
    }
    *a1 = dword_180233E5C;
    result = (unsigned int)dword_180233E58;
    *a2 = dword_180233E58;
    dword_1802337F4 = 1;
  }
  return result;
}
