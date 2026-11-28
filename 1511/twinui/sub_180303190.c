/*
 * XREFs of sub_180303190 @ 0x180303190
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180303B68 @ 0x180303B68 (sub_180303B68.c)
 *     sub_1803045EC @ 0x1803045EC (sub_1803045EC.c)
 */

__int64 __fastcall sub_180303190(__int64 a1, __int64 a2, __int128 *a3, int a4, unsigned int a5, __int64 a6, __int64 a7)
{
  __int64 v7; // rsi
  __int128 v9; // xmm0
  __int64 result; // rax

  v7 = a7;
  *(_QWORD *)(a1 + 24) = a2;
  v9 = *a3;
  *(_DWORD *)(a1 + 164) = a4;
  *(_OWORD *)(a1 + 32) = v9;
  if ( *(_QWORD *)(a1 + 56) != v7 )
  {
    if ( v7 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 8LL))(v7);
    a7 = *(_QWORD *)(a1 + 56);
    *(_QWORD *)(a1 + 56) = v7;
    sub_180008184(&a7);
  }
  result = sub_180303B68(a1 - 8, a5, a6);
  if ( (int)result >= 0 )
    return sub_1803045EC(a1 - 8);
  return result;
}
