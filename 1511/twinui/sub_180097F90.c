/*
 * XREFs of sub_180097F90 @ 0x180097F90
 * Callers:
 *     sub_18013C5C0 @ 0x18013C5C0 (sub_18013C5C0.c)
 *     sub_18013C64C @ 0x18013C64C (sub_18013C64C.c)
 *     sub_18016DD50 @ 0x18016DD50 (sub_18016DD50.c)
 *     sub_18016DD60 @ 0x18016DD60 (sub_18016DD60.c)
 *     sub_18016DD70 @ 0x18016DD70 (sub_18016DD70.c)
 *     sub_18016DD80 @ 0x18016DD80 (sub_18016DD80.c)
 *     sub_18016DD90 @ 0x18016DD90 (sub_18016DD90.c)
 *     sub_18016DDA0 @ 0x18016DDA0 (sub_18016DDA0.c)
 *     sub_18016DDB0 @ 0x18016DDB0 (sub_18016DDB0.c)
 * Callees:
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 *     sub_18009B570 @ 0x18009B570 (sub_18009B570.c)
 *     sub_180117E80 @ 0x180117E80 (sub_180117E80.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180097F90(__int64 a1, _DWORD *a2, _QWORD *a3)
{
  int v4; // ebx
  _DWORD *v5; // rcx
  _QWORD *v6; // r8
  __int64 *v7; // r8
  __int64 v8; // r11

  v4 = 0;
  *a3 = 0LL;
  if ( sub_180095C50(a2, &iid) )
  {
    *v6 = a1;
    goto LABEL_7;
  }
  if ( sub_180095C50(v5, &dword_1805EED50) )
    *v7 = a1;
  else
    v4 = sub_180117E80(a1 + 16);
  if ( v4 >= 0 || (v4 = sub_18009B570(a1 + 64, v8), v4 >= 0) )
  {
    a1 = *v7;
LABEL_7:
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 8LL))(a1);
  }
  return (unsigned int)v4;
}
