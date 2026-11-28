/*
 * XREFs of sub_180526DC0 @ 0x180526DC0
 * Callers:
 *     sub_18016FA30 @ 0x18016FA30 (sub_18016FA30.c)
 * Callees:
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 *     sub_180096AA0 @ 0x180096AA0 (sub_180096AA0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180526DC0(__int64 a1, _DWORD *a2, _QWORD *a3)
{
  _DWORD *v4; // rdx
  _DWORD *v5; // rcx
  _QWORD *v6; // r8
  _QWORD *v7; // r8
  _DWORD *v8; // r9
  int v9; // esi

  *a3 = 0LL;
  if ( sub_180095C50(a2, &iid) )
  {
    *v6 = a1;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 8LL))(a1);
    return 0;
  }
  if ( sub_180095C50(v5, v4) )
  {
    *v7 = a1;
    v9 = 0;
LABEL_5:
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v7 + 8LL))(*v7);
    return (unsigned int)v9;
  }
  v9 = sub_180096AA0(a1 + 8, v8, v7);
  if ( v9 >= 0 )
    goto LABEL_5;
  return (unsigned int)v9;
}
