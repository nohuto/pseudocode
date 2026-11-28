/*
 * XREFs of sub_1800B5610 @ 0x1800B5610
 * Callers:
 *     <none>
 * Callees:
 *     sub_1801132E8 @ 0x1801132E8 (sub_1801132E8.c)
 *     sub_1801142CC @ 0x1801142CC (sub_1801142CC.c)
 *     sub_18013F61C @ 0x18013F61C (sub_18013F61C.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800B5610(__int64 a1, __int64 a2)
{
  _RTL_CRITICAL_SECTION *v4; // rcx
  _RTL_CRITICAL_SECTION *v6; // [rsp+20h] [rbp-18h] BYREF
  int v7; // [rsp+28h] [rbp-10h]
  __int64 v8; // [rsp+40h] [rbp+8h] BYREF

  if ( a1 == 64 )
    v4 = 0LL;
  else
    v4 = (_RTL_CRITICAL_SECTION *)(a1 + 24);
  v6 = v4;
  v7 = sub_1801142CC(v4);
  if ( *(_QWORD *)(a1 + 72) != a2 )
  {
    if ( a2 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 8LL))(a2);
    v8 = *(_QWORD *)(a1 + 72);
    *(_QWORD *)(a1 + 72) = a2;
    sub_18013F61C(&v8);
  }
  sub_1801132E8(&v6);
  return 0LL;
}
