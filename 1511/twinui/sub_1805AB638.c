/*
 * XREFs of sub_1805AB638 @ 0x1805AB638
 * Callers:
 *     sub_1805AAAE0 @ 0x1805AAAE0 (sub_1805AAAE0.c)
 * Callees:
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     memset @ 0x18015A7FE (memset.c)
 */

__int64 __fastcall sub_1805AB638(__int64 a1, int a2, int a3, __int64 a4)
{
  int v7; // [rsp+30h] [rbp-40h] BYREF
  _DWORD v8[12]; // [rsp+38h] [rbp-38h] BYREF

  (*(void (__fastcall **)(__int64, int *))(*(_QWORD *)a4 + 416LL))(a4, &v7);
  memset(v8, 0, sizeof(v8));
  v8[2] = a2;
  v8[0] = 16;
  v8[4] = 16;
  v8[8] = 16;
  v8[6] = a3;
  v8[1] = 1;
  v8[5] = 1;
  v8[9] = 1;
  v8[10] = v7;
  return WinSqmAddToStreamEx(0LL, 11946LL, 3LL, v8, 0);
}
