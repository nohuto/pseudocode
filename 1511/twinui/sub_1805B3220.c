/*
 * XREFs of sub_1805B3220 @ 0x1805B3220
 * Callers:
 *     sub_1805B2E20 @ 0x1805B2E20 (sub_1805B2E20.c)
 *     sub_1805B5FC0 @ 0x1805B5FC0 (sub_1805B5FC0.c)
 *     sub_1805B61C0 @ 0x1805B61C0 (sub_1805B61C0.c)
 *     sub_1805BABC4 @ 0x1805BABC4 (sub_1805BABC4.c)
 * Callees:
 *     sub_1800E4BC4 @ 0x1800E4BC4 (sub_1800E4BC4.c)
 *     sub_1800E4BD8 @ 0x1800E4BD8 (sub_1800E4BD8.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1805BCBB8 @ 0x1805BCBB8 (sub_1805BCBB8.c)
 */

__int64 __fastcall sub_1805B3220(__int64 a1)
{
  void (__fastcall *v2)(_QWORD, __int64); // rbx
  __int64 v3; // r8

  if ( *(_BYTE *)(a1 + 464) )
  {
    if ( (qword_18075F640 & 8) != 0 )
      sub_1800E4BD8(RegHandle, &stru_18065A0F0, *(_DWORD *)(a1 + 256));
    v2 = *(void (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 72) + 72LL);
    if ( *(_DWORD *)(a1 + 436) )
    {
      v2(*(_QWORD *)(a1 + 72), a1 + 436);
      *(_DWORD *)(a1 + 436) = 0;
    }
    else
    {
      v2(*(_QWORD *)(a1 + 72), 0LL);
    }
    LOBYTE(v3) = 1;
    sub_1805BCBB8(a1 - 8, 7LL, v3);
    *(_BYTE *)(a1 + 464) = 0;
    if ( (qword_18075F640 & 8) != 0 )
      sub_1800E4BC4(RegHandle, &stru_18065B9C0);
  }
  return 0LL;
}
