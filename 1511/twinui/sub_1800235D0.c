/*
 * XREFs of sub_1800235D0 @ 0x1800235D0
 * Callers:
 *     sub_18004B3E8 @ 0x18004B3E8 (sub_18004B3E8.c)
 *     sub_1800DD07C @ 0x1800DD07C (sub_1800DD07C.c)
 *     sub_18016DFE0 @ 0x18016DFE0 (sub_18016DFE0.c)
 * Callees:
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 *     sub_180096AA0 @ 0x180096AA0 (sub_180096AA0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800235D0(__int64 a1, __int64 a2, _QWORD *a3)
{
  int v4; // esi
  _QWORD *v5; // r8
  int *v6; // r9
  int v7; // eax

  v4 = 0;
  *a3 = 0LL;
  if ( (unsigned int)sub_180095C50(a2, &iid) )
  {
    *v5 = a1;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 8LL))(a1);
    return (unsigned int)v4;
  }
  v7 = *v6;
  if ( *(_QWORD *)v6 == 0x4F512D5EA2D5DB46LL && v6[2] == 1901900471 && v6[3] == -1583711429
    || v7 == 1069557117 && v6[1] == 1255350722 && v6[2] == 1224585359 && v6[3] == -503000548
    || v7 == -105327437 && v6[1] == 1149002970 && v6[2] == -2039956815 && v6[3] == -689041387 )
  {
    *v5 = a1;
    goto LABEL_10;
  }
  v4 = sub_180096AA0(a1 + 96, v6);
  if ( v4 >= 0 )
LABEL_10:
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v5 + 8LL))(*v5);
  return (unsigned int)v4;
}
