/*
 * XREFs of sub_1800CB8B0 @ 0x1800CB8B0
 * Callers:
 *     sub_1800CC288 @ 0x1800CC288 (sub_1800CC288.c)
 * Callees:
 *     sub_1800AF7EC @ 0x1800AF7EC (sub_1800AF7EC.c)
 *     sub_180114274 @ 0x180114274 (sub_180114274.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1800CB8B0(__int64 a1)
{
  __int64 result; // rax
  _OWORD v3[2]; // [rsp+20h] [rbp-38h] BYREF

  result = sub_180114274(a1 + 96);
  if ( (int)result >= 0 )
  {
    v3[0] = stru_1805F2A90;
    v3[1] = 0LL;
    return sub_1800AF7EC((_QWORD *)(a1 + 16), v3, 1LL);
  }
  return result;
}
