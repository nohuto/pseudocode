/*
 * XREFs of sub_180513DD4 @ 0x180513DD4
 * Callers:
 *     sub_180513D30 @ 0x180513D30 (sub_180513D30.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180513DD4(__int64 a1)
{
  __int64 v1; // rsi
  __int64 result; // rax

  v1 = qword_18075FC18;
  *(_DWORD *)(a1 + 12) = 1;
  *(_QWORD *)a1 = off_18069D370;
  if ( v1 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v1 + 8LL))(v1);
  *(_QWORD *)(a1 + 24) = 0LL;
  *(_QWORD *)a1 = off_18069D3D0;
  *(_QWORD *)(a1 + 16) = &off_180683048;
  result = a1;
  *(_QWORD *)(a1 + 32) = 0LL;
  *(_DWORD *)(a1 + 40) = 1;
  return result;
}
