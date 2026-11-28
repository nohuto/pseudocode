/*
 * XREFs of sub_180511DB8 @ 0x180511DB8
 * Callers:
 *     sub_180511C80 @ 0x180511C80 (sub_180511C80.c)
 * Callees:
 *     sub_18004880C @ 0x18004880C (sub_18004880C.c)
 *     sub_18010D3A4 @ 0x18010D3A4 (sub_18010D3A4.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180511DB8(__int64 a1)
{
  __int64 v1; // rsi
  _QWORD *v3; // rax
  __int64 result; // rax

  v1 = qword_18075FC18;
  *(_QWORD *)a1 = &off_1805F6CE8;
  *(_QWORD *)(a1 + 8) = 0LL;
  *(_QWORD *)a1 = &off_18069D1C8;
  *(_QWORD *)(a1 + 16) = off_18069D1A0;
  *(_QWORD *)(a1 + 24) = off_18069D240;
  *(_QWORD *)(a1 + 32) = off_18069D220;
  *(_DWORD *)(a1 + 44) = 1;
  if ( v1 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v1 + 8LL))(v1);
  *(_QWORD *)a1 = &off_18069D328;
  *(_QWORD *)(a1 + 16) = off_18069D300;
  *(_QWORD *)(a1 + 24) = off_18069D2B0;
  *(_QWORD *)(a1 + 32) = off_18069D290;
  *(_QWORD *)(a1 + 48) = 0LL;
  *(_QWORD *)(a1 + 56) = 0LL;
  *(_QWORD *)(a1 + 64) = 0LL;
  *(_QWORD *)(a1 + 72) = 0LL;
  *(_QWORD *)(a1 + 80) = 0LL;
  *(_BYTE *)(a1 + 88) = 0;
  *(_DWORD *)(a1 + 132) = 0;
  *(_DWORD *)(a1 + 136) = 0;
  *(_DWORD *)(a1 + 140) = 0;
  v3 = sub_18004880C();
  sub_18010D3A4(a1 + 144, v3[1], (__int64)"TMAppResize");
  *(_QWORD *)(a1 + 144) = off_18069D358;
  result = a1;
  *(_DWORD *)(a1 + 464) = 0;
  return result;
}
