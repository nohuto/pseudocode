/*
 * XREFs of sub_18003730C @ 0x18003730C
 * Callers:
 *     sub_180037250 @ 0x180037250 (sub_180037250.c)
 *     sub_1800373D0 @ 0x1800373D0 (sub_1800373D0.c)
 *     sub_18008D0D0 @ 0x18008D0D0 (sub_18008D0D0.c)
 *     sub_18008D8B0 @ 0x18008D8B0 (sub_18008D8B0.c)
 *     sub_1803FA060 @ 0x1803FA060 (sub_1803FA060.c)
 * Callees:
 *     sub_180037600 @ 0x180037600 (sub_180037600.c)
 *     sub_1800902C0 @ 0x1800902C0 (sub_1800902C0.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18003730C(__int64 a1, __int64 a2)
{
  __int64 (__fastcall *v4)(_QWORD, _BYTE *); // rdi
  __int128 *v5; // rax
  int v6; // edx
  __int128 v7; // xmm0
  __int64 result; // rax
  int v9; // [rsp+24h] [rbp-34h]
  _BYTE v10[16]; // [rsp+28h] [rbp-30h] BYREF

  v4 = *(__int64 (__fastcall **)(_QWORD, _BYTE *))(**(_QWORD **)(a1 + 240) + 32LL);
  if ( (char *)v4 == (char *)sub_180037600 )
  {
    v5 = (__int128 *)sub_180037600(*(_QWORD *)(a1 + 240), v10);
  }
  else if ( (char *)v4 == (char *)sub_1800902C0 )
  {
    v5 = (__int128 *)sub_1800902C0(*(_QWORD *)(a1 + 240), v10);
  }
  else
  {
    v5 = (__int128 *)v4(*(_QWORD *)(a1 + 240), v10);
  }
  v6 = *(_DWORD *)(a1 + 48);
  v9 = -*(_DWORD *)(a1 + 52);
  v7 = *v5;
  result = a2;
  *(_OWORD *)a2 = v7;
  *(_DWORD *)a2 += v6;
  *(_DWORD *)(a2 + 12) -= v9;
  *(_DWORD *)(a2 + 8) += v6;
  *(_DWORD *)(a2 + 4) -= v9;
  return result;
}
