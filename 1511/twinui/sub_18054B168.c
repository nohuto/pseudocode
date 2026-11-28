/*
 * XREFs of sub_18054B168 @ 0x18054B168
 * Callers:
 *     sub_1805575D8 @ 0x1805575D8 (sub_1805575D8.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18054B168(__int64 a1, _QWORD *a2)
{
  int v3; // esi
  __int64 v5; // [rsp+40h] [rbp+8h] BYREF

  *a2 = 0LL;
  v3 = (*(__int64 (__fastcall **)(__int64, _QWORD, void *, const IID *, __int64 *))(*(_QWORD *)a1 + 24LL))(
         a1,
         0LL,
         &unk_18060C7C8,
         &stru_1806B4228,
         &v5);
  if ( v3 >= 0 )
  {
    v3 = (*(__int64 (__fastcall **)(__int64, _QWORD *))(*(_QWORD *)v5 + 32LL))(v5, a2);
    if ( v3 >= 0 && !*a2 )
      v3 = -2147467259;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  }
  return (unsigned int)v3;
}
