/*
 * XREFs of sub_18013B500 @ 0x18013B500
 * Callers:
 *     sub_18013B2F0 @ 0x18013B2F0 (sub_18013B2F0.c)
 *     sub_18016D4D0 @ 0x18016D4D0 (sub_18016D4D0.c)
 * Callees:
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 *     sub_180096AA0 @ 0x180096AA0 (sub_180096AA0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18013B500(__int64 a1, _DWORD *a2, _QWORD *a3)
{
  _DWORD *v4; // rcx
  _QWORD *v5; // r8
  _QWORD *v6; // r8
  _DWORD *v7; // r9
  int v8; // esi

  *a3 = 0LL;
  if ( sub_180095C50(a2, &iid) )
  {
    *v5 = a1;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 8LL))(a1);
    return 0;
  }
  if ( sub_180095C50(v4, dword_180616A98) )
  {
    *v6 = a1;
    v8 = 0;
  }
  else
  {
    v8 = sub_180096AA0(a1 + 8, v7, v6);
    if ( v8 < 0 )
      return (unsigned int)v8;
  }
  (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v6 + 8LL))(*v6);
  return (unsigned int)v8;
}
