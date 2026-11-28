/*
 * XREFs of sub_1802A1E60 @ 0x1802A1E60
 * Callers:
 *     <none>
 * Callees:
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802A2958 @ 0x1802A2958 (sub_1802A2958.c)
 */

__int64 __fastcall sub_1802A1E60(__int64 a1)
{
  int v2; // eax
  int v3; // eax
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]

  v2 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 40) + 48LL))(*(_QWORD *)(a1 + 40), 0LL);
  if ( v2 < 0 )
    sub_180145174(
      (int)retaddr,
      763,
      (int)"shell\\twinui\\experiencemanagers\\lib\\softlandingexperiencemanager.cpp",
      v2);
  v3 = sub_1802A2958(a1 - 88);
  if ( v3 < 0 )
    sub_180145174(
      (int)retaddr,
      764,
      (int)"shell\\twinui\\experiencemanagers\\lib\\softlandingexperiencemanager.cpp",
      v3);
  return 0LL;
}
