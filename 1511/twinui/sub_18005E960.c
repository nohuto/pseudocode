/*
 * XREFs of sub_18005E960 @ 0x18005E960
 * Callers:
 *     sub_180066140 @ 0x180066140 (sub_180066140.c)
 *     sub_1800661E0 @ 0x1800661E0 (sub_1800661E0.c)
 * Callees:
 *     sub_18005EC18 @ 0x18005EC18 (sub_18005EC18.c)
 *     sub_18007A000 @ 0x18007A000 (sub_18007A000.c)
 *     sub_18008CC70 @ 0x18008CC70 (sub_18008CC70.c)
 *     sub_18008E1B0 @ 0x18008E1B0 (sub_18008E1B0.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1803F1338 @ 0x1803F1338 (sub_1803F1338.c)
 */

__int64 __fastcall sub_18005E960(__int64 a1)
{
  int v2; // edx
  __int64 v3; // rdi
  void (__fastcall *v4)(__int64, _DWORD *, _QWORD, _QWORD); // rsi
  __int64 v5; // rdi
  __int64 (__fastcall *v6)(_QWORD); // rsi
  char v7; // al
  __int64 v8; // rbx
  __int64 (__fastcall *v9)(__int64); // rdi
  _DWORD v11[4]; // [rsp+20h] [rbp-28h] BYREF

  v2 = *(_DWORD *)(a1 + 52);
  v3 = *(_QWORD *)(a1 + 80);
  v11[0] = *(_DWORD *)(a1 + 48);
  v11[2] = v11[0] + 1;
  v11[1] = v2;
  v11[3] = v2 + 1;
  v4 = *(void (__fastcall **)(__int64, _DWORD *, _QWORD, _QWORD))(*(_QWORD *)v3 + 24LL);
  if ( (char *)v4 == (char *)sub_18007A000 )
    sub_18007A000(v3, v11, 0LL, 0LL);
  else
    v4(v3, v11, 0LL, 0LL);
  sub_18005EC18(a1);
  v5 = *(_QWORD *)(a1 + 440);
  v6 = *(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)v5 + 64LL);
  if ( v6 == sub_18008CC70 )
    v7 = sub_18008CC70(v5);
  else
    v7 = v6(*(_QWORD *)(a1 + 440));
  if ( v7 )
    sub_1803F1338(a1);
  v8 = *(_QWORD *)(a1 + 440);
  v9 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)v8 + 72LL);
  if ( v9 == sub_18008E1B0 )
    return sub_18008E1B0(v8);
  else
    return v9(v8);
}
