/*
 * XREFs of sub_18004AC14 @ 0x18004AC14
 * Callers:
 *     sub_180015F2C @ 0x180015F2C (sub_180015F2C.c)
 *     sub_1805048B0 @ 0x1805048B0 (sub_1805048B0.c)
 * Callees:
 *     sub_18001D3B0 @ 0x18001D3B0 (sub_18001D3B0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18004AC14(__int64 a1, __int64 (__fastcall ***a2)(_QWORD, void *, __int64 *), __int64 a3)
{
  __int64 (__fastcall *v4)(__int64, __int64 (__fastcall ***)(_QWORD, void *, __int64 *), __int64, __int64); // rbp
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 16) )
    return 2147500037LL;
  v4 = *(__int64 (__fastcall **)(__int64, __int64 (__fastcall ***)(_QWORD, void *, __int64 *), __int64, __int64))(**(_QWORD **)(a1 + 8) + 32LL);
  if ( v4 == sub_18001D3B0 )
    result = sub_18001D3B0(*(_QWORD *)(a1 + 8), a2, a3, 0LL);
  else
    result = v4(*(_QWORD *)(a1 + 8), a2, a3, 0LL);
  *(_BYTE *)(a1 + 16) = (int)result >= 0;
  return result;
}
