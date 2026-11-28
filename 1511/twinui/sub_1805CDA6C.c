/*
 * XREFs of sub_1805CDA6C @ 0x1805CDA6C
 * Callers:
 *     sub_1805CC01C @ 0x1805CC01C (sub_1805CC01C.c)
 * Callees:
 *     sub_1800D330C @ 0x1800D330C (sub_1800D330C.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1805CDA6C(__int64 a1, _QWORD *a2)
{
  *a2 = 0LL;
  if ( *(_DWORD *)(a1 + 16) == GetCurrentThreadId() )
    return (***(__int64 (__fastcall ****)(_QWORD, const IID *, _QWORD *))(*(_QWORD *)(a1 + 8) + 8LL))(
             *(_QWORD *)(*(_QWORD *)(a1 + 8) + 8LL),
             &stru_180625158,
             a2);
  else
    return sub_1800D330C((_QWORD *)(*(_QWORD *)(a1 + 8) + 16LL), (__int64)&stru_180625158, a2);
}
