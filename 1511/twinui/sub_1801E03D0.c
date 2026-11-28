/*
 * XREFs of sub_1801E03D0 @ 0x1801E03D0
 * Callers:
 *     sub_1803F4E50 @ 0x1803F4E50 (sub_1803F4E50.c)
 * Callees:
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801E0484 @ 0x1801E0484 (sub_1801E0484.c)
 *     sub_1801E0578 @ 0x1801E0578 (sub_1801E0578.c)
 */

__int64 __fastcall sub_1801E03D0(__int64 a1, unsigned int a2, __int64 a3)
{
  int v3; // eax
  __int64 v5; // rdi
  int v6; // ecx
  _DWORD v8[4]; // [rsp+20h] [rbp-48h] BYREF

  v3 = *(_DWORD *)(a1 + 48);
  v5 = *(_QWORD *)(a1 + 80);
  v6 = *(_DWORD *)(a1 + 52);
  v8[0] = v3;
  v8[2] = v3 + 1;
  v8[1] = v6;
  v8[3] = v6 + 1;
  (*(void (__fastcall **)(__int64, _DWORD *, _QWORD, __int64))(*(_QWORD *)v5 + 24LL))(v5, v8, a2, a3);
  if ( __PAIR64__(*(_DWORD *)(a1 + 60) - *(_DWORD *)(a1 + 52), *(_DWORD *)(a1 + 56) - *(_DWORD *)(a1 + 48)) != *(_QWORD *)(a1 + 232) )
    sub_1801E0578(a1);
  return sub_1801E0484(a1);
}
