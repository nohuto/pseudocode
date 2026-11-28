/*
 * XREFs of sub_1800D982C @ 0x1800D982C
 * Callers:
 *     sub_1800D9C60 @ 0x1800D9C60 (sub_1800D9C60.c)
 * Callees:
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800D982C(__int64 a1, __int64 a2)
{
  __int64 result; // rax
  __int64 v3; // rbp
  _QWORD *v6; // r14

  result = 0LL;
  v3 = a1 + 192;
  if ( !*(_DWORD *)(a1 + 192) )
  {
    v6 = (_QWORD *)(a1 + 168);
    sub_1800CA7D0((__int64 *)(a1 + 168));
    result = (*(__int64 (__fastcall **)(__int64, const GUID *, const IID *, _QWORD *))(*(_QWORD *)a2 + 24LL))(
               a2,
               &stru_1806012C8,
               &stru_1806012B8,
               v6);
    if ( (int)result >= 0 )
      return (*(__int64 (__fastcall **)(_QWORD, __int64, __int64))(*(_QWORD *)*v6 + 32LL))(*v6, a1 + 136, v3);
  }
  return result;
}
