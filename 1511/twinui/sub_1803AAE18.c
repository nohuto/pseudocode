/*
 * XREFs of sub_1803AAE18 @ 0x1803AAE18
 * Callers:
 *     sub_18039C410 @ 0x18039C410 (sub_18039C410.c)
 *     sub_18039CF00 @ 0x18039CF00 (sub_18039CF00.c)
 *     sub_18039D404 @ 0x18039D404 (sub_18039D404.c)
 *     sub_18039D620 @ 0x18039D620 (sub_18039D620.c)
 *     sub_18039DBDC @ 0x18039DBDC (sub_18039DBDC.c)
 *     sub_1803A1A10 @ 0x1803A1A10 (sub_1803A1A10.c)
 *     sub_1803A1FB4 @ 0x1803A1FB4 (sub_1803A1FB4.c)
 *     sub_1803A4910 @ 0x1803A4910 (sub_1803A4910.c)
 *     sub_1803A9AA4 @ 0x1803A9AA4 (sub_1803A9AA4.c)
 *     sub_1803A9C28 @ 0x1803A9C28 (sub_1803A9C28.c)
 *     sub_1803AFB30 @ 0x1803AFB30 (sub_1803AFB30.c)
 *     sub_1803B1B84 @ 0x1803B1B84 (sub_1803B1B84.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1803AAE70 @ 0x1803AAE70 (sub_1803AAE70.c)
 */

__int64 __fastcall sub_1803AAE18(__int64 a1, __int64 a2)
{
  __int64 result; // rax

  result = sub_1803AAE70();
  if ( (int)result >= 0 )
  {
    CoTaskMemFree(*(LPVOID *)(a2 + 8));
    return (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)a1 + 40LL))(a1, a2 + 8);
  }
  return result;
}
