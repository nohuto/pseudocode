/*
 * XREFs of sub_18052ADC0 @ 0x18052ADC0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800CE624 @ 0x1800CE624 (sub_1800CE624.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18052AC00 @ 0x18052AC00 (sub_18052AC00.c)
 */

__int64 __fastcall sub_18052ADC0(_QWORD *a1, __int64 a2)
{
  int v4; // edi
  unsigned int i; // esi
  unsigned int v7; // [rsp+48h] [rbp+10h] BYREF
  __int64 v8; // [rsp+50h] [rbp+18h] BYREF

  v4 = 0;
  (*(void (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)a2 + 24LL))(a2, &v7);
  for ( i = 0; i < v7; ++i )
  {
    if ( v4 < 0 )
      break;
    v8 = 0LL;
    sub_1800CE624(&v8);
    v4 = (*(__int64 (__fastcall **)(__int64, _QWORD, void *, __int64 *))(*(_QWORD *)a2 + 32LL))(
           a2,
           i,
           &unk_18061FBB8,
           &v8);
    if ( v4 >= 0 )
      v4 = sub_18052AC00(a1, v8);
    sub_1800CE624(&v8);
  }
  return (unsigned int)v4;
}
