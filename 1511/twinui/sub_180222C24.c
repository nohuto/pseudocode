/*
 * XREFs of sub_180222C24 @ 0x180222C24
 * Callers:
 *     sub_180220894 @ 0x180220894 (sub_180220894.c)
 *     sub_180221B00 @ 0x180221B00 (sub_180221B00.c)
 *     sub_180222DC8 @ 0x180222DC8 (sub_180222DC8.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180222C24(__int64 a1, __int64 a2)
{
  int v3; // ebx
  LPVOID pv; // [rsp+30h] [rbp+8h] BYREF

  v3 = (*(__int64 (__fastcall **)(_QWORD, LPVOID *))(**(_QWORD **)(a1 + 408) + 152LL))(*(_QWORD *)(a1 + 408), &pv);
  if ( v3 >= 0 )
  {
    v3 = (*(__int64 (__fastcall **)(__int64, LPVOID))(*(_QWORD *)a2 + 128LL))(a2, pv);
    CoTaskMemFree(pv);
  }
  return (unsigned int)v3;
}
