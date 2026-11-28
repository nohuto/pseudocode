/*
 * XREFs of sub_180428AA4 @ 0x180428AA4
 * Callers:
 *     sub_180428B30 @ 0x180428B30 (sub_180428B30.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     memset @ 0x18015A7FE (memset.c)
 */

__int64 __fastcall sub_180428AA4(__int64 a1, __int64 a2)
{
  __int16 v2; // si
  _WORD *v3; // rbx
  size_t v4; // rdi
  _WORD *v5; // rax

  v2 = a1;
  if ( a2 )
    return (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)a2 + 24LL))(a2, a1);
  v4 = a1 + 8;
  if ( (unsigned __int64)(a1 + 8) > 0x10001 )
    return 0LL;
  v5 = CoTaskMemAlloc(a1 + 8);
  v3 = v5;
  if ( v5 )
  {
    memset(v5, 0, v4);
    v3[2] = v2;
    *v3 = v4 - 2;
  }
  return (__int64)v3;
}
