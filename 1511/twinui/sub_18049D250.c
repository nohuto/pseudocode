/*
 * XREFs of sub_18049D250 @ 0x18049D250
 * Callers:
 *     sub_18016D0A0 @ 0x18016D0A0 (sub_18016D0A0.c)
 *     sub_18016D0B0 @ 0x18016D0B0 (sub_18016D0B0.c)
 *     sub_18016D0C0 @ 0x18016D0C0 (sub_18016D0C0.c)
 *     sub_18016D0D0 @ 0x18016D0D0 (sub_18016D0D0.c)
 * Callees:
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18049CC98 @ 0x18049CC98 (sub_18049CC98.c)
 */

__int64 __fastcall sub_18049D250(__int64 a1, _DWORD *a2, _QWORD *a3)
{
  __int64 *v4; // r8
  _DWORD *v5; // r9
  int v6; // esi
  _QWORD *v7; // r8

  *a3 = 0LL;
  if ( sub_180095C50(a2, &iid) )
  {
    *v4 = a1;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 8LL))(a1);
    return 0;
  }
  else
  {
    v6 = sub_18049CC98(a1, v5);
    if ( v6 >= 0 )
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v7 + 8LL))(*v7);
  }
  return (unsigned int)v6;
}
