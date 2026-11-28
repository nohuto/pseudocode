/*
 * XREFs of sub_1804AAD40 @ 0x1804AAD40
 * Callers:
 *     sub_1804AA7D0 @ 0x1804AA7D0 (sub_1804AA7D0.c)
 * Callees:
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     memset @ 0x18015A7FE (memset.c)
 */

__int64 __fastcall sub_1804AAD40(__int64 a1, int a2)
{
  _DWORD v4[12]; // [rsp+20h] [rbp-48h] BYREF

  memset(&v4[2], 0, 0x28uLL);
  v4[10] = a2;
  v4[2] = 3;
  v4[0] = 1;
  v4[6] = 1;
  v4[4] = 1;
  v4[8] = 1;
  return ((__int64 (__fastcall *)(_QWORD, __int64, __int64, _DWORD *))WinSqmAddToStream)(0LL, 8525LL, 3LL, v4);
}
