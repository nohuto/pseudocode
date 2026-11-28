/*
 * XREFs of sub_1802F23FC @ 0x1802F23FC
 * Callers:
 *     sub_1802F18F8 @ 0x1802F18F8 (sub_1802F18F8.c)
 * Callees:
 *     sub_1800F83B0 @ 0x1800F83B0 (sub_1800F83B0.c)
 *     sub_1800F83FC @ 0x1800F83FC (sub_1800F83FC.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     memset @ 0x18015A7FE (memset.c)
 *     wcscmp @ 0x18015A846 (wcscmp.c)
 *     sub_180252478 @ 0x180252478 (sub_180252478.c)
 *     sub_18054E1C4 @ 0x18054E1C4 (sub_18054E1C4.c)
 */

__int64 __fastcall sub_1802F23FC(__int64 a1, const wchar_t *a2, __int64 a3)
{
  bool v5; // al
  bool v6; // bl
  float v7; // xmm0_4
  unsigned __int64 v8; // rax
  __int64 v9; // rbx
  _QWORD v11[2]; // [rsp+20h] [rbp-60h] BYREF
  __int128 v12; // [rsp+30h] [rbp-50h] BYREF
  int v13; // [rsp+40h] [rbp-40h]
  _DWORD v14[10]; // [rsp+50h] [rbp-30h] BYREF

  sub_1800F83FC(v11, a1);
  v13 = 19;
  v12 = xmmword_1805F7290;
  v5 = sub_180252478(v11, &v12);
  v14[0] = 36;
  v6 = v5;
  memset(&v14[1], 0, 0x20uLL);
  v14[1] = 16;
  sub_18054E1C4(&unk_1806A5F70, a2, v14);
  v7 = (float)(1.0 - *(float *)&v14[2]) * (float)100000000;
  v8 = 0LL;
  if ( v7 >= 9.223372e18 )
  {
    v7 = v7 - 9.223372e18;
    if ( v7 < 9.223372e18 )
      v8 = 0x8000000000000000uLL;
  }
  v9 = (-(__int64)v6 & 0x5F5E100) + v8 + (unsigned int)(int)v7;
  *(_QWORD *)(a3 + 16) = v9;
  *(_QWORD *)(a3 + 16) = v9 & -(__int64)(wcscmp(a2, (const wchar_t *)L"Microsoft.Windows.Desktop") != 0);
  return sub_1800F83B0(v11);
}
