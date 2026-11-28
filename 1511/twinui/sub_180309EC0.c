/*
 * XREFs of sub_180309EC0 @ 0x180309EC0
 * Callers:
 *     sub_18031F40C @ 0x18031F40C (sub_18031F40C.c)
 *     sub_1803204CC @ 0x1803204CC (sub_1803204CC.c)
 *     sub_18033DB0C @ 0x18033DB0C (sub_18033DB0C.c)
 *     sub_18033DFCC @ 0x18033DFCC (sub_18033DFCC.c)
 *     sub_18034BF30 @ 0x18034BF30 (sub_18034BF30.c)
 *     sub_18034C1BC @ 0x18034C1BC (sub_18034C1BC.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180309EC0(__int64 a1)
{
  __int64 v1; // rdi
  __int64 v3; // [rsp+30h] [rbp+8h] BYREF

  v1 = 0LL;
  v3 = 0LL;
  if ( a1
    && (*(int (__fastcall **)(__int64, __int64 *, __int64 *))(*(_QWORD *)a1 + 200LL))(a1, &qword_1806B8180, &v3) >= 0 )
  {
    return v3;
  }
  return v1;
}
