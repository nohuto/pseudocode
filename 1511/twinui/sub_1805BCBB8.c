/*
 * XREFs of sub_1805BCBB8 @ 0x1805BCBB8
 * Callers:
 *     sub_1805B3220 @ 0x1805B3220 (sub_1805B3220.c)
 *     sub_1805B5220 @ 0x1805B5220 (sub_1805B5220.c)
 *     sub_1805B5CB0 @ 0x1805B5CB0 (sub_1805B5CB0.c)
 *     sub_1805B60B0 @ 0x1805B60B0 (sub_1805B60B0.c)
 *     sub_1805B6A10 @ 0x1805B6A10 (sub_1805B6A10.c)
 *     sub_1805B7150 @ 0x1805B7150 (sub_1805B7150.c)
 *     sub_1805B7460 @ 0x1805B7460 (sub_1805B7460.c)
 *     sub_1805B77D0 @ 0x1805B77D0 (sub_1805B77D0.c)
 *     sub_1805BC628 @ 0x1805BC628 (sub_1805BC628.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1805BCBB8(__int64 a1, unsigned int a2, char a3)
{
  __int64 v3; // rsi
  unsigned int v4; // edi

  v3 = *(_QWORD *)(a1 + 344);
  v4 = 0;
  if ( v3 )
  {
    LOBYTE(v4) = a3 != 0;
    return (*(unsigned int (__fastcall **)(_QWORD, _QWORD, _QWORD))(*(_QWORD *)v3 + 56LL))(
             *(_QWORD *)(a1 + 344),
             a2,
             v4);
  }
  return v4;
}
