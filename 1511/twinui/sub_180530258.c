/*
 * XREFs of sub_180530258 @ 0x180530258
 * Callers:
 *     sub_18052FF50 @ 0x18052FF50 (sub_18052FF50.c)
 *     sub_180530E40 @ 0x180530E40 (sub_180530E40.c)
 *     sub_18053231C @ 0x18053231C (sub_18053231C.c)
 *     sub_18053403C @ 0x18053403C (sub_18053403C.c)
 * Callees:
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180530258(__int64 a1, _QWORD *a2)
{
  int v4; // esi
  __int64 v6; // [rsp+30h] [rbp+8h] BYREF

  *a2 = 0LL;
  v4 = -2147467259;
  if ( (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)a1 + 72LL))(a1) == 1 )
  {
    v6 = 0LL;
    sub_1800CA7D0(&v6);
    v4 = (*(__int64 (__fastcall **)(__int64, _QWORD, void *, __int64 *))(*(_QWORD *)a1 + 88LL))(
           a1,
           0LL,
           &unk_18060B958,
           &v6);
    if ( v4 >= 0 && (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v6 + 24LL))(v6) == 1 )
      v4 = (*(__int64 (__fastcall **)(__int64, void *, _QWORD *))(*(_QWORD *)v6 + 40LL))(v6, &unk_1805F0E38, a2);
    sub_1800CA7D0(&v6);
  }
  return (unsigned int)v4;
}
