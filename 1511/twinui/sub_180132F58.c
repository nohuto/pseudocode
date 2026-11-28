/*
 * XREFs of sub_180132F58 @ 0x180132F58
 * Callers:
 *     sub_180132EC8 @ 0x180132EC8 (sub_180132EC8.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_18011ABA0 @ 0x18011ABA0 (sub_18011ABA0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180132F58(__int64 a1, volatile signed __int32 **a2)
{
  __int64 v2; // r14
  volatile signed __int32 *v5; // rbx
  __int64 (__fastcall *v6)(volatile signed __int32 *); // rsi

  v2 = qword_18075FC18;
  *(_DWORD *)(a1 + 12) = 1;
  *(_QWORD *)a1 = off_1806144A8;
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 8LL))(v2);
  *(_QWORD *)a1 = off_180614478;
  *(_QWORD *)(a1 + 16) = *a2;
  sub_180007414((_QWORD *)(a1 + 16));
  *(_QWORD *)(a1 + 24) = a2[1];
  v5 = *a2;
  if ( *a2 )
  {
    *a2 = 0LL;
    v6 = *(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v5 + 16LL);
    if ( v6 == sub_18011ABA0 )
      sub_18011ABA0(v5);
    else
      v6(v5);
  }
  return a1;
}
