/*
 * XREFs of sub_180554340 @ 0x180554340
 * Callers:
 *     sub_180553B48 @ 0x180553B48 (sub_180553B48.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180554340(__int64 a1)
{
  __int64 result; // rax
  __int64 v3; // rdi
  _QWORD *v4; // rsi
  int v5; // [rsp+40h] [rbp+8h] BYREF

  result = (*(__int64 (__fastcall **)(_QWORD, __int64, int *))(**(_QWORD **)(a1 + 40) + 48LL))(
             *(_QWORD *)(a1 + 40),
             541065216LL,
             &v5);
  if ( (int)result >= 0 )
  {
    if ( v5 == 0x20000000 )
      return 1LL;
    v3 = *(_QWORD *)(a1 + 40);
    v4 = (_QWORD *)(a1 + 104);
    if ( (*(int (__fastcall **)(__int64, _QWORD, void *, void *, _QWORD *))(*(_QWORD *)v3 + 24LL))(
           v3,
           0LL,
           &unk_1806A9970,
           &unk_1806D6E78,
           v4) < 0 )
      return 1LL;
    else
      return (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD))(*(_QWORD *)*v4 + 24LL))(*v4, 95LL, 0LL);
  }
  return result;
}
