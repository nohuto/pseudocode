/*
 * XREFs of sub_180328F70 @ 0x180328F70
 * Callers:
 *     sub_1803298B0 @ 0x1803298B0 (sub_1803298B0.c)
 *     sub_18032B6D4 @ 0x18032B6D4 (sub_18032B6D4.c)
 *     sub_18032C680 @ 0x18032C680 (sub_18032C680.c)
 *     sub_18032D004 @ 0x18032D004 (sub_18032D004.c)
 *     sub_18032D360 @ 0x18032D360 (sub_18032D360.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180328F70(__int64 a1)
{
  __int64 v1; // rdi
  __int64 v3; // [rsp+30h] [rbp+8h] BYREF

  v1 = 0LL;
  v3 = 0LL;
  if ( a1
    && (*(int (__fastcall **)(__int64, __int64 *, __int64 *))(*(_QWORD *)a1 + 200LL))(a1, &qword_1806B85E8, &v3) >= 0 )
  {
    return v3;
  }
  return v1;
}
