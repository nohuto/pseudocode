/*
 * XREFs of sub_180340FE4 @ 0x180340FE4
 * Callers:
 *     sub_18033FE50 @ 0x18033FE50 (sub_18033FE50.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180340370 @ 0x180340370 (sub_180340370.c)
 *     sub_180340A80 @ 0x180340A80 (sub_180340A80.c)
 *     sub_180340C08 @ 0x180340C08 (sub_180340C08.c)
 *     sub_1803410F0 @ 0x1803410F0 (sub_1803410F0.c)
 *     sub_1803413D8 @ 0x1803413D8 (sub_1803413D8.c)
 *     sub_18034150C @ 0x18034150C (sub_18034150C.c)
 */

__int64 __fastcall sub_180340FE4(__int64 a1, DirectUI::Element *a2, __int64 a3)
{
  DirectUI::Element *v3; // rsi
  __int64 v6; // rdx
  __int64 v7; // rbx
  __int64 v8; // rax

  v3 = a2;
  *(_QWORD *)(a1 + 56) = a2;
  LOBYTE(a2) = 1;
  sub_1803410F0(a1, a2);
  sub_180340A80((char *)a1, 0);
  LOBYTE(v6) = 1;
  (*(void (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 24) + 128LL))(*(_QWORD *)(a1 + 24), v6);
  (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 24) + 192LL))(*(_QWORD *)(a1 + 24), 0LL);
  (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 48) + 248LL))(*(_QWORD *)(a1 + 48), *((_QWORD *)v3 + 30));
  v7 = *(_QWORD *)(a1 + 32);
  v8 = sub_180340C08(a1);
  sub_180340370(a1 + 64, v3, v8, v7);
  *(_DWORD *)(a1 + 152) = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 24) + 64LL))(*(_QWORD *)(a1 + 24));
  sub_1803413D8(a1, a3);
  sub_18034150C(a1);
  return 0LL;
}
