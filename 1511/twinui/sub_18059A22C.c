/*
 * XREFs of sub_18059A22C @ 0x18059A22C
 * Callers:
 *     sub_18050AB00 @ 0x18050AB00 (sub_18050AB00.c)
 * Callees:
 *     sub_180013E1C @ 0x180013E1C (sub_180013E1C.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18059A2E0 @ 0x18059A2E0 (sub_18059A2E0.c)
 */

__int64 __fastcall sub_18059A22C(__int64 a1, _DWORD *a2, _DWORD *a3)
{
  char v4; // r14
  int v6; // eax
  __int64 v7; // r8
  __int64 result; // rax

  v4 = 0;
  v6 = a3[2] - *a3;
  v7 = (unsigned int)a3[3];
  if ( v6 == a2[2] - *a2 && (v7 = (unsigned int)(v7 - a3[1]), (_DWORD)v7 == a2[3] - a2[1]) && a3[4] == a2[4] )
  {
    (*(void (__fastcall **)(_QWORD, _DWORD *))(**(_QWORD **)(a1 + 32) + 200LL))(*(_QWORD *)(a1 + 32), a3);
  }
  else
  {
    v4 = 2;
    result = sub_18059A2E0(a1, a3, v7);
    if ( (int)result < 0 )
      return result;
  }
  return sub_180013E1C(a1, v4);
}
