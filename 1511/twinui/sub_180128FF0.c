/*
 * XREFs of sub_180128FF0 @ 0x180128FF0
 * Callers:
 *     sub_180128F60 @ 0x180128F60 (sub_180128F60.c)
 *     sub_18016F990 @ 0x18016F990 (sub_18016F990.c)
 *     sub_18016F9A0 @ 0x18016F9A0 (sub_18016F9A0.c)
 *     sub_18016F9B0 @ 0x18016F9B0 (sub_18016F9B0.c)
 * Callees:
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 *     sub_180096AA0 @ 0x180096AA0 (sub_180096AA0.c)
 *     sub_180117E80 @ 0x180117E80 (sub_180117E80.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180128FF0(__int64 a1, _DWORD *a2, _QWORD *a3)
{
  _DWORD *v4; // rcx
  _QWORD *v5; // r8
  _QWORD *v6; // r8
  _DWORD *v7; // r11
  int v8; // esi

  *a3 = 0LL;
  if ( sub_180095C50(a2, &iid) )
  {
    *v5 = a1;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 8LL))(a1);
    return 0;
  }
  else
  {
    if ( sub_180095C50(v4, &dword_1805EED50) )
    {
      *v6 = a1;
      v8 = 0;
    }
    else
    {
      v8 = sub_180117E80(a1 + 32, v7, v6);
    }
    if ( v8 >= 0 || (v8 = sub_180096AA0(a1 + 80, v7, v6), v8 >= 0) )
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v6 + 8LL))(*v6);
  }
  return (unsigned int)v8;
}
