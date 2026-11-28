/*
 * XREFs of BasepAllowProduceDirtyPagesOnCsvFs @ 0x1800AD160
 * Callers:
 *     BaseCopyStream @ 0x18004F9A8 (BaseCopyStream.c)
 *     BasepOpenRestartableFile @ 0x1800AE480 (BasepOpenRestartableFile.c)
 * Callees:
 *     __security_check_cookie @ 0x180086370 (__security_check_cookie.c)
 */

bool __fastcall BasepAllowProduceDirtyPagesOnCsvFs(__int64 a1)
{
  bool v2; // di
  bool v3; // bl
  __int64 v4; // rbp
  __int64 v5; // r8
  _BYTE SystemInformation[8]; // [rsp+20h] [rbp-1B8h] BYREF
  unsigned int v8; // [rsp+28h] [rbp-1B0h]
  _BYTE v9[312]; // [rsp+60h] [rbp-178h] BYREF
  unsigned __int64 v10; // [rsp+198h] [rbp-40h]
  unsigned __int64 v11; // [rsp+1A0h] [rbp-38h]

  v2 = a1 < 0x40000000;
  v3 = a1 < 0x40000000;
  if ( a1 < 0x40000000 && NtQuerySystemInformation(SystemBasicInformation, SystemInformation, 0x40u, 0LL) >= 0 )
  {
    v4 = v8;
    if ( NtQuerySystemInformation(SystemPerformanceInformation, v9, 0x158u, 0LL) >= 0 )
    {
      v5 = 0LL;
      if ( v10 < v11 )
        v5 = v11 - v10;
      v3 = v2;
      if ( v5 <= (~(v4 - 1) & (a1 + v4 + 104857599)) / v4 )
        return 0;
    }
  }
  return v3;
}
