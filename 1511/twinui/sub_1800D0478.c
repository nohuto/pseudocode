/*
 * XREFs of sub_1800D0478 @ 0x1800D0478
 * Callers:
 *     sub_1800D0430 @ 0x1800D0430 (sub_1800D0430.c)
 * Callees:
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 *     sub_180096AA0 @ 0x180096AA0 (sub_180096AA0.c)
 *     sub_180117E80 @ 0x180117E80 (sub_180117E80.c)
 *     sub_180117F00 @ 0x180117F00 (sub_180117F00.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800D0478(__int64 a1, _DWORD *a2, _QWORD *a3)
{
  __int64 *v4; // r8
  _DWORD *v5; // r10
  __int64 v6; // rdx
  int v7; // esi
  _QWORD *v8; // r8
  __int64 v9; // rcx

  *a3 = 0LL;
  if ( sub_180095C50(a2, &iid) )
  {
    *v4 = a1;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 8LL))(a1);
    return 0LL;
  }
  else
  {
    v7 = sub_180096AA0(a1, v5, v4);
    if ( v7 >= 0 )
      goto LABEL_6;
    v7 = sub_180117F00(a1 + 24, v6);
    if ( v7 < 0 )
      v7 = sub_180117E80(v9 + 32);
    if ( v7 >= 0 )
LABEL_6:
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v8 + 8LL))(*v8);
    return (unsigned int)v7;
  }
}
