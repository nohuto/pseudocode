/*
 * XREFs of sub_1805B2E20 @ 0x1805B2E20
 * Callers:
 *     sub_1805B6030 @ 0x1805B6030 (sub_1805B6030.c)
 *     sub_1805B61C0 @ 0x1805B61C0 (sub_1805B61C0.c)
 * Callees:
 *     sub_1800E4BD8 @ 0x1800E4BD8 (sub_1800E4BD8.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1805B3220 @ 0x1805B3220 (sub_1805B3220.c)
 *     sub_1805BBEB8 @ 0x1805BBEB8 (sub_1805BBEB8.c)
 */

__int64 __fastcall sub_1805B2E20(__int64 a1, unsigned int a2, unsigned int a3, char a4)
{
  __int64 v8; // rbp
  int v9; // r14d
  __int64 v10; // rdx

  if ( (qword_18075F640 & 8) != 0 )
    sub_1800E4BD8(RegHandle, &stru_1806593A0, *(_DWORD *)(a1 + 256));
  v8 = 0LL;
  v9 = 2;
  if ( (*(_BYTE *)(a1 + 128) & 0x10) != 0 )
  {
    if ( ((unsigned __int8)a2 & (unsigned __int8)((a2 & 0xF8) - 1) & 8) == 0 && (a2 & 8) != 0 )
    {
      v9 = 0;
    }
    else if ( (a2 & 0x16) != 0 )
    {
      v9 = 1;
    }
  }
  if ( *(_BYTE *)(a1 + 464) )
    sub_1805B3220(a1);
  if ( (a2 & 8) != 0
    && (*(unsigned __int8 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 72) + 88LL))(*(_QWORD *)(a1 + 72)) )
  {
    LOBYTE(v10) = 1;
    sub_1805BBEB8(a1 - 8, v10);
  }
  *(_BYTE *)(a1 + 464) = 1;
  if ( a4 )
    v8 = a1 + 436;
  (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD, __int64))(**(_QWORD **)(a1 + 72) + 64LL))(
    *(_QWORD *)(a1 + 72),
    a2,
    a3,
    v8);
  *(_DWORD *)(a1 + 256) = v9;
  if ( (qword_18075F640 & 8) != 0 )
    sub_1800E4BD8(RegHandle, &stru_18065AD50, v9);
  return 0LL;
}
