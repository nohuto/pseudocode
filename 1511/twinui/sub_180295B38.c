/*
 * XREFs of sub_180295B38 @ 0x180295B38
 * Callers:
 *     sub_18003D9F0 @ 0x18003D9F0 (sub_18003D9F0.c)
 *     sub_18003DACC @ 0x18003DACC (sub_18003DACC.c)
 *     sub_1800AE6D0 @ 0x1800AE6D0 (sub_1800AE6D0.c)
 *     sub_1800C72E8 @ 0x1800C72E8 (sub_1800C72E8.c)
 *     sub_18013AA20 @ 0x18013AA20 (sub_18013AA20.c)
 * Callees:
 *     sub_1800AEDB0 @ 0x1800AEDB0 (sub_1800AEDB0.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 */

ULONG __fastcall sub_180295B38(_DWORD *a1, const GUID *a2)
{
  ULONG result; // eax
  _BYTE v3[32]; // [rsp+30h] [rbp-38h] BYREF

  if ( *a1 > 5u )
    return sub_1800AEDB0((__int64)a1, byte_18064647A, a2, 0LL, 2u, (PEVENT_DATA_DESCRIPTOR)v3);
  return result;
}
