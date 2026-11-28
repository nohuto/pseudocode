/*
 * XREFs of sub_180102BAC @ 0x180102BAC
 * Callers:
 *     sub_180101EBC @ 0x180101EBC (sub_180101EBC.c)
 * Callees:
 *     sub_1800AF7EC @ 0x1800AF7EC (sub_1800AF7EC.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 */

__int64 __fastcall sub_180102BAC(__int64 a1)
{
  _OWORD v2[2]; // [rsp+20h] [rbp-38h] BYREF

  *(_DWORD *)(a1 + 224) = _InterlockedIncrement(&dword_18075A1E4);
  *(_DWORD *)(a1 + 228) = _InterlockedIncrement(&dword_18075A1E4);
  v2[1] = 0LL;
  v2[0] = xmmword_1806092C0;
  return sub_1800AF7EC((_QWORD *)(a1 + 32), v2, 1LL);
}
