/*
 * XREFs of sub_180340C08 @ 0x180340C08
 * Callers:
 *     sub_18033FB3C @ 0x18033FB3C (sub_18033FB3C.c)
 *     sub_180340A80 @ 0x180340A80 (sub_180340A80.c)
 *     sub_180340FE4 @ 0x180340FE4 (sub_180340FE4.c)
 *     sub_18034150C @ 0x18034150C (sub_18034150C.c)
 *     sub_180344C88 @ 0x180344C88 (sub_180344C88.c)
 *     sub_180344FAC @ 0x180344FAC (sub_180344FAC.c)
 *     sub_180347AD0 @ 0x180347AD0 (sub_180347AD0.c)
 *     sub_180348478 @ 0x180348478 (sub_180348478.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180340C08(__int64 a1)
{
  __int64 v2; // [rsp+30h] [rbp+8h] BYREF

  (*(void (__fastcall **)(_QWORD, __int64 *))(**(_QWORD **)(a1 + 24) + 56LL))(*(_QWORD *)(a1 + 24), &v2);
  return v2;
}
