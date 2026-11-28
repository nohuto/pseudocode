/*
 * XREFs of sub_180349030 @ 0x180349030
 * Callers:
 *     sub_18034C9D8 @ 0x18034C9D8 (sub_18034C9D8.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802D55A0 @ 0x1802D55A0 (sub_1802D55A0.c)
 *     sub_180348FD0 @ 0x180348FD0 (sub_180348FD0.c)
 */

__int64 __fastcall sub_180349030(__int64 a1, __int64 a2, int a3, __int64 a4)
{
  sub_180348FD0(a1);
  *(_QWORD *)(a1 + 16) = a2;
  *(_DWORD *)(a1 + 28) = 0;
  *(_QWORD *)a1 = off_180676D30;
  *(_DWORD *)(a1 + 24) = a3;
  *(_QWORD *)(a1 + 32) = 0LL;
  *(_QWORD *)(a1 + 40) = 0LL;
  *(_DWORD *)(a1 + 72) = 0;
  *(_QWORD *)(a1 + 76) = 31LL;
  *(_QWORD *)(a1 + 88) = 0LL;
  *(_DWORD *)(a1 + 96) = 0;
  *(_QWORD *)(a1 + 100) = 31LL;
  *(_QWORD *)(a1 + 112) = 0LL;
  *(_QWORD *)(a1 + 144) = 0LL;
  *(_QWORD *)(a1 + 152) = 0LL;
  *(_QWORD *)(a1 + 160) = 0LL;
  *(_QWORD *)(a1 + 168) = 0LL;
  *(_QWORD *)(a1 + 176) = 0LL;
  *(_DWORD *)(a1 + 184) = 0;
  *(_QWORD *)(a1 + 192) = 0LL;
  *(_BYTE *)(a1 + 200) = 0;
  *(_DWORD *)(a1 + 204) = 0;
  *(_QWORD *)(a1 + 208) = 0LL;
  *(_QWORD *)(a1 + 216) = 0LL;
  *(_QWORD *)(a1 + 224) = 0LL;
  *(_DWORD *)(a1 + 232) = 0;
  *(_QWORD *)(a1 + 236) = 31LL;
  *(_QWORD *)(a1 + 248) = 0LL;
  *(_QWORD *)(a1 + 256) = 0LL;
  *(_QWORD *)(a1 + 264) = 0LL;
  *(_QWORD *)(a1 + 272) = a4;
  if ( a4 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a4 + 8LL))(a4);
  sub_1802D55A0(a1 + 48, 0, 1);
  sub_1802D55A0(a1 + 120, 0, 1);
  return a1;
}
