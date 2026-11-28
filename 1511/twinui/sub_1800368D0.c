/*
 * XREFs of sub_1800368D0 @ 0x1800368D0
 * Callers:
 *     sub_1800661E0 @ 0x1800661E0 (sub_1800661E0.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_180036B98 @ 0x180036B98 (sub_180036B98.c)
 *     sub_18007A000 @ 0x18007A000 (sub_18007A000.c)
 *     sub_180088A04 @ 0x180088A04 (sub_180088A04.c)
 *     sub_180088B08 @ 0x180088B08 (sub_180088B08.c)
 *     sub_180127748 @ 0x180127748 (sub_180127748.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800368D0(__int64 a1, unsigned int a2, __int64 a3)
{
  int v6; // edx
  __int64 v7; // rbx
  void (__fastcall *v8)(__int64, unsigned __int64 *, _QWORD, __int64); // r15
  int v9; // eax
  int v10; // ecx
  __int64 v11; // rbx
  void (__fastcall *v12)(__int64, _DWORD *, _QWORD, _QWORD); // rdi
  _BYTE v14[16]; // [rsp+20h] [rbp-40h] BYREF
  unsigned __int64 v15; // [rsp+30h] [rbp-30h] BYREF
  int v16; // [rsp+38h] [rbp-28h]
  int v17; // [rsp+3Ch] [rbp-24h]
  _DWORD v18[4]; // [rsp+40h] [rbp-20h] BYREF

  v15 = *(_QWORD *)(a1 + 744);
  sub_180007414(&v15);
  sub_180088B08(v14, &v15, &xmmword_1805EE448, 0LL);
  sub_180127748(&v15);
  (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 528LL))(a1);
  v6 = *(_DWORD *)(a1 + 52);
  v7 = *(_QWORD *)(a1 + 80);
  LODWORD(v15) = *(_DWORD *)(a1 + 48);
  v16 = v15 + 1;
  HIDWORD(v15) = v6;
  v17 = v6 + 1;
  v8 = *(void (__fastcall **)(__int64, unsigned __int64 *, _QWORD, __int64))(*(_QWORD *)v7 + 24LL);
  if ( (char *)v8 == (char *)sub_18007A000 )
    sub_18007A000(v7, &v15, a2, a3);
  else
    v8(v7, &v15, a2, a3);
  v9 = *(_DWORD *)(a1 + 56) - *(_DWORD *)(a1 + 48);
  v10 = *(_DWORD *)(a1 + 60) - *(_DWORD *)(a1 + 52);
  v18[0] = 0;
  v18[1] = 0;
  v15 = __PAIR64__(v10, v9);
  v18[2] = v9;
  v18[3] = v10;
  if ( v9 != *(_DWORD *)(a1 + 752) || v10 != *(_DWORD *)(a1 + 756) )
    sub_180036B98(a1, &v15);
  v11 = *(_QWORD *)(a1 + 760);
  if ( v11 )
  {
    v12 = *(void (__fastcall **)(__int64, _DWORD *, _QWORD, _QWORD))(*(_QWORD *)v11 + 24LL);
    if ( (char *)v12 == (char *)sub_18007A000 )
      sub_18007A000(v11, v18, 0LL, 0LL);
    else
      v12(v11, v18, 0LL, 0LL);
  }
  return sub_180088A04(v14);
}
