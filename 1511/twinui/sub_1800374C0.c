/*
 * XREFs of sub_1800374C0 @ 0x1800374C0
 * Callers:
 *     sub_18008CC70 @ 0x18008CC70 (sub_18008CC70.c)
 * Callees:
 *     sub_180037560 @ 0x180037560 (sub_180037560.c)
 *     sub_180037600 @ 0x180037600 (sub_180037600.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

bool __fastcall sub_1800374C0(__int64 a1)
{
  __int64 (__fastcall *v2)(__int64, _BYTE *); // rdi
  __int64 v3; // rax
  _DWORD *v4; // rsi
  __int64 (__fastcall *v5)(__int64, _BYTE *); // rdi
  _DWORD *v6; // rax
  _BYTE v8[16]; // [rsp+20h] [rbp-38h] BYREF
  _BYTE v9[16]; // [rsp+30h] [rbp-28h] BYREF

  v2 = *(__int64 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)a1 + 40LL);
  if ( (char *)v2 == (char *)sub_180037560 )
    v3 = sub_180037560(a1, v8);
  else
    v3 = v2(a1, v8);
  v4 = (_DWORD *)v3;
  v5 = *(__int64 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)a1 + 32LL);
  if ( (char *)v5 == (char *)sub_180037600 )
    v6 = (_DWORD *)sub_180037600(a1, v9);
  else
    v6 = (_DWORD *)v5(a1, v9);
  return v4[2] - *v4 > v6[2] - *v6;
}
